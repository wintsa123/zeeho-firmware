// 功能：实现 row：处理相关业务逻辑；调用 QTextTableCell::row、FUN_41b436b0、FUN_41b43554、__aeabi_idiv，根据条件分支处理，返回处理结果。
// 名称：row
// 地址：0x41b43a84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTableCell::row() const */

void QTextTableCell::row(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(*in_r0 + 4);
  if (*(char *)(iVar2 + 0x70) != '\0') {
    FUN_41b436b0(iVar2);
  }
  iVar1 = FUN_41b43554(iVar2,in_r0[1]);
  if (iVar1 != -1) {
    __aeabi_idiv(*(undefined4 *)
                  (*(int *)(iVar2 + 0x60) + iVar1 * 4 + *(int *)(*(int *)(iVar2 + 0x60) + 0xc)),
                 *(undefined4 *)(iVar2 + 0x6c));
  }
  return;
}
