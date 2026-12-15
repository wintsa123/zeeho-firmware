// 功能：实现 CsrBtHfXStateHfCommonAtCmdReqHandler：处理相关业务逻辑；调用 CsrBtHfSetCurrentConnIndexFromConnId、CsrBtHfCommonAtCmdPrimReqHandler、CsrMessageQueuePush、__stack_chk_fail，操作全局量 LAB_0017b94c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfXStateHfCommonAtCmdReqHandler
// 地址：0x17b8e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateHfCommonAtCmdReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = CsrBtHfSetCurrentConnIndexFromConnId(param_1,*(undefined4 *)(iVar3 + 4));
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
    if (*(int *)(iVar2 + 0x88) == 0) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtHfCommonAtCmdPrimReqHandler(param_1,iVar3);
        return;
      }
      goto LAB_0017b94c;
    }
    CsrMessageQueuePush(*(int *)(iVar2 + 0x84) + 4,0x10e,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0017b94c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
