// 功能：实现 location：处理相关业务逻辑；调用 QLibraryInfo::location、FUN_414dacc8、FUN_414dac1c、FUN_414dabe4、FUN_414dac3c，使用字符串 "qt_prfxpath=/home4/r.zhou/codebase/xu/prebuil…"，并访问全局量 LAB_414da8b2，根据条件分支处理。
// 名称：location
// 地址：0x414da854
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibraryInfo::location(QLibraryInfo::LibraryLocation) */

QLibraryInfo * __thiscall QLibraryInfo::location(QLibraryInfo *this,uint param_2)

{
  int iVar1;
  QString *pQVar2;
  QString *pQVar3;
  int iVar4;
  QCoreApplication *this_00;
  char *pcVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined2 *puVar9;
  undefined1 *local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined *local_54;
  undefined1 *puStack_50;
  undefined1 *local_4c;
  undefined1 *local_48 [4];
  undefined2 *local_38;
  char *pcStack_34;

  *(undefined1 **)this = QArrayData::shared_null;
  iVar1 = FUN_414dacc8();
  if (iVar1 == 0) {
    if (param_2 < 0xe) {
      pcVar5 = "qt_prfxpath=/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/out/minimal/target"
               + param_2 * 0x10c + 0xc;
    }
    else {
      if (param_2 != 100) goto LAB_414da8b2;
      pcVar5 = "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/out/minimal/target/etc/xdg";
    }
    pQVar2 = (QString *)&local_5c;
    FUN_414dac1c(pQVar2,pcVar5,0xffffffff);
    puVar6 = *(undefined1 **)this;
    *(undefined1 **)this = local_5c;
    local_5c = puVar6;
  }
  else {
    pQVar2 = (QString *)&local_60;
    local_60 = QArrayData::shared_null;
    local_5c = QArrayData::shared_null;
    if (param_2 < 0xe) {
      FUN_414dabe4(&local_38,"Prefix" + param_2 * 0x20);
      FUN_414dac3c(pQVar2,local_38,pcStack_34);
      FUN_414dabe4(&local_38,&UNK_415df6b2 + param_2 * 0x20);
      pQVar3 = (QString *)&local_5c;
LAB_414da90c:
      FUN_414dac3c(pQVar3,local_38,pcStack_34);
      if (local_60 != QArrayData::shared_null) {
        pQVar3 = (QString *)FUN_414dacc8();
        FUN_414dabe4((QString *)&local_38,"Paths");
        local_48[0] = (undefined1 *)QString::fromLatin1_helper(pcStack_34,(int)local_38);
        QSettings::beginGroup(pQVar3);
        FUN_414d7bdc((QVariant *)local_48);
        ::QVariant::QVariant((QVariant *)local_48,(QString *)&local_5c);
        QSettings::value((QString *)&local_38,(QVariant *)pQVar3);
        ::QVariant::toString();
        uVar7 = *(undefined4 *)this;
        *(undefined4 *)this = local_58;
        local_58 = uVar7;
        FUN_414d7bdc((QRegExp *)&local_58);
        ::QVariant::~QVariant((QVariant *)&local_38);
        ::QVariant::~QVariant((QVariant *)local_48);
        FUN_414dabe4((QString *)&local_38,"\\$\\(.*\\)");
        local_48[0] = (undefined1 *)QString::fromLatin1_helper(pcStack_34,(int)local_38);
        QRegExp::QRegExp((QRegExp *)&local_58,(QVariant *)local_48,1,0);
        FUN_414d7bdc((QVariant *)local_48);
        QRegExp::setMinimal((QRegExp *)&local_58,true);
        while( true ) {
          iVar1 = QRegExp::indexIn((QRegExp *)&local_58,this,0);
          if (iVar1 == -1) break;
          iVar4 = QRegExp::matchedLength((QRegExp *)&local_58);
          QRegExp::matchedLength((QRegExp *)&local_58);
          QString::mid((int)&puStack_50,(int)this);
          QString::toLatin1_helper_inplace((QString *)&local_4c,(QString *)&puStack_50);
          qgetenv((char *)local_48);
          FUN_414dac1c((QString *)&local_38,local_48[0] + *(int *)(local_48[0] + 0xc),0xffffffff);
          QString::replace((QString *)this,iVar1,iVar4,(QString *)&local_38);
          FUN_414d7bdc((QString *)&local_38);
          FUN_414d7bbc((QVariant *)local_48);
          FUN_414d7bbc(&local_4c);
          FUN_414d7bdc((QString *)&puStack_50);
        }
        QSettings::endGroup((QSettings *)pQVar3);
        QDir::fromNativeSeparators((QDir *)&local_54,(QString *)this);
        puVar8 = *(undefined **)this;
        *(undefined **)this = local_54;
        local_54 = puVar8;
        FUN_414d7bdc((QDir *)&local_54);
        QRegExp::~QRegExp((QRegExp *)&local_58);
      }
    }
    else if (param_2 == 100) {
      FUN_414dabe4(&local_38,"Settings");
      pQVar3 = pQVar2;
      goto LAB_414da90c;
    }
    FUN_414d7bdc((QString *)&local_5c);
  }
  FUN_414d7bdc(pQVar2);
LAB_414da8b2:
  if ((*(int *)(*(int *)this + 4) != 0) &&
     (iVar1 = QDir::isRelativePath((QString *)this), iVar1 != 0)) {
    local_54 = QArrayData::shared_null;
    if (param_2 == 0) {
      if (QCoreApplication::self == 0) {
        this_00 = (QCoreApplication *)&local_4c;
        QDir::currentPath((QDir *)this_00);
        puVar6 = local_4c;
        local_4c = local_54;
        local_54 = puVar6;
      }
      else {
        this_00 = (QCoreApplication *)&puStack_50;
        QCoreApplication::applicationDirPath(this_00);
        puVar8 = local_54;
        local_54 = puStack_50;
        puStack_50 = puVar8;
      }
    }
    else {
      location((QLibraryInfo *)local_48,0);
      puVar6 = local_48[0];
      local_48[0] = local_54;
      local_54 = puVar6;
      this_00 = (QCoreApplication *)local_48;
    }
    FUN_414d7bdc(this_00);
    QString::QString((QString *)local_48,*(int *)(*(int *)this + 4) + *(int *)(local_54 + 4) + 1,0);
    local_38 = (undefined2 *)(local_48[0] + *(int *)(local_48[0] + 0xc));
    FUN_414dac68(&local_54,(QString *)&local_38);
    *local_38 = 0x2f;
    local_38 = local_38 + 1;
    FUN_414dac68(this,(QString *)&local_38);
    QDir::cleanPath((QString *)&local_38);
    puVar9 = *(undefined2 **)this;
    *(undefined2 **)this = local_38;
    local_38 = puVar9;
    FUN_414d7bdc((QString *)&local_38);
    FUN_414d7bdc((QString *)local_48);
    FUN_414d7bdc(&local_54);
  }
  return this;
}
