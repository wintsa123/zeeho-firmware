// 功能：实现 Skt_Read_noblock：查询、读取或获取所需数据；调用 bw_debug、poll、recv，使用字符串 "UIPC_Read_noblock closed"，根据条件分支处理，返回处理结果。
// 名称：Skt_Read_noblock
// 地址：0x1699c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

ssize_t Skt_Read_noblock(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  ssize_t sVar2;
  pollfd local_18;

  local_18.fd = 0;
  local_18.events = 0;
  local_18.revents = 0;
  if (param_1 == -1) {
    bw_debug(stdout,"UIPC_Read_noblock closed");
    return 0;
  }
  local_18.events = 0x2011;
  local_18.fd = param_1;
  local_18.revents = 0;
  iVar1 = poll(&local_18,1,0);
  if ((iVar1 == 0) || (((ulonglong)local_18 & 0x2030000000000000) != 0)) {
    return 0;
  }
  sVar2 = recv(param_1,param_2,param_3,0x4040);
  return sVar2;
}
