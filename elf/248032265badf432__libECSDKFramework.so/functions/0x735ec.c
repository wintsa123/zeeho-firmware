// 功能：构造 ValueConstIterator 对象。
// 名称：ValueConstIterator
// 地址：0x735ec
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueConstIterator::ValueConstIterator(std::_Rb_tree_iterator<std::pair<Json::Value::CZString
   const, Json::Value> > const&) */

ValueConstIterator * __thiscall
Json::ValueConstIterator::ValueConstIterator(ValueConstIterator *this,_Rb_tree_iterator *param_1)

{
  ValueIteratorBase::ValueIteratorBase((ValueIteratorBase *)this,param_1);
  return this;
}
