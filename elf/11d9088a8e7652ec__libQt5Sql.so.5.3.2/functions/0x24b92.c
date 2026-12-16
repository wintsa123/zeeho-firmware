// 功能：QSqlIndex：设置 Descending。
// 名称：setDescending
// 地址：0x24b92
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlIndex::setDescending(int, bool) */

void __thiscall QSqlIndex::setDescending(QSqlIndex *this,int param_1,bool param_2)

{
  uint *puVar1;

  if (-1 < param_1) {
    puVar1 = *(uint **)(this + 0xc);
    if (param_1 < (int)(puVar1[3] - puVar1[2])) {
      if (1 < *puVar1) {
        FUN_00024cca(this + 0xc);
      }
      *(bool *)(*(int *)(this + 0xc) + (param_1 + *(int *)(*(int *)(this + 0xc) + 8)) * 4 + 0x10) =
           param_2;
    }
  }
  return;
}
