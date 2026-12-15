// 功能：按字段序列化 RFC_CLIENT_CONNECT_REQ_T 消息。
// 名称：RFC_CLIENT_CONNECT_REQ_TSer
// 地址：0x242fb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void RFC_CLIENT_CONNECT_REQ_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrUint16Ser(param_1,param_2,param_3[5]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0xd));
  CsrUint16Ser(param_1,param_2,param_3[7]);
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 10));
  CsrUint16Ser(param_1,param_2,param_3[0xb]);
  CsrUint16Ser(param_1,param_2,param_3[0xc]);
  CsrUint16Ser(param_1,param_2,param_3[0xd]);
  CsrUint16Ser(param_1,param_2,param_3[0xe]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x10,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x12));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x25));
  CsrUint16Ser(param_1,param_2,param_3[0x13]);
  if (*(int *)(param_3 + 0x10) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x10),(uint)(ushort)param_3[0xe] << 1);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
