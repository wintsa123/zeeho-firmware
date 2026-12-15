// 功能：通过过程链接表转发对 QWeakPointer::assign 的调用。
// 名称：assign<QObject>
// 地址：0x41e92d80
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

QWeakPointer * QWeakPointer<QObject>::assign<QObject>(QObject *param_1)

{
  QWeakPointer *pQVar1;

  pQVar1 = assign<QObject>(param_1);
  return pQVar1;
}
