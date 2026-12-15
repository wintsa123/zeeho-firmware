// 功能：构造 ostream 对象。
// 名称：ostream
// 地址：0x2849f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::ostream(std::streambuf*) */

ostream * __thiscall std::ostream::ostream(ostream *this,streambuf *param_1)

{
  streambuf *in_r2;
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(undefined4 *)(this + iVar1) = *(undefined4 *)(param_1 + 4);
  ios::init((ios *)(this + iVar1),in_r2);
  return this;
}
