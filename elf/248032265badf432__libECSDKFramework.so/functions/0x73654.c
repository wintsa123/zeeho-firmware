// 功能：ValueIterator：执行赋值操作。
// 名称：operator=
// 地址：0x73654
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIterator const&) */

ValueIterator * __thiscall
Json::ValueIterator::operator=(ValueIterator *this,ValueIterator *param_1)

{
  ValueIteratorBase::copy((ValueIteratorBase *)this,(ValueIteratorBase *)param_1);
  return this;
}
