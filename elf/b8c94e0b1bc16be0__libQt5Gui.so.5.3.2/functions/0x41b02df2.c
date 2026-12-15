// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFile::QFile、QIcon::themeSearchPaths、QFile::exists、QFile::fileName、QSettings::QSettings，使用字符串 "/Size"，并访问全局量 LAB_41b02f38，根据条件分支处理。
// 名称：FUN_41b02df2
// 地址：0x41b02df2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b02df2(QString *param_1,int *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  QString *pQVar6;
  uint *puVar7;
  int local_ac;
  undefined4 *local_98;
  uint *local_94;
  undefined4 local_90;
  undefined2 *local_8c;
  QString aQStack_88 [4];
  undefined1 auStack_84 [4];
  QFile aQStack_80 [8];
  QSettings aQStack_78 [8];
  int local_70;
  undefined4 *local_6c;
  undefined2 **local_68;
  int *piStack_64;
  int local_60 [2];
  int local_58;
  char *pcStack_54;
  QString *local_48;
  undefined2 **ppuStack_44;
  undefined4 local_40;
  undefined2 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  byte local_2c;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  param_1[0xc] = (QString)0x0;
  *(undefined4 **)(param_1 + 4) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 8) = &QListData::shared_null;
  QFile::QFile(aQStack_80);
  local_98 = &QListData::shared_null;
  QIcon::themeSearchPaths((QIcon *)&local_94);
  local_ac = 0;
  do {
    if ((int)(local_94[3] - local_94[2]) <= local_ac) {
LAB_41b02f38:
      iVar3 = QFile::exists();
      if (iVar3 != 0) {
        QFile::fileName();
        QSettings::QSettings(aQStack_78,&local_38,1,0);
        FUN_41ad6ade(&local_38);
        QSettings::allKeys();
        FUN_41ada9fe(&local_70,&local_38);
        local_6c = (undefined4 *)(local_70 + 0x10 + *(int *)(local_70 + 8) * 4);
        FUN_41ada9e8(&local_38);
        while( true ) {
          if (local_6c == (undefined4 *)(local_70 + 0x10 + *(int *)(local_70 + 0xc) * 4)) break;
          local_90 = *local_6c;
          local_6c = local_6c + 1;
          FUN_41ad6a76();
          FUN_41ae827e((QVariant *)&local_38,"/Size");
          iVar3 = QString::endsWith(&local_90,local_38,local_34,1);
          if (iVar3 != 0) {
            local_38 = (undefined2 *)0x0;
            local_30 = 0x80000000;
            QSettings::value((QString *)&local_48,(QVariant *)aQStack_78);
            uVar4 = QVariant::toInt((bool *)&local_48);
            QVariant::~QVariant((QVariant *)&local_48);
            QVariant::~QVariant((QVariant *)&local_38);
            if (uVar4 != 0) {
              QString::left((int)&local_8c);
              local_38 = local_8c;
              FUN_41ad6a76();
              local_2c = local_2c & 0xf0 | 2;
              local_30 = 0;
              local_34 = (char *)(uVar4 & 0xffff);
              FUN_41ae827e(local_60,"/Type");
              local_68 = &local_8c;
              piStack_64 = local_60;
              FUN_41b03f90(auStack_84,&local_68);
              local_40 = 0x80000000;
              local_48 = (QString *)0x0;
              QSettings::value((QString *)&local_58,(QVariant *)aQStack_78);
              QVariant::toString();
              QVariant::~QVariant((QVariant *)&local_58);
              QVariant::~QVariant((QVariant *)&local_48);
              FUN_41ad6ade(auStack_84);
              FUN_41ae827e((QString *)&local_48,"Fixed");
              iVar3 = QString::operator==(aQStack_88,local_48,ppuStack_44);
              if (iVar3 == 0) {
                FUN_41ae827e((QString *)&local_48,"Scalable");
                iVar3 = QString::operator==(aQStack_88,local_48,ppuStack_44);
                if (iVar3 == 0) {
                  bVar5 = 2;
                }
                else {
                  bVar5 = 1;
                }
                local_2c = local_2c & 0xf0 | bVar5;
              }
              else {
                local_2c = local_2c & 0xf0;
              }
              FUN_41ae827e(local_60,"/Threshold");
              local_68 = &local_8c;
              piStack_64 = local_60;
              FUN_41b03f90(auStack_84,&local_68);
              QVariant::QVariant((QVariant *)&local_48,2);
              QSettings::value((QString *)&local_58,(QVariant *)aQStack_78);
              uVar1 = QVariant::toInt((bool *)&local_58);
              local_30._2_2_ = uVar1;
              QVariant::~QVariant((QVariant *)&local_58);
              QVariant::~QVariant((QVariant *)&local_48);
              FUN_41ad6ade(auStack_84);
              FUN_41ae827e(local_60,"/MinSize");
              local_68 = &local_8c;
              piStack_64 = local_60;
              FUN_41b03f90(auStack_84,&local_68);
              QVariant::QVariant((QVariant *)&local_48,uVar4);
              QSettings::value((QString *)&local_58,(QVariant *)aQStack_78);
              uVar1 = QVariant::toInt((bool *)&local_58);
              local_30 = CONCAT22(local_30._2_2_,uVar1);
              QVariant::~QVariant((QVariant *)&local_58);
              QVariant::~QVariant((QVariant *)&local_48);
              FUN_41ad6ade(auStack_84);
              FUN_41ae827e(local_60,"/MaxSize");
              local_68 = &local_8c;
              piStack_64 = local_60;
              FUN_41b03f90(auStack_84,&local_68);
              QVariant::QVariant((QVariant *)&local_48,uVar4);
              QSettings::value((QString *)&local_58,(QVariant *)aQStack_78);
              uVar1 = QVariant::toInt((bool *)&local_58);
              local_34 = (char *)CONCAT22(uVar1,(undefined2)local_34);
              QVariant::~QVariant((QVariant *)&local_58);
              QVariant::~QVariant((QVariant *)&local_48);
              FUN_41ad6ade(auStack_84);
              if (**(uint **)(param_1 + 4) < 2) {
                uVar2 = QListData::append();
              }
              else {
                uVar2 = FUN_41b03fca(param_1 + 4,0x7fffffff,1);
              }
              FUN_41b02820(uVar2,&local_38);
              FUN_41ad6ade(aQStack_88);
              FUN_41ad6ade(&local_38);
              FUN_41ad6ade(&local_8c);
            }
          }
          FUN_41ad6ade(&local_90);
        }
        FUN_41ae827e(&local_58,"Icon Theme/Inherits");
        local_60[0] = QString::fromLatin1_helper(pcStack_54,local_58);
        local_30 = 0x80000000;
        pQVar6 = param_1 + 8;
        local_38 = (undefined2 *)0x0;
        QSettings::value((QString *)&local_48,(QVariant *)aQStack_78);
        QVariant::toStringList();
        FUN_41adba9e(pQVar6,&local_68);
        FUN_41ada9e8(&local_68);
        QVariant::~QVariant((QVariant *)&local_48);
        QVariant::~QVariant((QVariant *)&local_38);
        FUN_41ad6ade(local_60);
        if (*(int *)(*(int *)(param_1 + 8) + 0xc) == *(int *)(*(int *)(param_1 + 8) + 8)) {
          FUN_41b026f4((QVariant *)&local_38);
          if (*(int *)(local_38 + 2) != 0) {
            FUN_41ad6cfe(pQVar6,(QVariant *)&local_38);
          }
          FUN_41ad6ade((QVariant *)&local_38);
        }
        FUN_41ae827e((QVariant *)&local_38,"hicolor");
        local_48 = (QString *)QString::fromLatin1_helper(local_34,(int)local_38);
        iVar3 = QtPrivate::QStringList_contains(pQVar6,(QString *)&local_48,1);
        FUN_41ad6ade((QString *)&local_48);
        if (iVar3 == 0) {
          FUN_41ae827e((QVariant *)&local_38,"hicolor");
          local_48 = (QString *)QString::fromLatin1_helper(local_34,(int)local_38);
          FUN_41ad6cfe(pQVar6,(QString *)&local_48);
          FUN_41ad6ade((QString *)&local_48);
        }
        FUN_41ada9e8(&local_70);
        QSettings::~QSettings(aQStack_78);
      }
      FUN_41ada9e8(&local_94);
      FUN_41b03c68(&local_98);
      QFile::~QFile(aQStack_80);
      return param_1;
    }
    if (1 < *local_94) {
      puVar7 = local_94 + local_94[2] + 4;
      uVar2 = QListData::detach((int)&local_94);
      FUN_41b02804(local_94 + local_94[2] + 4,local_94 + local_94[3] + 4,puVar7);
      iVar3 = FUN_41ad6ab4(uVar2);
      if (iVar3 == 0) {
        FUN_41b028ac(uVar2);
      }
    }
    QDir::QDir((QDir *)&local_68,(QString *)(local_94 + local_94[2] + local_ac + 4));
    QDir::path();
    QString::QString((QString *)local_60,*(int *)(local_48 + 4) + 1 + *(int *)(*param_2 + 4),0);
    local_38 = (undefined2 *)(local_60[0] + *(int *)(local_60[0] + 0xc));
    FUN_41adba80(&local_48,&local_38);
    *local_38 = 0x2f;
    local_38 = local_38 + 1;
    FUN_41adba80(param_2,&local_38);
    FUN_41ad6ade(&local_48);
    FUN_41ae827e(&local_38,"/index.theme");
    local_48 = (QString *)local_60;
    ppuStack_44 = &local_38;
    FUN_41b03f90(&local_58,&local_48);
    QFile::setFileName((QString *)aQStack_80);
    FUN_41ad6ade(&local_58);
    iVar3 = QFile::exists();
    if (iVar3 != 0) {
      QString::operator=(param_1,(QString *)local_60);
      param_1[0xc] = (QString)0x1;
      FUN_41ad6ade((QString *)local_60);
      QDir::~QDir((QDir *)&local_68);
      goto LAB_41b02f38;
    }
    FUN_41ad6ade((QString *)local_60);
    QDir::~QDir((QDir *)&local_68);
    local_ac = local_ac + 1;
  } while( true );
}
