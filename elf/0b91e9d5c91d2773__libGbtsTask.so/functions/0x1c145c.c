// 功能：按字段序列化 ATT_FIND_BY_TYPE_VALUE_REQ_T 消息。
// 名称：ATT_FIND_BY_TYPE_VALUE_REQ_TSer
// 地址：0x1c145c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ATT_FIND_BY_TYPE_VALUE_REQ_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint16Ser(param_1,param_2,param_3[2]);
  CsrUint16Ser(param_1,param_2,param_3[3]);
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrUint16Ser(param_1,param_2,param_3[5]);
  CsrUint16Ser(param_1,param_2,param_3[6]);
  CsrMemCpySer(param_1,param_2,param_3 + 8,4);
  if (*(int *)(param_3 + 8) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 8),param_3[6]);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
