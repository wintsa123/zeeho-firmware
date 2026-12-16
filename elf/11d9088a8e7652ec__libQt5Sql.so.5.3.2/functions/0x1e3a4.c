// 功能：实现 value：处理相关业务逻辑；调用 QSqlQuery::value、isActive、isValid、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：value
// 地址：0x1e3a4
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::value(int) const */

int QSqlQuery::value(int param_1)

{
  int iVar1;
  QSqlQuery *in_r1;
  int in_r2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = isActive(in_r1);
  if (((iVar1 == 0) || (iVar1 = isValid(in_r1), iVar1 == 0)) || (in_r2 < 0)) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x59;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqlquery.cpp";
    local_18 = "QVariant QSqlQuery::value(int) const";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QSqlQuery::value: not positioned on a valid record");
    *(undefined4 *)(param_1 + 8) = 0x80000000;
    *(undefined4 *)param_1 = 0;
  }
  else {
    (**(code **)(**(int **)(*(int *)in_r1 + 4) + 0x38))(param_1);
  }
  return param_1;
}
