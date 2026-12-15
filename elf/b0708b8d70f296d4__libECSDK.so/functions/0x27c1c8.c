// 功能：析构 stringstream 对象。
// 名称：~stringstream
// 地址：0x27c1c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to std::__cxx11::stringstream::~stringstream() */

stringstream * __thiscall std::__cxx11::stringstream::~stringstream(stringstream *this)

{
  *(undefined4 *)(this + -8) = 0x328540;
  *(undefined4 *)(this + 0x40) = 0x328568;
  *(undefined4 *)this = 0x328554;
  *(undefined ***)(this + 4) = &PTR__stringbuf_00328388;
  if (*(stringstream **)(this + 0x28) != this + 0x30) {
    operator_delete(*(stringstream **)(this + 0x28));
  }
  *(undefined ***)(this + 4) = &PTR__streambuf_00328858;
  locale::~locale((locale *)(this + 0x20));
  *(undefined **)this = &DAT_0032848c;
  *(undefined4 *)(this + -4) = 0;
  *(undefined **)(this + -8) = &DAT_003284b4;
  *(undefined ***)(this + 0x40) = &PTR__ios_00326190;
  ios_base::~ios_base((ios_base *)(this + 0x40));
  operator_delete(this + -8);
  return this + -8;
}
