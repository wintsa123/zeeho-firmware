// 功能：实现 endArray：处理相关业务逻辑；调用 QSettings::endArray、QMessageLogger::warning、beginArray、FUN_415703ee、FUN_4156f0da，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：endArray
// 地址：0x4156d92c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::endArray() */

void __thiscall QSettings::endArray(QSettings *this)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_54;
  int local_50;
  int local_4c;
  char *pcStack_48;
  int local_44;
  int local_40;
  int local_3c;
  QChar *local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  iVar2 = *(int *)(this + 4);
  if (*(int *)(*(int *)(iVar2 + 0x54) + 4) == 0) {
    local_38 = (QChar *)0x1;
    uStack_34 = 0xc52;
    local_30 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qsettings.cpp";
    local_2c = "void QSettings::endArray()";
    local_28 = "default";
    QMessageLogger::warning((char *)&local_38,"QSettings::endArray: No matching beginArray()");
  }
  else {
    uVar1 = FUN_415703ee(iVar2 + 0x54);
    FUN_4156f0da(&local_44,uVar1);
    FUN_4156f168(&local_4c,&local_44);
    iVar3 = *(int *)(local_4c + 4);
    FUN_414d7bdc(&local_4c);
    FUN_4157040e((QVariant *)&local_38,iVar2 + 0x54);
    FUN_414d7bdc((QVariant *)&local_38);
    if (0 < iVar3) {
      QString::truncate((QString *)(iVar2 + 0x58),*(int *)(*(int *)(iVar2 + 0x58) + 4) - (iVar3 + 1)
                       );
    }
    if (local_3c != -1) {
      local_54 = local_44;
      FUN_414d5462();
      FUN_414dabe4(&local_4c,"/size");
      QString::QString((QString *)&local_50,*(int *)(local_54 + 4) + local_4c,0);
      local_38 = (QChar *)(local_50 + *(int *)(local_50 + 0xc));
      FUN_414dac68(&local_54,(QVariant *)&local_38);
      QAbstractConcatenable::appendLatin1To(pcStack_48,local_4c,local_38);
      ::QVariant::QVariant((QVariant *)&local_38,local_3c);
      setValue((QString *)this,(QVariant *)&local_50);
      ::QVariant::~QVariant((QVariant *)&local_38);
      FUN_414d7bdc((QVariant *)&local_50);
      FUN_414d7bdc(&local_54);
    }
    if (local_40 == -1) {
      local_38 = (QChar *)0x1;
      uStack_34 = 0xc60;
      local_30 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qsettings.cpp";
      local_2c = "void QSettings::endArray()";
      local_28 = "default";
      QMessageLogger::warning((char *)&local_38,"QSettings::endArray: Expected endGroup() instead");
    }
    FUN_414d7bdc(&local_44);
  }
  return;
}
