// 功能：构造 ValueIterator 对象。
// 名称：ValueIterator
// 地址：0x7362c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIterator::ValueIterator(std::_Rb_tree_iterator<std::pair<Json::Value::CZString const,
   Json::Value> > const&) */

ValueIterator * __thiscall
Json::ValueIterator::ValueIterator(ValueIterator *this,_Rb_tree_iterator *param_1)

{
  ValueIteratorBase::ValueIteratorBase((ValueIteratorBase *)this,param_1);
  return this;
}
