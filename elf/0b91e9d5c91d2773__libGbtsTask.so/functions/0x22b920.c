// 功能：按字段序列化 L2CA_CONFIG_CFM_T 消息。
// 名称：L2CA_CONFIG_CFM_TSer
// 地址：0x22b920
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_CONFIG_CFM_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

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
  CsrUint16Ser(param_1,param_2,param_3[6]);
  CsrUint16Ser(param_1,param_2,param_3[8]);
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 10));
  CsrMemCpySer(param_1,param_2,param_3 + 0xc,4);
  CsrUint16Ser(param_1,param_2,param_3[0xe]);
  CsrUint16Ser(param_1,param_2,param_3[0xf]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x10,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0x12,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x14));
  CsrMemCpySer(param_1,param_2,param_3 + 0x16,4);
  CsrUint16Ser(param_1,param_2,param_3[0x18]);
  if (*(int *)(param_3 + 0xc) != 0) {
    CsrMemCpySer(param_1,param_2,*(int *)(param_3 + 0xc),*(undefined1 *)(param_3 + 10));
  }
  if (*(undefined1 **)(param_3 + 0x10) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x10));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x10) + 1));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x10) + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x10) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0xc));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0x10));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x10) + 0x14));
  }
  if (*(undefined1 **)(param_3 + 0x12) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x12));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x12) + 1));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x12) + 2));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x12) + 4));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x12) + 6));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x12) + 8));
  }
  if (*(undefined1 **)(param_3 + 0x16) != (undefined1 *)0x0) {
    CsrUint8Ser(param_1,param_2,**(undefined1 **)(param_3 + 0x16));
    CsrUint8Ser(param_1,param_2,*(undefined1 *)(*(int *)(param_3 + 0x16) + 1));
    CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(int *)(param_3 + 0x16) + 2));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x16) + 4));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x16) + 8));
    CsrUint32Ser(param_1,param_2,*(undefined4 *)(*(int *)(param_3 + 0x16) + 0xc));
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
