// 功能：按字段序列化 DM_HCI_HOST_NUM_COMPLETED_PACKETS_REQ_T 消息。
// 名称：DM_HCI_HOST_NUM_COMPLETED_PACKETS_REQ_TSer
// 地址：0x219974
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_HOST_NUM_COMPLETED_PACKETS_REQ_TSer
               (undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  piVar3 = (int *)(param_3 + 2);
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 1));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrMemCpySer(param_1,param_2,param_3 + 4,0x10);
  do {
    piVar3 = piVar3 + 1;
    if ((undefined2 *)*piVar3 != (undefined2 *)0x0) {
      CsrUint16Ser(param_1,param_2,*(undefined2 *)*piVar3);
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*piVar3 + 2));
    }
  } while (piVar3 != (int *)(param_3 + 10));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
