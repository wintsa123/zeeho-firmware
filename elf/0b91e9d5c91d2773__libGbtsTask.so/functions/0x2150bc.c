// 功能：按字段序列化 CsrBtGattPeripheralReq 消息。
// 名称：CsrBtGattPeripheralReqSer
// 地址：0x2150bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattPeripheralReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 6));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 10));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xc));
  CsrMemCpySer(param_1,param_2,param_3 + 0xe,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x10));
  CsrMemCpySer(param_1,param_2,param_3 + 0x12,4);
  CsrUint16Ser(param_1,param_2,param_3[0x14]);
  if (*(int *)(param_3 + 0xe) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xe),*(undefined1 *)(param_3 + 0xc));
  }
  if (*(int *)(param_3 + 0x12) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x12),*(undefined1 *)(param_3 + 0x10));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
