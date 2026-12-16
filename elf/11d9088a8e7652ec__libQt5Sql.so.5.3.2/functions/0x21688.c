// 功能：实现 value：处理相关业务逻辑；调用 QSqlRecord::value、FUN_00021646、QVariant::QVariant、QSqlField::~QSqlField，返回处理结果。
// 名称：value
// 地址：0x21688
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::value(int) const */

QSqlRecord * __thiscall QSqlRecord::value(QSqlRecord *this,int param_1)

{
  QVariant aQStack_28 [28];

  FUN_00021646(aQStack_28,**(undefined4 **)param_1);
  QVariant::QVariant((QVariant *)this,aQStack_28);
  QSqlField::~QSqlField((QSqlField *)aQStack_28);
  return this;
}
