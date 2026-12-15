// 功能：IPCThreadState：停止 Process。
// 名称：stopProcess
// 地址：0x2d36c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::stopProcess(bool) */

void android::IPCThreadState::stopProcess(bool param_1)

{
  int __fd;
  int iVar1;

  flushCommands((IPCThreadState *)(uint)param_1);
  iVar1 = *(int *)(uint)param_1;
  __fd = *(int *)(iVar1 + 4);
  *(undefined4 *)(iVar1 + 4) = 0xffffffff;
  close(__fd);
  return;
}
