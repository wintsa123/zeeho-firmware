// 功能：按字段序列化 CsrBtHfServiceConnectInd 消息。
// 名称：CsrBtHfServiceConnectIndSer
// 地址：0x21b6c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfServiceConnectIndSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 4));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrMemCpySer(param_1,param_2,param_3 + 8,4);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 10));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xc));
  CsrUint16Ser(param_1,param_2,param_3[0xd]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xe));
  CsrMemCpySer(param_1,param_2,param_3 + 0x10,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0x12,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0x14,4);
  CsrUint16Ser(param_1,param_2,param_3[0x16]);
  CsrUint16Ser(param_1,param_2,param_3[0x17]);
  CsrUint16Ser(param_1,param_2,param_3[0x18]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x1a));
  CsrMemCpySer(param_1,param_2,param_3 + 0x1c,4);
  CsrUint16Ser(param_1,param_2,param_3[0x1e]);
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 8));
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x10));
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x12));
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x14));
  if (*(int *)(param_3 + 0x1c) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x1c),(uint)(ushort)param_3[0x1e] << 2);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
