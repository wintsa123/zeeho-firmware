// 功能：构造 ValueIteratorBase 对象。
// 名称：ValueIteratorBase
// 地址：0x73558
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::ValueIteratorBase(std::_Rb_tree_iterator<std::pair<Json::Value::CZString
   const, Json::Value> > const&) */

void __thiscall
Json::ValueIteratorBase::ValueIteratorBase(ValueIteratorBase *this,_Rb_tree_iterator *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)param_1;
  this[4] = (ValueIteratorBase)0x0;
  *(undefined4 *)this = uVar1;
  return;
}
