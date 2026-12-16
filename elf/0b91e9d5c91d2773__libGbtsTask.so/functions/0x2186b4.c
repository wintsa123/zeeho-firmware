// 功能：按字段序列化 DM_HCI_INQUIRY_RESULT_WITH_RSSI_IND_T 消息。
// 名称：DM_HCI_INQUIRY_RESULT_WITH_RSSI_IND_TSer
// 地址：0x2186b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_INQUIRY_RESULT_WITH_RSSI_IND_TSer
               (undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  uVar3 = 0;
  if (*(char *)(param_3 + 2) != '\0') {
    do {
      uVar4 = uVar3 + 1 & 0xff;
      CsrUint32Ser(param_1,param_2,**(undefined4 **)(param_3 + uVar3 * 2 + 4));
      CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + uVar3 * 2 + 4) + 4));
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + uVar3 * 2 + 4) + 6));
      CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + uVar3 * 2 + 4) + 8));
      CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + uVar3 * 2 + 4) + 9));
      CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + uVar3 * 2 + 4) + 0xc));
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + uVar3 * 2 + 4) + 0x10));
      CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + uVar3 * 2 + 4) + 0x12));
      uVar3 = uVar4;
    } while (uVar4 < *(byte *)(param_3 + 2));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
