// 功能：构造 QSqlError 对象。
// 名称：QSqlError
// 地址：0x22e50
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlError::QSqlError(QString const&, QString const&, QSqlError::ErrorType, int) */

QSqlError * __thiscall
QSqlError::QSqlError
          (QSqlError *this,QString *param_1,QString *param_2,undefined4 param_4,int param_5)

{
  QString *pQVar1;
  int iVar2;
  QString *local_24;

  *(undefined4 **)this = &QArrayData::shared_null;
  *(undefined4 **)(this + 4) = &QArrayData::shared_null;
  local_24 = param_1;
  pQVar1 = operator_new(0x10);
  *(undefined4 **)pQVar1 = &QArrayData::shared_null;
  *(undefined4 **)(pQVar1 + 4) = &QArrayData::shared_null;
  *(undefined4 **)(pQVar1 + 0xc) = &QArrayData::shared_null;
  *(QString **)(this + 8) = pQVar1;
  QString::operator=(pQVar1,param_1);
  QString::operator=((QString *)(*(int *)(this + 8) + 4),param_2);
  iVar2 = *(int *)(this + 8);
  *(undefined4 *)(iVar2 + 8) = param_4;
  if (param_5 != -1) {
    QString::number((int)&local_24,param_5);
    pQVar1 = *(QString **)(iVar2 + 0xc);
    *(QString **)(iVar2 + 0xc) = local_24;
    local_24 = pQVar1;
    FUN_0001f4a6(&local_24);
  }
  return this;
}
