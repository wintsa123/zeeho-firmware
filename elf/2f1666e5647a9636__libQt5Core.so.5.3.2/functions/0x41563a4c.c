// 功能：QStandardPaths：查找 Executable。
// 名称：findExecutable
// 地址：0x41563a4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardPaths::findExecutable(QString const&, QStringList const&) */

QStandardPaths * __thiscall
QStandardPaths::findExecutable(QStandardPaths *this,QString *param_1,QStringList *param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s;
  undefined1 local_5c [4];
  undefined1 auStack_58 [4];
  QDir aQStack_54 [4];
  QString aQStack_50 [4];
  int local_4c;
  int local_48;
  undefined1 *local_44;
  int *local_40;
  QString *local_3c;
  QFileInfo aQStack_38 [4];
  int local_34;
  int local_30;
  int iStack_2c;

  QFileInfo::QFileInfo(aQStack_38,param_1);
  iVar1 = QFileInfo::isRelative(aQStack_38);
  QFileInfo::~QFileInfo(aQStack_38);
  if (iVar1 == 0) {
    FUN_41563638(this,param_1);
  }
  else {
    FUN_414e5ca0(auStack_58,param_2);
    if (*(int *)(*(int *)param_2 + 0xc) == *(int *)(*(int *)param_2 + 8)) {
      qgetenv((char *)&local_4c);
      __s = (char *)(local_4c + *(int *)(local_4c + 0xc));
      if (__s == (char *)0x0) {
        sVar2 = 0xffffffff;
      }
      else {
        sVar2 = strlen(__s);
      }
      QString::fromLocal8Bit_helper((QString *)aQStack_38,__s,sVar2);
      QString::split(&local_48,aQStack_38,0x3a,1,1);
      FUN_414d7bdc(aQStack_38);
      FUN_414e5d04(auStack_58,*(int *)(local_48 + 0xc) - *(int *)(local_48 + 8));
      FUN_414e7a20(aQStack_38,&local_48);
      while( true ) {
        iVar1 = local_34 + 1;
        if ((local_34 != 0) || (local_34 = 1, local_30 == iStack_2c)) break;
        do {
          QDir::cleanPath((QString *)&local_40);
          if ((1 < local_40[1]) &&
             (iVar1 = QString::endsWith((QString *)&local_40,0x2f,1), iVar1 != 0)) {
            QString::truncate((QString *)&local_40,local_40[1] + -1);
          }
          FUN_414dc9cc(auStack_58,(QString *)&local_40);
          FUN_414d7bdc((QString *)&local_40);
          local_34 = local_34 + -1;
        } while (local_34 != 0);
        local_30 = local_30 + 4;
        local_34 = 0;
      }
      local_34 = iVar1;
      FUN_414dac86(aQStack_38);
      FUN_414dac86(&local_48);
      FUN_414d7bbc(&local_4c);
    }
    QDir::currentPath((QDir *)aQStack_38);
    QDir::QDir(aQStack_54,(QString *)aQStack_38);
    FUN_414d7bdc(aQStack_38);
    FUN_414e7a20(aQStack_38,auStack_58);
    while( true ) {
      iVar1 = local_30;
      if (local_34 != 0) break;
      if (local_30 == iStack_2c) break;
      local_34 = local_34 + 1;
      do {
        local_5c[0] = 0x2f;
        local_44 = local_5c;
        local_40 = &local_48;
        local_48 = iVar1;
        local_3c = param_1;
        FUN_41563ca4(&local_4c,&local_40);
        QDir::absoluteFilePath(aQStack_50);
        FUN_414d7bdc(&local_4c);
        FUN_41563638(&local_40,aQStack_50);
        if (local_40[1] != 0) {
          *(int **)this = local_40;
          FUN_414d5462();
          FUN_414d7bdc(&local_40);
          FUN_414d7bdc(aQStack_50);
          FUN_414dac86(aQStack_38);
          goto LAB_41563c0a;
        }
        FUN_414d7bdc(&local_40);
        FUN_414d7bdc(aQStack_50);
        local_34 = local_34 + -1;
      } while (local_34 != 0);
      local_30 = local_30 + 4;
      local_34 = 0;
    }
    local_34 = local_34 + 1;
    FUN_414dac86(aQStack_38);
    *(undefined1 **)this = QArrayData::shared_null;
LAB_41563c0a:
    QDir::~QDir(aQStack_54);
    FUN_414dac86(auStack_58);
  }
  return this;
}
