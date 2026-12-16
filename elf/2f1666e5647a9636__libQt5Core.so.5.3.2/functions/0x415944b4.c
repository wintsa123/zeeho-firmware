// 功能：实现 update：设置、写入或发送数据；调用 QFactoryLoader::update、QCoreApplication::libraryPaths、FUN_414dac86、QtPrivate::QStringList_contains、FUN_414dc9cc，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_41594960，根据条件分支处理。
// 名称：update
// 地址：0x415944b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFactoryLoader::update() */

void __thiscall QFactoryLoader::update(QFactoryLoader *this)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  QMapNodeBase *pQVar6;
  QMapNodeBase *pQVar7;
  int iVar8;
  int iVar9;
  QMapNodeBase *pQVar10;
  QMapNodeBase *pQVar11;
  int iVar12;
  QString *pQVar13;
  int iVar14;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b4;
  int local_98;
  int local_94;
  int local_90;
  QString aQStack_8c [4];
  undefined1 *local_88;
  QString aQStack_84 [4];
  undefined1 *local_80;
  undefined1 *local_7c;
  QString aQStack_78 [4];
  QString aQStack_74 [4];
  QJsonObject aQStack_70 [8];
  int local_68 [2];
  undefined1 *local_60 [4];
  undefined2 *local_50;
  int iStack_4c;
  char *local_48;
  char *local_44;
  char *local_40;

  iVar14 = *(int *)(this + 4);
  QCoreApplication::libraryPaths((QCoreApplication *)&local_98);
  local_c4 = 0;
  do {
    if (*(int *)(local_98 + 0xc) - *(int *)(local_98 + 8) <= local_c4) {
      FUN_414dac86(&local_98);
      return;
    }
    iVar9 = *(int *)(local_98 + 8) + local_c4;
    iVar8 = local_98 + 0x10;
    iVar12 = iVar8 + iVar9 * 4;
    iVar2 = QtPrivate::QStringList_contains((QtPrivate *)(iVar14 + 0x58),iVar12,1);
    if (iVar2 == 0) {
      FUN_414dc9cc((QtPrivate *)(iVar14 + 0x58),iVar12);
      local_94 = *(int *)(iVar8 + iVar9 * 4);
      FUN_414d5462();
      QString::append((QString *)&local_94,(QString *)(iVar14 + 0x50));
      iVar2 = FUN_4159633c();
      if (iVar2 != 0) {
        local_50 = (undefined2 *)0x1;
        iStack_4c = 0x7f;
        local_48 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qfactoryloader.cpp"
        ;
        local_44 = "void QFactoryLoader::update()";
        local_40 = "default";
        QMessageLogger::debug();
        uVar3 = FUN_414f55f2((QDir *)local_60,
                             "QFactoryLoader::QFactoryLoader() checking directory path");
        uVar3 = FUN_414f5592(uVar3,(QString *)&local_94);
        FUN_414f55f2(uVar3,"...");
        FUN_414fc978((QDir *)local_60);
      }
      QDir::QDir((QDir *)local_60,(QString *)&local_94);
      local_50 = (undefined2 *)QString::fromLatin1_helper(".",1);
      iVar2 = QDir::exists((QDir *)local_60,(QString *)&local_50);
      FUN_414d7bdc((QString *)&local_50);
      QDir::~QDir((QDir *)local_60);
      if (iVar2 != 0) {
        QDir::QDir((QDir *)&local_50,(QString *)&local_94);
        QDir::entryList(&local_90,(QString *)&local_50,2,0xffffffff);
        QDir::~QDir((QDir *)&local_50);
        local_c0 = 0;
        while( true ) {
          if (*(int *)(local_90 + 0xc) - *(int *)(local_90 + 8) <= local_c0) break;
          iVar2 = *(int *)(local_90 + 8) + local_c0;
          iVar8 = local_90 + 0x10;
          QString::QString((QString *)local_60,
                           *(int *)(local_94 + 4) + 1 + *(int *)(*(int *)(iVar8 + iVar2 * 4) + 4),0)
          ;
          local_50 = (undefined2 *)(local_60[0] + *(int *)(local_60[0] + 0xc));
          FUN_414dac68(&local_94,(QString *)&local_50);
          *local_50 = 0x2f;
          local_50 = local_50 + 1;
          FUN_414dac68(iVar8 + iVar2 * 4,(QString *)&local_50);
          QDir::cleanPath(aQStack_8c);
          FUN_414d7bdc((QJsonValue *)local_60);
          iVar2 = FUN_4159633c();
          if (iVar2 != 0) {
            local_50 = (undefined2 *)0x1;
            iStack_4c = 0xa0;
            local_48 =
            "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qfactoryloader.cpp"
            ;
            local_44 = "void QFactoryLoader::update()";
            local_40 = "default";
            QMessageLogger::debug();
            uVar3 = FUN_414f55f2((QJsonValue *)local_60,
                                 "QFactoryLoader::QFactoryLoader() looking at");
            FUN_414f5592(uVar3,aQStack_8c);
            FUN_414fc978((QJsonValue *)local_60);
          }
          QFileInfo::QFileInfo((QFileInfo *)local_68,aQStack_8c);
          QFileInfo::canonicalFilePath();
          local_50 = (undefined2 *)QArrayData::shared_null;
          iVar2 = thunk_FUN_415973bc((QJsonValue *)local_60,(QString *)&local_50,0);
          FUN_414d7bdc((QString *)&local_50);
          FUN_414d7bdc((QJsonValue *)local_60);
          QFileInfo::~QFileInfo((QFileInfo *)local_68);
          iVar8 = FUN_4159731c(iVar2);
          if (iVar8 == 0) {
            iVar8 = FUN_4159633c();
            if (iVar8 != 0) {
              local_50 = (undefined2 *)0x1;
              iStack_4c = 0xa5;
              local_48 =
              "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qfactoryloader.cpp"
              ;
              local_44 = "void QFactoryLoader::update()";
              local_40 = "default";
              QMessageLogger::debug();
              FUN_414f5592((QJsonValue *)local_60,iVar2 + 0x24);
              FUN_414fc978((QJsonValue *)local_60);
              local_50 = (undefined2 *)0x1;
              iStack_4c = 0xa6;
              local_48 =
              "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qfactoryloader.cpp"
              ;
              local_44 = "void QFactoryLoader::update()";
              local_40 = "default";
              QMessageLogger::debug();
              FUN_414f55f2((QJsonValue *)local_60,"         not a plugin");
              FUN_414fc978((QJsonValue *)local_60);
            }
            thunk_FUN_415974ac(iVar2);
          }
          else {
            local_88 = QListData::shared_null;
            local_68[0] = QString::fromLatin1_helper("IID",3);
            QJsonObject::value((QString *)&local_50);
            local_60[0] = QArrayData::shared_null;
            QJsonValue::toString(aQStack_84);
            FUN_414d7bdc((QJsonValue *)local_60);
            QJsonValue::~QJsonValue((QJsonValue *)&local_50);
            FUN_414d7bdc((QFileInfo *)local_68);
            iVar8 = *(int *)(iVar14 + 0x44);
            iStack_4c = *(int *)(iVar8 + 0xc) + iVar8;
            local_50 = *(undefined2 **)(iVar8 + 4);
            iVar8 = QString::operator==(aQStack_84,local_50,iStack_4c);
            if (iVar8 != 0) {
              local_60[0] = (undefined1 *)QString::fromLatin1_helper("MetaData",8);
              QJsonObject::value((QString *)&local_50);
              QJsonValue::toObject();
              QJsonValue::~QJsonValue((QJsonValue *)&local_50);
              FUN_414d7bdc((QJsonValue *)local_60);
              local_60[0] = (undefined1 *)QString::fromLatin1_helper("Keys",4);
              QJsonObject::value((QString *)&local_50);
              QJsonValue::toArray();
              QJsonValue::~QJsonValue((QJsonValue *)&local_50);
              FUN_414d7bdc((QJsonValue *)local_60);
              for (iVar9 = 0; iVar12 = QJsonArray::size((QJsonArray *)local_68), iVar9 < iVar12;
                  iVar9 = iVar9 + 1) {
                if (*(int *)(iVar14 + 0x54) == 0) {
                  QJsonArray::at((int)&local_50);
                  local_7c = QArrayData::shared_null;
                  QJsonValue::toString(aQStack_78);
                  QString::toLower();
                  local_c8 = 0;
                  local_b4 = iVar8;
                }
                else {
                  QJsonArray::at((int)local_60);
                  local_80 = QArrayData::shared_null;
                  QJsonValue::toString(aQStack_74);
                  local_b4 = 0;
                  local_c8 = iVar8;
                }
                FUN_414dc9cc(&local_88,aQStack_74);
                FUN_414d7bdc(aQStack_74);
                if (local_b4 != 0) {
                  FUN_414d7bdc(aQStack_78);
                  FUN_414d7bdc(&local_7c);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_50);
                }
                if (local_c8 != 0) {
                  FUN_414d7bdc(&local_80);
                  QJsonValue::~QJsonValue((QJsonValue *)local_60);
                }
              }
              QJsonArray::~QJsonArray((QJsonArray *)local_68);
              QJsonObject::~QJsonObject(aQStack_70);
            }
            iVar9 = FUN_4159633c();
            if (iVar9 != 0) {
              local_50 = (undefined2 *)0x1;
              iStack_4c = 0xb9;
              local_48 =
              "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/plugin/qfactoryloader.cpp"
              ;
              local_44 = "void QFactoryLoader::update()";
              local_40 = "default";
              QMessageLogger::debug();
              piVar4 = (int *)FUN_414f55f2(aQStack_70,"Got keys from plugin meta data");
              local_68[0] = *piVar4;
              *(int *)(local_68[0] + 0xc) = *(int *)(local_68[0] + 0xc) + 1;
              FUN_41594e30((QJsonValue *)local_60,local_68,&local_88);
              FUN_414fc978((QJsonValue *)local_60);
              FUN_414fc978(local_68);
              FUN_414fc978(aQStack_70);
            }
            if (iVar8 == 0) {
LAB_41594960:
              thunk_FUN_415974ac(iVar2);
            }
            else {
              local_c8 = 0;
              local_bc = 0;
              while( true ) {
                puVar1 = local_88;
                iVar9 = *(int *)(local_88 + 8);
                if (*(int *)(local_88 + 0xc) - iVar9 <= local_c8) break;
                pQVar13 = (QString *)(local_88 + (iVar9 + local_c8) * 4 + 0x10);
                iVar5 = FUN_4159500e(*(undefined4 *)(iVar14 + 0x4c),pQVar13);
                iVar12 = 0;
                if ((iVar5 == 0) || (iVar12 = *(int *)(iVar5 + 0x10), iVar12 == 0)) {
                  iVar5 = iVar12;
                }
                else {
                  local_60[0] = (undefined1 *)QString::fromLatin1_helper("version",7);
                  QJsonObject::value((QString *)&local_50);
                  uVar3 = QJsonValue::toDouble(0.0);
                  QJsonValue::~QJsonValue((QJsonValue *)&local_50);
                  FUN_414d7bdc(local_60);
                  iVar5 = (int)(longlong)(double)CONCAT44(extraout_s1,uVar3);
                }
                local_60[0] = (undefined1 *)QString::fromLatin1_helper("version",7);
                QJsonObject::value((QString *)&local_50);
                uVar3 = QJsonValue::toDouble(0.0);
                QJsonValue::~QJsonValue((QJsonValue *)&local_50);
                FUN_414d7bdc(local_60);
                if ((iVar12 == 0) ||
                   ((0x50302 < iVar5 &&
                    ((int)(longlong)(double)CONCAT44(extraout_s1_00,uVar3) < 0x50303)))) {
                  FUN_41595342(iVar14 + 0x4c);
                  pQVar6 = (QMapNodeBase *)FUN_4159500e(*(undefined4 *)(iVar14 + 0x4c),pQVar13);
                  if (pQVar6 == (QMapNodeBase *)0x0) {
                    FUN_41595342(iVar14 + 0x4c);
                    pQVar7 = *(QMapNodeBase **)(*(int *)(iVar14 + 0x4c) + 0xc);
                    pQVar11 = (QMapNodeBase *)(*(int *)(iVar14 + 0x4c) + 8);
                    iVar12 = iVar8;
                    while (pQVar10 = pQVar7, pQVar10 != (QMapNodeBase *)0x0) {
                      iVar12 = operator<((QString *)(pQVar10 + 0xc),pQVar13);
                      if (iVar12 == 0) {
                        pQVar7 = *(QMapNodeBase **)(pQVar10 + 4);
                        pQVar6 = pQVar10;
                        iVar12 = iVar8;
                      }
                      else {
                        pQVar7 = *(QMapNodeBase **)(pQVar10 + 8);
                        iVar12 = 0;
                      }
                      pQVar11 = pQVar10;
                    }
                    if ((pQVar6 == (QMapNodeBase *)0x0) ||
                       (iVar5 = operator<(pQVar13,(QString *)(pQVar6 + 0xc)), iVar5 != 0)) {
                      pQVar6 = (QMapNodeBase *)
                               QMapDataBase::createNode
                                         (*(QMapDataBase **)(iVar14 + 0x4c),0x14,4,pQVar11,
                                          SUB41(iVar12,0));
                      *(undefined4 *)(pQVar6 + 0xc) =
                           *(undefined4 *)(puVar1 + (iVar9 + local_c8) * 4 + 0x10);
                      FUN_414d5462();
                      *(undefined4 *)(pQVar6 + 0x10) = 0;
                    }
                    else {
                      *(undefined4 *)(pQVar6 + 0x10) = 0;
                    }
                  }
                  *(int *)(pQVar6 + 0x10) = iVar2;
                  local_bc = local_bc + 1;
                }
                local_c8 = local_c8 + 1;
              }
              if ((local_bc == 0) && (*(int *)(local_88 + 0xc) != iVar9)) goto LAB_41594960;
              if (**(uint **)(iVar14 + 0x48) < 2) {
                piVar4 = (int *)QListData::append((QListData *)(iVar14 + 0x48));
                *piVar4 = iVar2;
              }
              else {
                piVar4 = (int *)FUN_41595086((QListData *)(iVar14 + 0x48),0x7fffffff,1);
                *piVar4 = iVar2;
              }
            }
            FUN_414d7bdc(aQStack_84);
            FUN_414dac86(&local_88);
          }
          FUN_414d7bdc(aQStack_8c);
          local_c0 = local_c0 + 1;
        }
        FUN_414dac86(&local_90);
      }
      FUN_414d7bdc(&local_94);
    }
    local_c4 = local_c4 + 1;
  } while( true );
}
