// 功能：实现 libraryPaths：处理相关业务逻辑；调用 QCoreApplication::libraryPaths、FUN_41599760、FUN_414de02c、FUN_415997fc、operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：libraryPaths
// 地址：0x4159ae70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::libraryPaths() */

QCoreApplication * __thiscall QCoreApplication::libraryPaths(QCoreApplication *this)

{
  undefined4 uVar1;
  int iVar2;
  QtPrivate *pQVar3;
  QString *pQVar4;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c [2];

  uVar1 = FUN_41599760();
  FUN_414de02c(auStack_40,uVar1);
  iVar2 = FUN_415997fc();
  if (*(int *)(iVar2 + 0x10) == 0) {
    pQVar3 = operator_new(4);
    *(undefined1 **)pQVar3 = QListData::shared_null;
    iVar2 = FUN_415997fc();
    *(QtPrivate **)(iVar2 + 0x10) = pQVar3;
    QLibraryInfo::location((QLibraryInfo *)&local_3c,6);
    iVar2 = QFile::exists((QString *)&local_3c);
    if (iVar2 != 0) {
      QDir::QDir((QDir *)&local_30,(QString *)&local_3c);
      QDir::canonicalPath();
      uVar1 = local_3c;
      local_3c = local_2c[0];
      local_2c[0] = uVar1;
      FUN_414d7bdc(local_2c);
      QDir::~QDir((QDir *)&local_30);
      iVar2 = QtPrivate::QStringList_contains(pQVar3,(QString *)&local_3c,1);
      if (iVar2 == 0) {
        FUN_414dc9cc(pQVar3,(QString *)&local_3c);
      }
    }
    if (self != 0) {
      QCoreApplicationPrivate::appendApplicationPathToLibraryPaths();
    }
    qgetenv((char *)&local_38);
    if (*(int *)(local_38 + 4) != 0) {
      FUN_4151b626((QDir *)local_2c,&local_38);
      QString::split(&local_34,(QDir *)local_2c,0x3a,1,1);
      FUN_414d7bdc((QDir *)local_2c);
      pQVar4 = (QString *)(local_34 + 0x10 + *(int *)(local_34 + 8) * 4);
      while( true ) {
        if (pQVar4 == (QString *)(local_34 + 0x10 + *(int *)(local_34 + 0xc) * 4)) break;
        QDir::QDir((QDir *)local_2c,pQVar4);
        QDir::canonicalPath();
        QDir::~QDir((QDir *)local_2c);
        if ((*(int *)(local_30 + 4) != 0) &&
           (iVar2 = QtPrivate::QStringList_contains(pQVar3,&local_30,1), iVar2 == 0)) {
          FUN_414dc9cc(pQVar3,&local_30);
        }
        pQVar4 = pQVar4 + 4;
        FUN_414d7bdc(&local_30);
      }
      FUN_414dac86(&local_34);
    }
    FUN_414d7bbc(&local_38);
    FUN_414d7bdc((QString *)&local_3c);
  }
  iVar2 = FUN_415997fc();
  FUN_414e5ca0(this,*(undefined4 *)(iVar2 + 0x10));
  FUN_4159966c(auStack_40);
  return this;
}
