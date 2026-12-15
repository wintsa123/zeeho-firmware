// 功能：QSqlField：设置 Precision。
// 名称：setPrecision
// 地址：0x2108c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::setPrecision(int) */

void __thiscall QSqlField::setPrecision(QSqlField *this,int param_1)

{
  detach(this);
  *(int *)(*(int *)(this + 0x10) + 0x18) = param_1;
  return;
}
