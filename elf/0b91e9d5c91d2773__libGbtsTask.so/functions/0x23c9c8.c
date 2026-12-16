// 功能：按字段序列化 CsrBtOpcConnectReq 消息。
// 名称：CsrBtOpcConnectReqSer
// 地址：0x23c9c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcConnectReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint16Ser(param_1,param_2,param_3[2]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 4));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint16Ser(param_1,param_2,param_3[7]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 8));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 10));
  CsrUint16Ser(param_1,param_2,param_3[0xc]);
  CsrMemCpySer(param_1,param_2,param_3 + 0xe,4);
  CsrUint16Ser(param_1,param_2,param_3[0x10]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x12,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0x14,4);
  CsrUint16Ser(param_1,param_2,param_3[0x16]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x17));
  if (*(int *)(param_3 + 0xe) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xe),param_3[0xc]);
  }
  if (*(int *)(param_3 + 0x12) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x12),param_3[0x10]);
  }
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x14));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
