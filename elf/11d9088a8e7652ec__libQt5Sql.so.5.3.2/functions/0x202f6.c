// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、FUN_0001f870、FUN_00020c44、QHashData::firstNode、QHashData::nextNode，使用字符串 "void QSqlDatabasePrivate::init(const QString&…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000202f6
// 地址：0x202f6
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002039c) */

void FUN_000202f6(int param_1,QString *param_2)

{
  undefined4 uVar1;
  Node *pNVar2;
  int iVar3;
  QString *pQVar4;
  int *piVar5;
  QChar aQStack_48 [4];
  QStringList aQStack_44 [4];
  int local_40;
  QHashData *local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QString::operator=((QString *)(param_1 + 0x1c),param_2);
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = FUN_0001f870();
    FUN_00020c44(&local_3c,uVar1);
    pNVar2 = (Node *)QHashData::firstNode(local_3c);
    while ((local_3c != (QHashData *)pNVar2 && (*(int *)(param_1 + 8) == 0))) {
      iVar3 = operator==(param_2,(QString *)(pNVar2 + 8));
      if (iVar3 != 0) {
        uVar1 = (**(code **)(**(int **)(pNVar2 + 0xc) + 8))();
        *(undefined4 *)(param_1 + 8) = uVar1;
      }
      pNVar2 = (Node *)QHashData::nextNode(pNVar2);
    }
    FUN_00020a3c(&local_3c);
    if (*(int *)(param_1 + 8) == 0) {
      iVar3 = FUN_0001fbec();
      if (iVar3 != 0) {
        pQVar4 = (QString *)FUN_0001fbec();
        iVar3 = QFactoryLoader::indexOf(pQVar4);
        uVar1 = 0;
        if (iVar3 != -1) {
          QFactoryLoader::instance((int)pQVar4);
          piVar5 = (int *)QMetaObject::cast((QObject *)&QSqlDriverPlugin::staticMetaObject);
          if (piVar5 != (int *)0x0) {
            uVar1 = (**(code **)(*piVar5 + 0x30))(piVar5,param_2);
          }
        }
        *(undefined4 *)(param_1 + 8) = uVar1;
      }
      if (*(int *)(param_1 + 8) == 0) {
        local_30 = "void QSqlDatabasePrivate::init(const QString&)";
        local_3c = (QHashData *)0x1;
        local_38 = 0x315;
        local_2c = "default";
        local_34 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqldatabase.cpp";
        QString::toLatin1_helper((QString *)&local_40);
        FUN_000208b0((QString *)&local_40);
        QMessageLogger::warning
                  ((char *)&local_3c,"QSqlDatabase: %s driver not loaded",
                   local_40 + *(int *)(local_40 + 0xc));
        FUN_0001f4c0((QString *)&local_40);
        local_3c = (QHashData *)0x1;
        local_30 = "void QSqlDatabasePrivate::init(const QString&)";
        local_38 = 0x316;
        local_34 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqldatabase.cpp";
        local_2c = "default";
        QSqlDatabase::drivers();
        local_40 = CONCAT22(local_40._2_2_,0x20);
        QtPrivate::QStringList_join(aQStack_44,aQStack_48,(int)&local_40);
        QString::toLatin1_helper_inplace((QString *)&local_40);
        FUN_000208b0((QString *)&local_40);
        QMessageLogger::warning
                  ((char *)&local_3c,"QSqlDatabase: available drivers: %s",
                   local_40 + *(int *)(local_40 + 0xc));
        FUN_0001f4c0((QString *)&local_40);
        FUN_0001f4a6(aQStack_44);
        FUN_00020a6c(aQStack_48);
        if (QCoreApplication::self == 0) {
          local_38 = 0x319;
          local_34 =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/sql/kernel/qsqldatabase.cpp";
          local_3c = (QHashData *)0x1;
          local_30 = "void QSqlDatabasePrivate::init(const QString&)";
          local_2c = "default";
          QMessageLogger::warning
                    ((char *)&local_3c,
                     "QSqlDatabase: an instance of QCoreApplication is required for loading driver plugins"
                    );
        }
        iVar3 = FUN_0001ffa8();
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar3 + 8);
      }
    }
  }
  return;
}
