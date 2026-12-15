// 功能：析构 wistream 对象。
// 名称：~wistream
// 地址：0x264e44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wistream::~wistream() */

wistream * __thiscall std::wistream::~wistream(wistream *this)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = 0x3276c0;
  *(undefined ***)(this + 8) = &PTR__wios_003261a0;
  ios_base::~ios_base((ios_base *)(this + 8));
  operator_delete(this);
  return this;
}
