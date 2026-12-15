// 功能：实现 copy：复制、移动或整理数据；调用 Json::ValueIteratorBase::copy，返回处理结果。
// 名称：copy
// 地址：0x178df0
// 组件：libECSDK.so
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
