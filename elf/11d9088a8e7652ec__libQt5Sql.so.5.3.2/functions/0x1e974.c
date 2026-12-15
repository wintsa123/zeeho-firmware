// 功能：QSqlQuery：判断是否为 Null。
// 名称：isNull
// 地址：0x1e974
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQuery::isNull(QString const&) const */

undefined4 __thiscall QSqlQuery::isNull(QSqlQuery *this,QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  (**(code **)(**(int **)(*(int *)this + 4) + 0x60))((QString *)&local_2c);
  iVar1 = QSqlRecord::indexOf((QString *)&local_2c);
  QSqlRecord::~QSqlRecord((QSqlRecord *)&local_2c);
  if (iVar1 < 0) {
    local_2c = 1;
    uStack_28 = 0x156;
    local_34 = *(undefined4 *)param_1;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqlquery.cpp";
    local_20 = "bool QSqlQuery::isNull(const QString&) const";
    local_1c = "default";
    FUN_0001f3dc();
    FUN_0001f3ae(&local_30,&local_34);
    QMessageLogger::warning
              ((char *)&local_2c,"QSqlQuery::isNull: unknown field name \'%s\'",
               *(int *)(local_30 + 0xc) + local_30);
    FUN_0001f4c0(&local_30);
    FUN_0001f4a6(&local_34);
    uVar2 = 1;
  }
  else {
    uVar2 = isNull(this,iVar1);
  }
  return uVar2;
}
