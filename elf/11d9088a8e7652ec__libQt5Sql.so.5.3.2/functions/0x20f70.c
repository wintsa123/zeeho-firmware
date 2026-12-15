// 功能：将调用转交给 QVariant::isNull，不传入参数。
// 名称：isNull
// 地址：0x20f70
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlField::isNull() const */

void QSqlField::isNull(void)

{
  QVariant::isNull();
  return;
}
