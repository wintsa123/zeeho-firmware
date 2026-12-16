// 功能：析构 wistream 对象。
// 名称：~wistream
// 地址：0x264e7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* virtual thunk to std::wistream::~wistream() */

wistream * __thiscall std::wistream::~wistream(wistream *this)

{
  wistream *pwVar1;

  pwVar1 = this + *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = 0x3276c0;
  *(undefined4 *)(pwVar1 + 4) = 0;
  *(undefined ***)(pwVar1 + 8) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(pwVar1 + 8));
  operator_delete(pwVar1);
  return pwVar1;
}
