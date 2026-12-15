// 功能：通过过程链接表转发对 QWeakPointer::isNull 的调用。
// 名称：isNull
// 地址：0x41e9289c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QWeakPointer<QObject>::isNull(QWeakPointer<QObject> *this)

{
  isNull(this);
  return;
}
