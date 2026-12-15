// 功能：实现 isGenerated：检查条件或比较数据并返回判断结果；调用 QSqlRecord::isGenerated、indexOf，返回处理结果。
// 名称：isGenerated
// 地址：0x2177c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::isGenerated(QString const&) const */

void QSqlRecord::isGenerated(QString *param_1)

{
  int iVar1;

  iVar1 = indexOf(param_1);
  isGenerated((QSqlRecord *)param_1,iVar1);
  return;
}
