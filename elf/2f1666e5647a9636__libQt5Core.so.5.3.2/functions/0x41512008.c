// 功能：实现 toUcs4：处理相关业务逻辑；调用 QString::toUcs4、FUN_41512630、FUN_415129ec、toUcs4_helper、FUN_415129bc，返回处理结果。
// 名称：toUcs4
// 地址：0x41512008
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::toUcs4() const */

void QString::toUcs4(void)

{
  int *in_r0;
  int *in_r1;
  int iVar1;

  FUN_41512630();
  FUN_415129ec();
  iVar1 = *in_r1;
  toUcs4_helper((ushort *)(*(int *)(iVar1 + 0xc) + iVar1),*(int *)(iVar1 + 4),
                (uint *)(*in_r0 + *(int *)(*in_r0 + 0xc)));
  FUN_415129bc();
  return;
}
