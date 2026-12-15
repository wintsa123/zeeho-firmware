// 功能：ValueIteratorBase::copy：把另一迭代器的节点指针与空标志直接复制到当前对象。
// 名称：copy
// 地址：0x735d4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::copy(Json::ValueIteratorBase const&) */

void __thiscall Json::ValueIteratorBase::copy(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  ValueIteratorBase VVar1;

  VVar1 = param_1[4];
  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = VVar1;
  return;
}
