// 功能：构造 wostream 对象。
// 名称：wostream
// 地址：0x286640
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wostream::wostream(std::wiostream&) */

void __thiscall std::wostream::wostream(wostream *this,wiostream *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = *(undefined4 *)(param_1 + 4);
  return;
}
