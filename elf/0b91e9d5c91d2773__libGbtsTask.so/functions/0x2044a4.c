// 功能：按字段序列化 DM_AMPM_CONNECT_CHANNEL_IND_T 消息。
// 名称：DM_AMPM_CONNECT_CHANNEL_IND_TSer
// 地址：0x2044a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4
DM_AMPM_CONNECT_CHANNEL_IND_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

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
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 10));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x15));
  CsrUint16Ser(param_1,param_2,param_3[0xb]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0xe));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x10));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x12));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x25));
  CsrUint16Ser(param_1,param_2,param_3[0x13]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x14));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x16));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x18));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
