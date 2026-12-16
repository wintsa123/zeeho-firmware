// 功能：按字段序列化 CsrBtCmConnectExtReq 消息。
// 名称：CsrBtCmConnectExtReqSer
// 地址：0x1d9648
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrBtCmConnectExtReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 5));
  CsrUint16Ser(param_1,param_2,param_3[3]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 9));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 5));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0xb));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0xd));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 7));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0xf));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x11));
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrUint16Ser(param_1,param_2,param_3[10]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xe));
  CsrUint16Ser(param_1,param_2,param_3[0xf]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x10));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x21));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x11));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
