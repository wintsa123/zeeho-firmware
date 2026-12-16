// 功能：实现 writableLocation：处理相关业务逻辑；调用 QStandardPaths::writableLocation、QDir::tempPath、QDir::homePath、qgetenv、FUN_4151b626，使用字符串 "/.qttest/share"，并访问全局量 LAB_4157af0c，按多分支选择处理路径。
// 名称：writableLocation
// 地址：0x4157ad6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardPaths::writableLocation(QStandardPaths::StandardLocation) */

QStandardPaths * __thiscall QStandardPaths::writableLocation(QStandardPaths *this,int param_2)

{
  QDir *pQVar1;
  QDir *pQVar2;
  __uid_t _Var3;
  __uid_t _Var4;
  undefined4 uVar5;
  int iVar6;
  QString *this_00;
  undefined4 *puVar7;
  char *pcVar8;
  QDir *pQVar9;
  QDir **ppQVar10;
  undefined1 *puVar11;
  int local_7c;
  int iStack_78;
  QDir *local_74;
  QDir *local_70;
  QDir *pQStack_6c;
  QDir *local_68;
  QDir *local_64;
  QDir *local_60;
  QDir *local_5c;
  QDir *local_58;
  QDir *local_54;
  QDir *local_50;
  QDir *local_4c [2];
  undefined1 *local_44 [2];
  QDir *local_3c;
  QTextStream *pQStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  switch(param_2) {
  case 7:
    QDir::tempPath((QDir *)this);
    return this;
  case 8:
    QDir::homePath((QDir *)this);
    return this;
  case 9:
  case 0xb:
    qgetenv((char *)&local_3c);
    FUN_4151b626(&local_54,&local_3c);
    FUN_414d7bbc(&local_3c);
    iVar6 = isTestModeEnabled();
    if (iVar6 != 0) {
      QDir::homePath((QDir *)local_4c);
      FUN_414dabe4((QTextStream *)local_44,"/.qttest/share");
      local_3c = (QDir *)local_4c;
      pQStack_38 = (QTextStream *)local_44;
      FUN_4157bd74(&local_50,&local_3c);
      pQVar2 = local_54;
      local_54 = local_50;
      local_50 = pQVar2;
      FUN_414d7bdc(&local_50);
      FUN_414d7bdc((QDir *)local_4c);
    }
    if (*(int *)(local_54 + 4) == 0) {
      QDir::homePath((QDir *)&local_50);
      FUN_414dabe4((QTextStream *)local_44,"/.local/share");
      local_3c = (QDir *)&local_50;
      pQStack_38 = (QTextStream *)local_44;
      FUN_4157bd74(local_4c,&local_3c);
      pQVar2 = local_4c[0];
      local_4c[0] = local_54;
      local_54 = pQVar2;
      FUN_414d7bdc(local_4c);
      FUN_414d7bdc((QDir *)&local_50);
    }
    if (param_2 == 9) {
      FUN_4157ab34(&local_54);
    }
    goto LAB_4157af0c;
  case 10:
  case 0xf:
    qgetenv((char *)&local_3c);
    FUN_4151b626(&local_54,&local_3c);
    FUN_414d7bbc(&local_3c);
    iVar6 = isTestModeEnabled();
    if (iVar6 != 0) {
      QDir::homePath((QDir *)local_4c);
      FUN_414dabe4((QTextStream *)local_44,"/.qttest/cache");
      local_3c = (QDir *)local_4c;
      pQStack_38 = (QTextStream *)local_44;
      FUN_4157bd74(&local_50,&local_3c);
      pQVar2 = local_54;
      local_54 = local_50;
      local_50 = pQVar2;
      FUN_414d7bdc(&local_50);
      FUN_414d7bdc((QDir *)local_4c);
    }
    if (*(int *)(local_54 + 4) == 0) {
      QDir::homePath((QDir *)&local_50);
      FUN_414dabe4((QTextStream *)local_44,"/.cache");
      local_3c = (QDir *)&local_50;
      pQStack_38 = (QTextStream *)local_44;
      FUN_4157bd74(local_4c,&local_3c);
      pQVar2 = local_4c[0];
      local_4c[0] = local_54;
      local_54 = pQVar2;
      FUN_414d7bdc(local_4c);
      FUN_414d7bdc((QDir *)&local_50);
    }
    if (param_2 == 10) {
      FUN_4157ab34(&local_54);
    }
LAB_4157af0c:
    pQVar2 = (QDir *)&local_54;
    *(QDir **)this = local_54;
    local_54 = (QDir *)QArrayData::shared_null;
    break;
  case 0xc:
    _Var3 = geteuid();
    pQVar2 = (QDir *)&local_60;
    qgetenv((char *)&local_3c);
    FUN_4151b626(pQVar2,(QDir *)&local_3c);
    FUN_414d7bbc((QDir *)&local_3c);
    if (*(int *)(local_60 + 4) == 0) {
      FUN_415778a0(&local_5c,_Var3);
      QDir::tempPath((QDir *)&local_54);
      FUN_414dabe4((QString *)local_44,"/runtime-");
      local_3c = (QDir *)&local_54;
      pQStack_38 = (QTextStream *)local_44;
      QString::QString((QString *)&local_50,
                       local_44[0] + *(int *)(local_5c + 4) + *(int *)(local_54 + 4),0);
      local_4c[0] = local_50 + *(int *)(local_50 + 0xc);
      FUN_4157bd50((QDir *)&local_3c,local_4c);
      FUN_414dac68(&local_5c,local_4c);
      pQVar9 = local_50;
      local_50 = local_60;
      local_60 = pQVar9;
      FUN_414d7bdc((QString *)&local_50);
      FUN_414d7bdc((QDir *)&local_54);
      QDir::QDir((QDir *)&local_58,(QString *)pQVar2);
      iVar6 = QDir::exists((QDir *)&local_58);
      if (iVar6 == 0) {
        local_44[0] = QArrayData::shared_null;
        QDir::QDir((QDir *)&local_3c,(QString *)local_44);
        iVar6 = QDir::mkdir((QDir *)&local_3c,(QString *)pQVar2);
        QDir::~QDir((QDir *)&local_3c);
        FUN_414d7bdc((QString *)local_44);
        if (iVar6 == 0) {
          local_3c = (QDir *)0x1;
          pQStack_38 = (QTextStream *)0x7f;
          local_34 =
          "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qstandardpaths_unix.cpp"
          ;
          local_54 = local_60;
          local_30 =
          "static QString QStandardPaths::writableLocation(QStandardPaths::StandardLocation)";
          local_2c = "default";
          FUN_414d5462();
          FUN_414d7b6e((QString *)&local_50,(QDir *)&local_54);
          pQVar9 = local_50 + *(int *)(local_50 + 0xc);
          __errno_location();
          qt_error_string((int)local_4c);
          FUN_414d7b6e((QString *)local_44,local_4c);
          QMessageLogger::warning
                    ((char *)&local_3c,"QStandardPaths: error creating runtime directory %s: %s",
                     pQVar9,local_44[0] + *(int *)(local_44[0] + 0xc));
          FUN_414d7bbc((QString *)local_44);
          FUN_414d7bdc(local_4c);
          FUN_414d7bbc((QString *)&local_50);
          FUN_414d7bdc((QDir *)&local_54);
          *(undefined1 **)this = QArrayData::shared_null;
          QDir::~QDir((QDir *)&local_58);
          FUN_414d7bdc(&local_5c);
          break;
        }
      }
      local_3c = (QDir *)0x1;
      pQStack_38 = (QTextStream *)&DAT_00000083;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qstandardpaths_unix.cpp"
      ;
      local_4c[0] = local_60;
      local_30 = "static QString QStandardPaths::writableLocation(QStandardPaths::StandardLocation)"
      ;
      local_2c = "default";
      FUN_414d5462();
      FUN_414d7b6e((QString *)local_44,local_4c);
      QMessageLogger::warning
                ((char *)&local_3c,"QStandardPaths: XDG_RUNTIME_DIR not set, defaulting to \'%s\'",
                 local_44[0] + *(int *)(local_44[0] + 0xc));
      FUN_414d7bbc((QString *)local_44);
      FUN_414d7bdc(local_4c);
      QDir::~QDir((QDir *)&local_58);
      FUN_414d7bdc(&local_5c);
    }
    QFileInfo::QFileInfo((QFileInfo *)&local_54,(QString *)pQVar2);
    _Var4 = QFileInfo::ownerId((QFileInfo *)&local_54);
    if (_Var3 == _Var4) {
      QFile::QFile((QFile *)local_44,(QString *)pQVar2);
      iVar6 = QFile::permissions();
      if ((iVar6 == 0x700) || (iVar6 = QFile::setPermissions((QString *)local_44,0x700), iVar6 != 0)
         ) {
        *(QDir **)this = local_60;
        local_60 = (QDir *)QArrayData::shared_null;
      }
      else {
        local_3c = (QDir *)0x1;
        pQStack_38 = (QTextStream *)0x90;
        local_34 =
        "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qstandardpaths_unix.cpp"
        ;
        local_50 = local_60;
        local_30 =
        "static QString QStandardPaths::writableLocation(QStandardPaths::StandardLocation)";
        local_2c = "default";
        FUN_414d5462();
        FUN_414d7b6e(local_4c,&local_50);
        QMessageLogger::warning
                  ((char *)&local_3c,"QStandardPaths: wrong permissions on runtime directory %s",
                   local_4c[0] + *(int *)(local_4c[0] + 0xc));
        FUN_414d7bbc(local_4c);
        FUN_414d7bdc(&local_50);
        *(undefined1 **)this = QArrayData::shared_null;
      }
      QFile::~QFile((QFile *)local_44);
    }
    else {
      local_3c = (QDir *)0x1;
      pQStack_38 = (QTextStream *)0x88;
      local_34 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qstandardpaths_unix.cpp"
      ;
      local_4c[0] = local_60;
      local_30 = "static QString QStandardPaths::writableLocation(QStandardPaths::StandardLocation)"
      ;
      local_2c = "default";
      FUN_414d5462();
      FUN_414d7b6e((QString *)local_44,local_4c);
      puVar11 = local_44[0] + *(int *)(local_44[0] + 0xc);
      uVar5 = QFileInfo::ownerId((QFileInfo *)&local_54);
      QMessageLogger::warning
                ((char *)&local_3c,
                 "QStandardPaths: wrong ownership on runtime directory %s, %d instead of %d",puVar11
                 ,uVar5,_Var3);
      FUN_414d7bbc((QString *)local_44);
      FUN_414d7bdc(local_4c);
      *(undefined1 **)this = QArrayData::shared_null;
    }
    QFileInfo::~QFileInfo((QFileInfo *)&local_54);
    break;
  case 0xd:
  case 0x10:
    pQVar2 = (QDir *)&local_54;
    qgetenv((char *)&local_3c);
    FUN_4151b626(pQVar2,&local_3c);
    FUN_414d7bbc(&local_3c);
    iVar6 = isTestModeEnabled();
    if (iVar6 != 0) {
      QDir::homePath((QDir *)local_4c);
      FUN_414dabe4((QTextStream *)local_44,"/.qttest/config");
      local_3c = (QDir *)local_4c;
      pQStack_38 = (QTextStream *)local_44;
      FUN_4157bd74(&local_50,&local_3c);
      pQVar9 = local_54;
      local_54 = local_50;
      local_50 = pQVar9;
      FUN_414d7bdc(&local_50);
      FUN_414d7bdc((QDir *)local_4c);
    }
    if (*(int *)(local_54 + 4) == 0) {
      QDir::homePath((QDir *)&local_50);
      FUN_414dabe4((QTextStream *)local_44,"/.config");
      local_3c = (QDir *)&local_50;
      pQStack_38 = (QTextStream *)local_44;
      FUN_4157bd74(local_4c,&local_3c);
      pQVar9 = local_4c[0];
      local_4c[0] = local_54;
      local_54 = pQVar9;
      FUN_414d7bdc(local_4c);
      FUN_414d7bdc((QDir *)&local_50);
    }
    *(QDir **)this = local_54;
    local_54 = (QDir *)QArrayData::shared_null;
    break;
  default:
    qgetenv((char *)&local_3c);
    pQVar2 = (QDir *)&local_7c;
    FUN_4151b626(pQVar2,(QString *)&local_3c);
    FUN_414d7bbc((QString *)&local_3c);
    if (*(int *)(local_7c + 4) == 0) {
      QDir::homePath((QDir *)local_4c);
      FUN_414dabe4((QTextStream *)local_44,"/.config");
      local_3c = (QDir *)local_4c;
      pQStack_38 = (QTextStream *)local_44;
      FUN_4157bd74(&iStack_78,(QString *)&local_3c);
      iVar6 = local_7c;
      local_7c = iStack_78;
      iStack_78 = iVar6;
      FUN_414d7bdc(&iStack_78);
      FUN_414d7bdc((QDir *)local_4c);
    }
    FUN_414dabe4((QTextStream *)local_44,"/user-dirs.dirs");
    local_3c = pQVar2;
    pQStack_38 = (QTextStream *)local_44;
    FUN_4157bd74((QString *)&local_50,(QString *)&local_3c);
    QFile::QFile((QFile *)local_4c,(QString *)&local_50);
    FUN_414d7bdc((QString *)&local_50);
    iVar6 = isTestModeEnabled();
    if ((iVar6 == 0) && (iVar6 = QFile::open((QFile *)local_4c,1), iVar6 != 0)) {
      local_64 = (QDir *)QHashData::shared_null;
      QTextStream::QTextStream((QTextStream *)local_44,(QIODevice *)local_4c);
      FUN_414dabe4((QString *)&local_3c,"^XDG_(.*)_DIR=(.*)$");
      local_50 = (QDir *)QString::fromLatin1_helper((char *)pQStack_38,(int)local_3c);
      QRegExp::QRegExp((QRegExp *)&local_60,(QString *)&local_50,1,0);
      FUN_414d7bdc((QString *)&local_50);
      while (iVar6 = QTextStream::atEnd((QTextStream *)local_44), iVar6 == 0) {
        QTextStream::readLine(CONCAT44((QTextStream *)local_44,&local_58));
        iVar6 = QRegExp::indexIn((QRegExp *)&local_60,&local_58,0);
        if (iVar6 != -1) {
          QRegExp::capturedTexts((QRegExp *)&local_54);
          local_50 = *(QDir **)(local_54 + *(int *)(local_54 + 8) * 4 + 0x14);
          FUN_414d5462();
          local_3c = *(QDir **)(local_54 + *(int *)(local_54 + 8) * 4 + 0x18);
          FUN_414d5462();
          if (((2 < *(int *)(local_3c + 4)) &&
              (iVar6 = QString::startsWith((QString *)&local_3c,0x22,1), iVar6 != 0)) &&
             (iVar6 = QString::endsWith((QString *)&local_3c,0x22,1), iVar6 != 0)) {
            QString::mid((int)&local_74,(int)&local_3c);
            pQVar9 = local_74;
            local_74 = local_3c;
            local_3c = pQVar9;
            FUN_414d7bdc(&local_74);
          }
          this_00 = (QString *)FUN_4157bc6c(&local_64,(QString *)&local_50);
          QString::operator=(this_00,(QString *)&local_3c);
          FUN_414d7bdc((QString *)&local_3c);
          FUN_414d7bdc((QString *)&local_50);
          FUN_414dac86(&local_54);
        }
        FUN_414d7bdc(&local_58);
      }
      local_5c = (QDir *)QArrayData::shared_null;
      switch(param_2) {
      case 0:
        pcVar8 = "DESKTOP";
        break;
      case 1:
        pcVar8 = "DOCUMENTS";
        break;
      default:
        goto switchD_4157b472_caseD_2;
      case 4:
        pcVar8 = "MUSIC";
        break;
      case 5:
        pcVar8 = "VIDEOS";
        break;
      case 6:
        pcVar8 = "PICTURES";
        break;
      case 0xe:
        pcVar8 = "DOWNLOAD";
      }
      FUN_414dabe4((QString *)&local_3c,pcVar8);
      FUN_414dac3c(&local_5c,local_3c,pQStack_38);
switchD_4157b472_caseD_2:
      if (*(int *)(local_5c + 4) == 0) {
LAB_4157b5d2:
        FUN_414d7bdc(&local_5c);
        QRegExp::~QRegExp((QRegExp *)&local_60);
        QTextStream::~QTextStream((QTextStream *)local_44);
        FUN_4157bbe0(&local_64);
        goto LAB_4157b5ea;
      }
      if (*(int *)(local_64 + 0xc) == 0) {
LAB_4157b4d8:
        local_58 = (QDir *)QArrayData::shared_null;
      }
      else {
        puVar7 = (undefined4 *)FUN_4157bc10(&local_64,&local_5c,0);
        if ((QDir *)*puVar7 == local_64) goto LAB_4157b4d8;
        local_58 = *(QDir **)((QDir *)*puVar7 + 0xc);
        FUN_414d5462();
      }
      if (*(int *)(local_58 + 4) == 0) {
        FUN_414d7bdc((QString *)&local_58);
        goto LAB_4157b5d2;
      }
      FUN_414dabe4((QString *)&local_3c,&DAT_41685285);
      iVar6 = QString::startsWith((QString *)&local_58,local_3c,pQStack_38,1);
      if (iVar6 != 0) {
        QDir::homePath((QDir *)&local_54);
        QString::mid((int)&local_50,(int)&local_58);
        local_3c = local_54;
        FUN_414d5462();
        QString::append((QString *)&local_3c,(QString *)&local_50);
        pQVar9 = local_3c;
        local_3c = local_58;
        local_58 = pQVar9;
        FUN_414d7bdc((QString *)&local_3c);
        FUN_414d7bdc((QString *)&local_50);
        FUN_414d7bdc(&local_54);
      }
      if ((1 < *(int *)(local_58 + 4)) &&
         (iVar6 = QString::endsWith((QString *)&local_58,0x2f,1), iVar6 != 0)) {
        QString::chop((QString *)&local_58,1);
      }
      *(QDir **)this = local_58;
      local_58 = (QDir *)QArrayData::shared_null;
      FUN_414d7bdc((QString *)&local_58);
      FUN_414d7bdc(&local_5c);
      QRegExp::~QRegExp((QRegExp *)&local_60);
      QTextStream::~QTextStream((QTextStream *)local_44);
      FUN_4157bbe0(&local_64);
    }
    else {
LAB_4157b5ea:
      local_70 = (QDir *)QArrayData::shared_null;
      switch(param_2) {
      case 0:
        QDir::homePath((QDir *)&local_50);
        FUN_414dabe4((QTextStream *)local_44,"/Desktop");
        ppQVar10 = &pQStack_6c;
        local_3c = (QDir *)&local_50;
        pQStack_38 = (QTextStream *)local_44;
        FUN_4157bd74(ppQVar10,(QString *)&local_3c);
        pQVar9 = local_70;
        local_70 = pQStack_6c;
        pQStack_6c = pQVar9;
        break;
      case 1:
        QDir::homePath((QDir *)&local_50);
        FUN_414dabe4((QTextStream *)local_44,"/Documents");
        ppQVar10 = &local_68;
        local_3c = (QDir *)&local_50;
        pQStack_38 = (QTextStream *)local_44;
        FUN_4157bd74(ppQVar10,(QString *)&local_3c);
        pQVar9 = local_68;
        local_68 = local_70;
        local_70 = pQVar9;
        break;
      case 2:
        QDir::homePath((QDir *)&local_50);
        FUN_414dabe4((QTextStream *)local_44,"/.fonts");
        ppQVar10 = &local_60;
        local_3c = (QDir *)&local_50;
        pQStack_38 = (QTextStream *)local_44;
        FUN_4157bd74(ppQVar10,(QString *)&local_3c);
        pQVar9 = local_60;
        local_60 = local_70;
        local_70 = pQVar9;
        break;
      case 3:
        pQVar9 = (QDir *)&local_54;
        writableLocation((QStandardPaths *)pQVar9,0xb);
        FUN_414dabe4((QTextStream *)local_44,"/applications");
        local_3c = pQVar9;
        pQStack_38 = (QTextStream *)local_44;
        FUN_4157bd74((QString *)&local_50,(QString *)&local_3c);
        pQVar1 = local_50;
        local_50 = local_70;
        local_70 = pQVar1;
        FUN_414d7bdc((QString *)&local_50);
        goto LAB_4157b640;
      case 4:
        QDir::homePath((QDir *)&local_50);
        FUN_414dabe4((QTextStream *)local_44,"/Music");
        ppQVar10 = &local_5c;
        local_3c = (QDir *)&local_50;
        pQStack_38 = (QTextStream *)local_44;
        FUN_4157bd74(ppQVar10,(QString *)&local_3c);
        pQVar9 = local_5c;
        local_5c = local_70;
        local_70 = pQVar9;
        break;
      case 5:
        QDir::homePath((QDir *)&local_50);
        FUN_414dabe4((QTextStream *)local_44,"/Videos");
        ppQVar10 = &local_58;
        local_3c = (QDir *)&local_50;
        pQStack_38 = (QTextStream *)local_44;
        FUN_4157bd74(ppQVar10,(QString *)&local_3c);
        pQVar9 = local_58;
        local_58 = local_70;
        local_70 = pQVar9;
        break;
      case 6:
        QDir::homePath((QDir *)&local_50);
        FUN_414dabe4((QTextStream *)local_44,"/Pictures");
        ppQVar10 = &local_64;
        local_3c = (QDir *)&local_50;
        pQStack_38 = (QTextStream *)local_44;
        FUN_4157bd74(ppQVar10,(QString *)&local_3c);
        pQVar9 = local_64;
        local_64 = local_70;
        local_70 = pQVar9;
        break;
      default:
        goto switchD_4157b5fe_caseD_7;
      case 0xe:
        QDir::homePath((QDir *)&local_50);
        FUN_414dabe4((QTextStream *)local_44,"/Downloads");
        ppQVar10 = &local_54;
        local_3c = (QDir *)&local_50;
        pQStack_38 = (QTextStream *)local_44;
        FUN_4157bd74(ppQVar10,(QString *)&local_3c);
        pQVar9 = local_54;
        local_54 = local_70;
        local_70 = pQVar9;
      }
      FUN_414d7bdc(ppQVar10);
      pQVar9 = (QDir *)&local_50;
LAB_4157b640:
      FUN_414d7bdc(pQVar9);
switchD_4157b5fe_caseD_7:
      pQVar9 = local_70;
      local_70 = (QDir *)QArrayData::shared_null;
      *(QDir **)this = pQVar9;
      FUN_414d7bdc(&local_70);
    }
    QFile::~QFile((QFile *)local_4c);
  }
  FUN_414d7bdc(pQVar2);
  return this;
}
