// 功能：实现 CsrBtSppSaveMessage：输出日志或调试信息；调用 CsrMessageQueuePush、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppSaveMessage
// 地址：0x17f884
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppSaveMessage(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrMessageQueuePush(param_1 + 0x48,0x10b,*(undefined4 *)(param_1 + 0x4c));
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
