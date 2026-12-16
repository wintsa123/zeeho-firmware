// 功能：构造 PathArgument 对象。
// 名称：PathArgument
// 地址：0x75db0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::PathArgument::PathArgument(unsigned int) */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this,uint param_1)

{
  *(PathArgument **)this = this + 8;
  *(undefined4 *)(this + 0x1c) = 1;
  *(uint *)(this + 0x18) = param_1;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (PathArgument)0x0;
  return;
}
