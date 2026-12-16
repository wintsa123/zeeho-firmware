// 功能：构造 QThread 对象。
// 名称：QThread
// 地址：0x414dfbb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::QThread(QObject*) */

QThread * __thiscall QThread::QThread(QThread *this,QObject *param_1)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x68);
  FUN_414dfae0(pQVar1,0);
  QObject::QObject((QObject *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41788394;
  *(QThread **)(*(int *)(*(int *)(this + 4) + 100) + 0x20) = this;
  return this;
}
