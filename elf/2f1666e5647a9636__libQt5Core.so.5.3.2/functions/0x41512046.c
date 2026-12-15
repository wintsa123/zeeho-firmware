// 功能：实现 toUcs4：处理相关业务逻辑；调用 QStringRef::toUcs4、FUN_41512630、FUN_415129ec、FUN_414fc2bc、QString::toUcs4_helper，返回处理结果。
// 名称：toUcs4
// 地址：0x41512046
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringRef::toUcs4() const */

void QStringRef::toUcs4(void)

{
  int *in_r0;
  ushort *puVar1;
  int in_r1;
  int iVar2;
  int iVar3;

  FUN_41512630();
  FUN_415129ec();
  iVar2 = *in_r0;
  iVar3 = *(int *)(iVar2 + 0xc);
  puVar1 = (ushort *)FUN_414fc2bc();
  QString::toUcs4_helper(puVar1,*(int *)(in_r1 + 8),(uint *)(iVar3 + iVar2));
  FUN_415129bc();
  return;
}
