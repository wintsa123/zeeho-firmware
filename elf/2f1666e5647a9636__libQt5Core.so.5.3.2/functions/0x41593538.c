// 功能：QPluginLoader：设置 FileName。
// 名称：setFileName
// 地址：0x41593538
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::setFileName(QString const&) */

void __thiscall QPluginLoader::setFileName(QPluginLoader *this,QString *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 local_9c [4];
  QFileInfo aQStack_98 [4];
  undefined1 *local_94;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  int local_88;
  int local_84;
  QCoreApplication aQStack_80 [4];
  undefined1 *local_7c;
  undefined2 *local_78;
  int *local_74;
  undefined1 *local_70;
  undefined1 auStack_6c [4];
  int local_68;
  int *local_64;
  undefined1 auStack_5c [4];
  int local_58;
  int *local_54;
  undefined1 auStack_4c [4];
  int local_48;
  int *local_44;
  int **local_3c;
  int *local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar8 = 0;
  if (*(int *)(this + 8) != 0) {
    uVar8 = *(undefined4 *)(*(int *)(this + 8) + 0x28);
    thunk_FUN_415974ac();
    *(undefined4 *)(this + 8) = 0;
    this[0xc] = (QPluginLoader)0x0;
  }
  QFileInfo::QFileInfo(aQStack_98,param_1);
  local_94 = QArrayData::shared_null;
  iVar5 = QFileInfo::isRelative(aQStack_98);
  if (iVar5 == 0) {
    QFileInfo::canonicalFilePath();
  }
  else {
    FUN_415983ac(auStack_90);
    local_3c = (int **)QArrayData::shared_null;
    FUN_415629ce(auStack_90,(QFileInfo *)&local_3c);
    FUN_414d7bdc((QFileInfo *)&local_3c);
    local_3c = (int **)QArrayData::shared_null;
    FUN_41598310(auStack_8c,(QFileInfo *)&local_3c);
    FUN_414d7bdc((QFileInfo *)&local_3c);
    local_3c = (int **)QArrayData::shared_null;
    FUN_415629ce(auStack_8c,(QFileInfo *)&local_3c);
    FUN_414d7bdc((QFileInfo *)&local_3c);
    QString::lastIndexOf(param_1,0x2f,0xffffffff,1);
    QString::mid((int)&local_88,(int)param_1);
    QString::left((int)&local_84);
    iVar5 = FUN_4159633c();
    QCoreApplication::libraryPaths(aQStack_80);
    local_3c = (int **)&DAT_41687ef0;
    FUN_415629ce(aQStack_80,(QFileInfo *)&local_3c);
    FUN_414d7bdc((QFileInfo *)&local_3c);
    FUN_414e7a20(auStack_4c,aQStack_80);
    while( true ) {
      iVar6 = FUN_414e78b8(auStack_4c);
      piVar3 = local_44;
      if (iVar6 == 0) break;
      for (; local_48 != 0; local_48 = local_48 + -1) {
        FUN_414e7a20(auStack_5c,auStack_90);
        while( true ) {
          iVar6 = FUN_414e78b8(auStack_5c);
          piVar2 = local_54;
          if (iVar6 == 0) break;
          for (; local_58 != 0; local_58 = local_58 + -1) {
            FUN_414e7a20(auStack_6c,auStack_8c);
            while( true ) {
              iVar6 = FUN_414e78b8(auStack_6c);
              piVar1 = local_64;
              if (iVar6 == 0) break;
              for (; local_68 != 0; local_68 = local_68 + -1) {
                local_9c[0] = 0x2f;
                local_70 = local_9c;
                local_3c = &local_74;
                local_38 = &local_84;
                local_74 = piVar3;
                QString::QString((QString *)&local_7c,
                                 *(int *)(*piVar1 + 4) +
                                 *(int *)(*piVar3 + 4) + 1 + *(int *)(local_84 + 4) +
                                 *(int *)(*piVar2 + 4) + *(int *)(local_88 + 4),0);
                local_78 = (undefined2 *)(local_7c + *(int *)(local_7c + 0xc));
                FUN_414dac68(piVar3,&local_78);
                *local_78 = 0x2f;
                local_78 = local_78 + 1;
                FUN_414dac68(&local_84,&local_78);
                FUN_414dac68(piVar2,&local_78);
                FUN_414dac68(&local_88,&local_78);
                FUN_414dac68(piVar1,&local_78);
                if (iVar5 != 0) {
                  local_3c = (int **)0x1;
                  local_38 = (int *)0x12f;
                  local_34 =
                  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qpluginloader.cpp"
                  ;
                  local_30 = "QString locatePlugin(const QString&)";
                  local_2c = "default";
                  QMessageLogger::debug();
                  uVar7 = FUN_414f55f2(&local_74,"Trying...");
                  FUN_414f5592(uVar7,(QString *)&local_7c);
                  FUN_414fc978(&local_74);
                }
                QFileInfo::QFileInfo((QFileInfo *)&local_3c,(QString *)&local_7c);
                iVar6 = QFileInfo::isFile((QFileInfo *)&local_3c);
                QFileInfo::~QFileInfo((QFileInfo *)&local_3c);
                if (iVar6 != 0) {
                  local_3c = (int **)local_7c;
                  FUN_414d5462();
                  FUN_414d7bdc((QString *)&local_7c);
                  FUN_414dac86(auStack_6c);
                  FUN_414dac86(auStack_5c);
                  FUN_414dac86(auStack_4c);
                  goto LAB_4159376e;
                }
                FUN_414d7bdc((QString *)&local_7c);
              }
              local_64 = local_64 + 1;
            }
            FUN_414dac86(auStack_6c);
          }
          local_54 = local_54 + 1;
        }
        FUN_414dac86(auStack_5c);
      }
      local_44 = local_44 + 1;
    }
    FUN_414dac86(auStack_4c);
    if (iVar5 != 0) {
      local_3c = (int **)0x1;
      local_38 = (int *)0x136;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qpluginloader.cpp"
      ;
      local_30 = "QString locatePlugin(const QString&)";
      local_2c = "default";
      QMessageLogger::debug();
      uVar7 = FUN_414f5592(auStack_4c,param_1);
      FUN_414f55f2(uVar7,"not found");
      FUN_414fc978(auStack_4c);
    }
    local_3c = (int **)QArrayData::shared_null;
LAB_4159376e:
    FUN_414dac86(aQStack_80);
    FUN_414d7bdc(&local_84);
    FUN_414d7bdc(&local_88);
    FUN_414dac86(auStack_8c);
    FUN_414dac86(auStack_90);
  }
  ppiVar4 = local_3c;
  local_3c = (int **)local_94;
  local_94 = (undefined1 *)ppiVar4;
  FUN_414d7bdc((QFileInfo *)&local_3c);
  local_3c = (int **)QArrayData::shared_null;
  uVar8 = thunk_FUN_415973bc(&local_94,(QFileInfo *)&local_3c,uVar8);
  *(undefined4 *)(this + 8) = uVar8;
  FUN_414d7bdc((QFileInfo *)&local_3c);
  if (*(int *)(local_94 + 4) != 0) {
    FUN_41596b80(*(undefined4 *)(this + 8));
  }
  FUN_414d7bdc(&local_94);
  QFileInfo::~QFileInfo(aQStack_98);
  return;
}
