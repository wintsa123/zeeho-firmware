// 功能：按字段序列化 CsrBtMapsGetConversationListingHeaderInd 消息。
// 名称：CsrBtMapsGetConversationListingHeaderIndSer
// 地址：0x238df8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4
CsrBtMapsGetConversationListingHeaderIndSer
          (undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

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
  CsrMemCpySer(param_1,param_2,param_3 + 4,4);
  CsrMemCpySer(param_1,param_2,param_3 + 6,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrMemCpySer(param_1,param_2,param_3 + 10,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0xc,4);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0xe));
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 4));
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 6));
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 10));
  CsrUtf8StringSer(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
