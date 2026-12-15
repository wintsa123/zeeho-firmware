// 功能：QSqlField：设置 值。
// 名称：setValue
// 地址：0x20f56
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::setValue(QVariant const&) */

void __thiscall QSqlField::setValue(QSqlField *this,QVariant *param_1)

{
  int iVar1;

  iVar1 = isReadOnly(this);
  if (iVar1 == 0) {
    QVariant::operator=((QVariant *)this,param_1);
    return;
  }
  return;
}
