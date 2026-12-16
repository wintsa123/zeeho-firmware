// 功能：按字段序列化 CsrBtMapcGetMessageListingReq 消息。
// 名称：CsrBtMapcGetMessageListingReqSer
// 地址：0x234e48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4
CsrBtMapcGetMessageListingReqSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrMemCpySer(param_1,param_2,param_3 + 2,4);
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrUint16Ser(param_1,param_2,param_3[5]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 8));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 10));
  CsrMemCpySer(param_1,param_2,param_3 + 0xc,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0xe,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x10));
  CsrMemCpySer(param_1,param_2,param_3 + 0x12,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0x14,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x16));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x2d));
  CsrMemCpySer(param_1,param_2,param_3 + 0x18,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0x1a,4);
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 0xe));
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x12));
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x14));
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x18));
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x1a));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
