// 功能：实现 boundValueName：处理相关业务逻辑；调用 QSqlResult::boundValueName、QSqlResultPrivate::holderAt，返回处理结果。
// 名称：boundValueName
// 地址：0x23458
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::boundValueName(int) const */

int QSqlResult::boundValueName(int param_1)

{
  QSqlResultPrivate::holderAt(param_1);
  return param_1;
}
