// 功能：构造 istream 对象。
// 名称：istream
// 地址：0x264ebc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::istream(std::streambuf*) */

istream * __thiscall std::istream::istream(istream *this,streambuf *param_1)

{
  streambuf *in_r2;
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),in_r2);
  return this;
}
