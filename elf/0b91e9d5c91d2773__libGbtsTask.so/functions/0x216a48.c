// 功能：按字段序列化 CsrBtCmSmIoCapabilityRequestRes 消息。
// 名称：CsrBtCmSmIoCapabilityRequestResSer
// 地址：0x216a48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmIoCapabilityRequestResSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = 0;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrUint16Ser(param_1,param_2,param_3[5]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 10));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x15));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xb));
  CsrMemCpySer(param_1,param_2,param_3 + 0xc,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0xe,4);
  CsrUint16Ser(param_1,param_2,param_3[0x10]);
  uVar3 = (uint)*(byte *)(param_3 + 0xb);
  if ((int)(uVar3 << 0x1f) < 0) {
    if (*(int *)(param_3 + 8) != 0) {
      if (-1 < (int)(uVar3 << 0x1e)) {
        CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 0xc),0x10);
        goto LAB_00216b1c;
      }
LAB_00216af6:
      iVar5 = iVar5 + 0x10;
      uVar4 = 0x20;
      goto LAB_00216b06;
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      iVar5 = 0x10;
      goto LAB_00216af6;
    }
    CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 0xc),0x10);
    iVar5 = 0x10;
  }
  else {
    if (-1 < (int)(uVar3 << 0x1e)) goto LAB_00216b1c;
    uVar4 = 0x10;
    iVar5 = 0x10;
LAB_00216b06:
    CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 0xc),uVar4);
  }
  CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 0xe),iVar5);
LAB_00216b1c:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
