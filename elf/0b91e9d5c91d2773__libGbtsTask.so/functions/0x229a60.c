// 功能：按字段序列化 L2CA_AUTO_CONNECT_CFM_T 消息。
// 名称：L2CA_AUTO_CONNECT_CFM_TSer
// 地址：0x229a60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_AUTO_CONNECT_CFM_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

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
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 6));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrUint16Ser(param_1,param_2,param_3[10]);
  CsrUint16Ser(param_1,param_2,param_3[0xc]);
  CsrUint16Ser(param_1,param_2,param_3[0xe]);
  CsrUint16Ser(param_1,param_2,param_3[0xf]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x10));
  CsrMemCpySer(param_1,param_2,param_3 + 0x12,4);
  CsrUint16Ser(param_1,param_2,param_3[0x14]);
  CsrUint16Ser(param_1,param_2,param_3[0x15]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x16,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0x18,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x1a));
  CsrMemCpySer(param_1,param_2,param_3 + 0x1c,4);
  CsrUint16Ser(param_1,param_2,param_3[0x1e]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x20));
  if (*(int *)(param_3 + 0x12) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0x12),*(undefined1 *)(param_3 + 0x10));
  }
  if (*(undefined1 **)(param_3 + 0x16) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x16));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x16) + 1));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x16) + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x16) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x16) + 0xc));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x16) + 0x10));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x16) + 0x14));
  }
  if (*(undefined1 **)(param_3 + 0x18) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x18));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x18) + 1));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x18) + 2));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x18) + 4));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x18) + 6));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x18) + 8));
  }
  if (*(undefined1 **)(param_3 + 0x1c) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x1c));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x1c) + 1));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x1c) + 2));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x1c) + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x1c) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x1c) + 0xc));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
