// 功能：实现 VCD_IF_Get_PowerOffResumeInfo：查询、读取或获取所需数据；调用 memset、IPC_FunctionCall、memcpy，根据条件分支处理，返回处理结果。
// 名称：VCD_IF_Get_PowerOffResumeInfo
// 地址：0x15708
// 组件：libdisc_ipc.so
// 反编译器：Ghidra 12.2

int VCD_IF_Get_PowerOffResumeInfo(void *param_1)

{
  int iVar1;
  undefined4 local_234;
  int local_230;
  undefined1 auStack_22c [544];

  memset(&local_234,0,0x224);
  local_234 = 0x4012;
  iVar1 = IPC_FunctionCall(0x15,&local_234,0x224);
  if (iVar1 < 0) {
    local_230 = -0x3b;
  }
  else if (local_230 == 0) {
    memcpy(param_1,auStack_22c,0x21c);
  }
  return local_230;
}
