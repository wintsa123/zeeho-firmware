// 功能：构造 QSharedMemory 对象。
// 名称：QSharedMemory
// 地址：0x415b7bb0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSharedMemory::QSharedMemory(QObject*) */

QSharedMemory * __thiscall QSharedMemory::QSharedMemory(QSharedMemory *this,QObject *param_1)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(100);
  FUN_415ba2cc();
  QObject::QObject((QObject *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR_metaObject_41789374;
  return this;
}
