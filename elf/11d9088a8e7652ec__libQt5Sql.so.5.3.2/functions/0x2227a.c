// 功能：实现 stripDelimiters：处理相关业务逻辑；调用 QSqlDriver::stripDelimiters、QString::mid、FUN_0001f4a6、QString::chop，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stripDelimiters
// 地址：0x2227a
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::stripDelimiters(QString const&, QSqlDriver::IdentifierType) const */

QString * QSqlDriver::stripDelimiters
                    (QString *param_1,int *param_2,QString *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *local_14;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  local_14 = param_2;
  iVar1 = (**(code **)(*param_2 + 0x78))(param_2,param_3,param_4,param_4,param_1);
  if (iVar1 == 0) {
    QString::operator=(param_1,param_3);
  }
  else {
    QString::mid((int)&local_14,(int)param_3);
    piVar2 = *(int **)param_1;
    *(int **)param_1 = local_14;
    local_14 = piVar2;
    FUN_0001f4a6(&local_14);
    QString::chop((int)param_1);
  }
  return param_1;
}
