// 功能：通过过程链接表转发对 QWeakPointer::assign 的调用。
// 名称：assign<QObject>
// 地址：0x2b78c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

QWeakPointer * __thiscall
QWeakPointer<QObject>::assign<QObject>(QWeakPointer<QObject> *this,QObject *param_1)

{
  QWeakPointer *pQVar1;

  pQVar1 = assign<QObject>(this,param_1);
  return pQVar1;
}
