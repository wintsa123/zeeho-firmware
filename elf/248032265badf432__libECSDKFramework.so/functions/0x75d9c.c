// 功能：构造 PathArgument 对象。
// 名称：PathArgument
// 地址：0x75d9c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::PathArgument::PathArgument() */

void __thiscall Json::PathArgument::PathArgument(PathArgument *this)

{
  *(PathArgument **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (PathArgument)0x0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}
