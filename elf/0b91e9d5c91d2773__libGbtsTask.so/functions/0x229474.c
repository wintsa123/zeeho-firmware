// 功能：按字段序列化 L2CA_REGISTER_FIXED_CID_REQ_T 消息。
// 名称：L2CA_REGISTER_FIXED_CID_REQ_TSer
// 地址：0x229474
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_REGISTER_FIXED_CID_REQ_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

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
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrUint16Ser(param_1,param_2,param_3[5]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrMemCpySer(param_1,param_2,param_3 + 8,4);
  CsrUint16Ser(param_1,param_2,param_3[10]);
  CsrUint16Ser(param_1,param_2,param_3[0xb]);
  CsrMemCpySer(param_1,param_2,param_3 + 0xc,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0xe,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x10));
  CsrMemCpySer(param_1,param_2,param_3 + 0x12,4);
  CsrUint16Ser(param_1,param_2,param_3[0x14]);
  CsrUint16Ser(param_1,param_2,param_3[0x16]);
  CsrUint16Ser(param_1,param_2,param_3[0x17]);
  if (*(int *)(param_3 + 8) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 8),*(undefined1 *)(param_3 + 6));
  }
  if (*(undefined1 **)(param_3 + 0xc) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0xc));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0xc) + 1));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0xc) + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0xc) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0xc) + 0xc));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0xc) + 0x10));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0xc) + 0x14));
  }
  if (*(undefined1 **)(param_3 + 0xe) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0xe));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0xe) + 1));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0xe) + 2));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0xe) + 4));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0xe) + 6));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0xe) + 8));
  }
  if (*(undefined1 **)(param_3 + 0x12) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x12));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x12) + 1));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x12) + 2));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x12) + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x12) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x12) + 0xc));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
