// 功能：实现 Skt_Send_noblock：设置、写入或发送数据；调用 poll、bw_debug、send、__errno_location、strerror，使用字符串 "poll : channel detached remotely"，根据条件分支处理，返回处理结果。
// 名称：Skt_Send_noblock
// 地址：0x16a70
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

ssize_t Skt_Send_noblock(int param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  char *pcVar5;
  pollfd local_28;

  local_28.revents = 0;
  local_28.events = 0x14;
  local_28.fd = param_1;
  iVar2 = poll(&local_28,1,0);
  sVar3 = 0;
  if (iVar2 != 0) {
    if ((local_28.revents & 0x30U) != 0) {
      bw_debug(stdout,"poll : channel detached remotely");
      return 0;
    }
    sVar3 = send(param_1,param_2,param_3,0x40);
    uVar1 = stdout;
    if (sVar3 < 0) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      bw_debug(uVar1,"failed to write (%s)",pcVar5);
      return sVar3;
    }
  }
  return sVar3;
}
