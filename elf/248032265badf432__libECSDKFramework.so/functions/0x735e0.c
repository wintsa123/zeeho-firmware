// 功能：构造 ValueConstIterator 对象。
// 名称：ValueConstIterator
// 地址：0x735e0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueConstIterator::ValueConstIterator() */

ValueConstIterator * __thiscall
Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this)

{
  ValueIteratorBase::ValueIteratorBase((ValueIteratorBase *)this);
  return this;
}
