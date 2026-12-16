// 功能：构造 ValueIterator 对象。
// 名称：ValueIterator
// 地址：0x73638
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIterator::ValueIterator(Json::ValueIterator const&) */

ValueIterator * __thiscall
Json::ValueIterator::ValueIterator(ValueIterator *this,ValueIterator *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = SUB41(uVar1,0);
  return this;
}
