// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::QFileInfo、QFileInfo::isRelative、QFileInfo::~QFileInfo、QString::endsWith、FUN_414e76c0，使用字符串 ".qm"，并访问全局量 LAB_415b0876，根据条件分支处理。
// 名称：FUN_415b06ba
// 地址：0x415b06ba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_415b06ba(int *param_1,undefined4 param_2,QString *param_3,QString *param_4,
                  QString *param_5,QString *param_6)

{
  undefined4 ****ppppuVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QString *this;
  undefined4 ****local_88;
  undefined4 ***local_7c;
  QFileInfo aQStack_78 [4];
  undefined4 ****local_74;
  undefined1 *local_70;
  int local_6c;
  int local_68;
  undefined4 ****local_64;
  undefined4 ****local_60;
  undefined4 ****local_5c;
  undefined4 ****local_58;
  QString *local_54;
  undefined4 ****local_50;
  QString *local_4c;
  undefined4 ****local_48;
  QString *local_44;
  undefined4 ****local_40;
  QString *local_3c;
  undefined4 ****local_38;
  QString *local_34;
  int *local_30;
  int *piStack_2c;

  local_7c = (undefined4 ***)QArrayData::shared_null;
  QFileInfo::QFileInfo((QFileInfo *)&local_38,param_3);
  iVar2 = QFileInfo::isRelative((QFileInfo *)&local_38);
  QFileInfo::~QFileInfo((QFileInfo *)&local_38);
  if (iVar2 != 0) {
    QString::operator=((QString *)&local_7c,param_5);
    if ((local_7c[1] != (undefined4 **)0x0) &&
       (iVar2 = QString::endsWith((QString *)&local_7c,0x2f,1), iVar2 == 0)) {
      FUN_414e76c0((QString *)&local_7c,0x2f);
    }
  }
  QFileInfo::QFileInfo(aQStack_78);
  local_74 = (undefined4 ****)QArrayData::shared_null;
  local_70 = QListData::shared_null;
  QLocale::uiLanguages();
  iVar2 = *(int *)(local_6c + 0xc) - *(int *)(local_6c + 8);
  while (iVar4 = iVar2 + -1, -1 < iVar4) {
    local_40 = *(undefined4 *****)(local_6c + 0x10 + (*(int *)(local_6c + 8) + iVar4) * 4);
    FUN_414d5462();
    QString::toLower();
    iVar3 = operator==((QString *)&local_40,(QString *)&local_38);
    if (iVar3 == 0) {
      FUN_415b17ee(&local_6c,iVar2,(QFileInfo *)&local_38);
    }
    FUN_414d7bdc((QFileInfo *)&local_38);
    FUN_414d7bdc((QString *)&local_40);
    iVar2 = iVar4;
  }
  FUN_414e7a20((QFileInfo *)&local_38,&local_6c);
  for (; (local_34 == (QString *)0x0 && (local_30 != piStack_2c)); local_30 = local_30 + 1) {
    local_68 = *local_30;
    local_34 = local_34 + 1;
    FUN_414d5462();
    for (; this = (QString *)&local_68, local_34 != (QString *)0x0; local_34 = local_34 + -1) {
      QString::replace(this,0x2d,0x5f,1);
      local_50 = &local_58;
      local_58 = &local_7c;
      local_48 = &local_50;
      local_44 = this;
      if (*(undefined4 *****)param_6 == (undefined4 ****)QArrayData::shared_null) {
        local_54 = param_3;
        local_4c = param_4;
        local_5c = (undefined4 ****)QString::fromLatin1_helper(".qm",3);
      }
      else {
        local_5c = *(undefined4 *****)param_6;
        local_54 = param_3;
        local_4c = param_4;
        FUN_414d5462();
      }
      local_40 = &local_48;
      local_3c = (QString *)&local_5c;
      FUN_415b18c8(&local_64,&local_40);
      ppppuVar1 = local_64;
      local_64 = local_74;
      local_74 = ppppuVar1;
      FUN_414d7bdc(&local_64);
      FUN_414d7bdc(&local_5c);
      QFileInfo::setFile(aQStack_78,(QString *)&local_74);
      iVar2 = QFileInfo::isReadable(aQStack_78);
      if ((iVar2 != 0) && (iVar2 = QFileInfo::isFile(aQStack_78), iVar2 != 0)) goto LAB_415b0876;
      local_40 = &local_48;
      local_50 = &local_7c;
      local_4c = param_3;
      local_48 = &local_50;
      local_44 = param_4;
      local_3c = this;
      FUN_415b188c(&local_60,&local_40);
      ppppuVar1 = local_60;
      local_60 = local_74;
      local_74 = ppppuVar1;
      FUN_414d7bdc(&local_60);
      QFileInfo::setFile(aQStack_78,(QString *)&local_74);
      iVar2 = QFileInfo::isReadable(aQStack_78);
      if ((iVar2 != 0) && (iVar2 = QFileInfo::isFile(aQStack_78), iVar2 != 0)) goto LAB_415b0876;
      FUN_414dc9cc(&local_70,this);
    }
    FUN_414d7bdc(this);
  }
  local_34 = local_34 + 1;
  FUN_414dac86((QFileInfo *)&local_38);
  FUN_414e7a20((QFileInfo *)&local_38,&local_70);
  for (; (local_34 == (QString *)0x0 && (local_30 != piStack_2c)); local_30 = local_30 + 1) {
    local_64 = (undefined4 ****)*local_30;
    local_34 = local_34 + 1;
    FUN_414d5462();
    for (; this = (QString *)&local_64, local_34 != (QString *)0x0; local_34 = local_34 + -1) {
      while (iVar2 = QString::lastIndexOf(this,0x5f,0xffffffff,1), 0 < iVar2) {
        QString::truncate(this,iVar2);
        local_58 = &local_7c;
        local_48 = &local_50;
        local_50 = &local_58;
        local_44 = this;
        if (*(undefined4 *****)param_6 == (undefined4 ****)QArrayData::shared_null) {
          local_54 = param_3;
          local_4c = param_4;
          local_60 = (undefined4 ****)QString::fromLatin1_helper(".qm",3);
        }
        else {
          local_60 = *(undefined4 *****)param_6;
          local_54 = param_3;
          local_4c = param_4;
          FUN_414d5462();
        }
        local_40 = &local_48;
        local_3c = (QString *)&local_60;
        FUN_415b18c8(&local_5c,&local_40);
        ppppuVar1 = local_5c;
        local_5c = local_74;
        local_74 = ppppuVar1;
        FUN_414d7bdc(&local_5c);
        FUN_414d7bdc(&local_60);
        QFileInfo::setFile(aQStack_78,(QString *)&local_74);
        iVar2 = QFileInfo::isReadable(aQStack_78);
        if ((iVar2 != 0) && (iVar2 = QFileInfo::isFile(aQStack_78), iVar2 != 0)) goto LAB_415b0876;
        local_88 = &local_7c;
        local_50 = local_88;
        local_48 = &local_50;
        local_40 = &local_48;
        local_4c = param_3;
        local_44 = param_4;
        local_3c = this;
        FUN_415b188c(&local_58,&local_40);
        ppppuVar1 = local_58;
        local_58 = local_74;
        local_74 = ppppuVar1;
        FUN_414d7bdc(&local_58);
        QFileInfo::setFile(aQStack_78,(QString *)&local_74);
        iVar2 = QFileInfo::isReadable(aQStack_78);
        if ((iVar2 != 0) && (iVar2 = QFileInfo::isFile(aQStack_78), iVar2 != 0)) goto LAB_415b0876;
      }
    }
    FUN_414d7bdc(this);
  }
  local_34 = local_34 + 1;
  FUN_414dac86((QFileInfo *)&local_38);
  if (*(undefined1 **)param_6 == QArrayData::shared_null) {
LAB_415b0a92:
    local_40 = &local_7c;
    local_3c = param_3;
    local_38 = &local_40;
    local_34 = param_4;
    FUN_415b1860(&local_48,(QFileInfo *)&local_38);
    ppppuVar1 = local_48;
    local_48 = local_74;
    local_74 = ppppuVar1;
    FUN_414d7bdc(&local_48);
    QFileInfo::setFile(aQStack_78,(QString *)&local_74);
    iVar2 = QFileInfo::isReadable(aQStack_78);
    if ((iVar2 == 0) || (iVar2 = QFileInfo::isFile(aQStack_78), iVar2 == 0)) {
      local_38 = &local_7c;
      local_34 = param_3;
      FUN_414f5626(&local_40,(QFileInfo *)&local_38);
      ppppuVar1 = local_40;
      local_40 = local_74;
      local_74 = ppppuVar1;
      FUN_414d7bdc(&local_40);
      QFileInfo::setFile(aQStack_78,(QString *)&local_74);
      iVar2 = QFileInfo::isReadable(aQStack_78);
      if ((iVar2 == 0) || (iVar2 = QFileInfo::isFile(aQStack_78), iVar2 == 0)) {
        *param_1 = (int)QArrayData::shared_null;
        goto LAB_415b088a;
      }
    }
  }
  else {
    local_34 = param_6;
    local_40 = &local_7c;
    local_3c = param_3;
    local_38 = &local_40;
    FUN_415b1860(&local_50,(QFileInfo *)&local_38);
    ppppuVar1 = local_50;
    local_50 = local_74;
    local_74 = ppppuVar1;
    FUN_414d7bdc(&local_50);
    QFileInfo::setFile(aQStack_78,(QString *)&local_74);
    iVar2 = QFileInfo::isReadable(aQStack_78);
    if ((iVar2 == 0) || (iVar2 = QFileInfo::isFile(aQStack_78), iVar2 == 0)) goto LAB_415b0a92;
  }
  *param_1 = (int)local_74;
  local_74 = (undefined4 ****)QArrayData::shared_null;
LAB_415b088a:
  FUN_414dac86(&local_6c);
  FUN_414dac86(&local_70);
  FUN_414d7bdc(&local_74);
  QFileInfo::~QFileInfo(aQStack_78);
  FUN_414d7bdc(&local_7c);
  return param_1;
LAB_415b0876:
  *param_1 = (int)local_74;
  local_74 = (undefined4 ****)QArrayData::shared_null;
  FUN_414d7bdc(this);
  FUN_414dac86((QFileInfo *)&local_38);
  goto LAB_415b088a;
}
