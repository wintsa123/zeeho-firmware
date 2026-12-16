// 功能：构造 QFileSystemWatcher 对象。
// 名称：QFileSystemWatcher
// 地址：0x415726e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemWatcher::QFileSystemWatcher(QStringList const&, QObject*) */

QFileSystemWatcher * __thiscall
QFileSystemWatcher::QFileSystemWatcher
          (QFileSystemWatcher *this,QStringList *param_1,QObject *param_2)

{
  QObjectPrivate *pQVar1;
  QStringList *pQStack_1c;

  pQStack_1c = param_1;
  pQVar1 = operator_new(0x50);
  FUN_41572068();
  QObject::QObject((QObject *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR_metaObject_4178752c;
  FUN_415720a0(*(undefined4 *)(this + 4));
  addPaths((QStringList *)&pQStack_1c);
  FUN_414dac86((QStringList *)&pQStack_1c);
  return this;
}
