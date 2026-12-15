// 功能：析构 ostream 对象。
// 名称：~ostream
// 地址：0x2848a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ostream::~ostream() */

ostream * __thiscall std::ostream::~ostream(ostream *this)

{
  *(undefined4 *)this = 0x3287d4;
  *(undefined ***)(this + 4) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(this + 4));
  operator_delete(this);
  return this;
}
