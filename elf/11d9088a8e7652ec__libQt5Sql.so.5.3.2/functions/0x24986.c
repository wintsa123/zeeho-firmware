// 功能：QSqlIndex：判断是否为 Descending。
// 名称：isDescending
// 地址：0x24986
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlIndex::isDescending(int) const */

undefined1 __thiscall QSqlIndex::isDescending(QSqlIndex *this,int param_1)

{
  int iVar1;

  if (-1 < param_1) {
    iVar1 = *(int *)(this + 0xc);
    if (param_1 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      return *(undefined1 *)(iVar1 + (param_1 + *(int *)(iVar1 + 8)) * 4 + 0x10);
    }
  }
  return 0;
}
