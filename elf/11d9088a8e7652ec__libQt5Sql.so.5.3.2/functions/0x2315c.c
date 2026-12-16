// 功能：QSqlError：判断是否为 Valid。
// 名称：isValid
// 地址：0x2315c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::isValid() const */

bool __thiscall QSqlError::isValid(QSqlError *this)

{
  return *(int *)(*(int *)(this + 8) + 8) != 0;
}
