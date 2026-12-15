// 功能：按字段序列化 DM_AMPM_CONNECT_CHANNEL_RSP_T 消息。
// 名称：DM_AMPM_CONNECT_CHANNEL_RSP_TSer
// 地址：0x1faf54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4
DM_AMPM_CONNECT_CHANNEL_RSP_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrUint16Ser(param_1,param_2,param_3[5]);
  CsrUint16Ser(param_1,param_2,param_3[6]);
  CsrUint16Ser(param_1,param_2,param_3[7]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrUint16Ser(param_1,param_2,param_3[10]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xc));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x19));
  CsrUint16Ser(param_1,param_2,param_3[0xd]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0xe));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x10));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x12));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x14));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x29));
  CsrUint16Ser(param_1,param_2,param_3[0x15]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x16));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x18));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x1a));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x1c));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
