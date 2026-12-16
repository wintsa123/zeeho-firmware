// 功能：实现 DVD_IF_Get_PowerOffResumeInfo：查询、读取或获取所需数据；调用 memset、IPC_FunctionCall、memcpy，根据条件分支处理，返回处理结果。
// 名称：DVD_IF_Get_PowerOffResumeInfo
// 地址：0x1432a
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int DVD_IF_Get_PowerOffResumeInfo(void *param_1)

{
  int iVar1;
  undefined4 local_b0;
  int local_ac;
  undefined1 auStack_a8 [160];

  memset(&local_ac,0,0xa4);
  local_b0 = 0x2026;
  iVar1 = IPC_FunctionCall(0x15,&local_b0,0xa8);
  if (iVar1 < 0) {
    local_ac = -0x3b;
  }
  else if (local_ac == 0) {
    memcpy(param_1,auStack_a8,0xa0);
  }
  return local_ac;
}
