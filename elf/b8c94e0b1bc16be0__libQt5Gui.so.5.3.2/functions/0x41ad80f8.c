// 功能：实现 create：初始化、分配或创建对象并建立所需关联；调用 block、QGenericPluginFactory::create、QString::toLower、FUN_41ad807c、QFactoryLoader::indexOf，操作全局量 DAT_41bfa764、LAB_41ad812c，根据条件分支处理，返回处理结果。
// 名称：create
// 地址：0x41ad80f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ad8168) */
/* WARNING: Removing unreachable block (ram,0x41ad8138) */
/* QGenericPluginFactory::create(QString const&, QString const&) */

undefined4 QGenericPluginFactory::create(QString *param_1,QString *param_2)

{
  QString *pQVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined1 auStack_1c [8];

  QString::toLower();
  if (DAT_41bfa764 < -1) {
    pQVar1 = (QString *)0x0;
  }
  else {
    pQVar1 = (QString *)FUN_41ad807c();
  }
  uVar2 = QFactoryLoader::indexOf(pQVar1);
  if (uVar2 != 0xffffffff) {
    QFactoryLoader::instance((int)pQVar1);
    uVar4 = QMetaObject::cast((QObject *)&QGenericPlugin::staticMetaObject);
    uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
    piVar3 = (int *)uVar4;
    if (piVar3 != (int *)0x0) {
      lVar5 = (**(code **)(*piVar3 + 0x30))(piVar3,auStack_1c,param_2);
      goto LAB_41ad812c;
    }
  }
  lVar5 = (ulonglong)uVar2 << 0x20;
LAB_41ad812c:
  FUN_41ad6ade(auStack_1c,(int)((ulonglong)lVar5 >> 0x20));
  return (int)lVar5;
}
