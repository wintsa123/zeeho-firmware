// 功能：按字段序列化 CsrBtOpsAuthenticateRes 消息。
// 名称：CsrBtOpsAuthenticateResSer
// 地址：0x23d8f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpsAuthenticateResSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrMemCpySer(param_1,param_2,param_3 + 2,4);
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrMemCpySer(param_1,param_2,param_3 + 6,4);
  if (*(int *)(param_3 + 2) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 2),param_3[4]);
  }
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 6));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
