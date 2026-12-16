// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 block、QStyleFactory::create、QString::toLower、FUN_41898c68、QFactoryLoader::indexOf，使用字符串 "windows"，并访问全局量 DAT_41a3a5e4，根据条件分支处理。
// 名称：create
// 地址：0x41898ce4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41898d62) */
/* QStyleFactory::create(QString const&) */

QString * QStyleFactory::create(QString *param_1)

{
  int iVar1;
  QString *pQVar2;
  int *piVar3;
  int extraout_r1;
  undefined8 uVar4;
  QString aQStack_1c [4];
  undefined4 local_18;
  char *local_14;

  QString::toLower();
  local_18 = 7;
  local_14 = "windows";
  iVar1 = QString::operator==(aQStack_1c,7,"windows");
  if (iVar1 == 0) {
    pQVar2 = (QString *)0x0;
    if (-2 < DAT_41a3a5e4) {
      pQVar2 = (QString *)FUN_41898c68();
    }
    iVar1 = QFactoryLoader::indexOf(pQVar2);
    if (iVar1 != -1) {
      QFactoryLoader::instance((int)pQVar2);
      uVar4 = QMetaObject::cast((QObject *)&QStylePlugin::staticMetaObject);
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      piVar3 = (int *)uVar4;
      if ((piVar3 != (int *)0x0) &&
         (uVar4 = (**(code **)(*piVar3 + 0x30))(piVar3,aQStack_1c),
         iVar1 = (int)((ulonglong)uVar4 >> 0x20), pQVar2 = (QString *)uVar4,
         pQVar2 != (QString *)0x0)) goto LAB_41898d6a;
    }
    pQVar2 = (QString *)0x0;
  }
  else {
    pQVar2 = operator_new(0xc);
    FUN_418ba76a();
LAB_41898d6a:
    QObject::setObjectName(pQVar2);
    iVar1 = extraout_r1;
  }
  FUN_4186e0ca(aQStack_1c,iVar1);
  return pQVar2;
}
