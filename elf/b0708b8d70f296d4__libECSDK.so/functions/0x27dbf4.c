// 功能：构造 istringstream 对象。
// 名称：istringstream
// 地址：0x27dbf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::istringstream(std::_Ios_Openmode) */

istringstream * __thiscall
std::__cxx11::istringstream::istringstream(istringstream *this,uint param_2)

{
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x44);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb4) = 0;
  this[0xb8] = (istringstream)0x0;
  this[0xb9] = (istringstream)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined **)this = &DAT_003283cc;
  *(undefined4 **)(this + 0x44) = &DAT_003283e0;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x328404;
  *(undefined4 *)(this + 0x44) = 0x328418;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 8) = &PTR__streambuf_00328858;
  *(undefined4 *)(this + 0x20) = 0;
  locale::locale((locale *)(this + 0x24));
  *(uint *)(this + 0x28) = param_2 | 8;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (istringstream)0x0;
  *(undefined ***)(this + 8) = &PTR__stringbuf_00328388;
  *(istringstream **)(this + 0x2c) = this + 0x34;
  ios::init((ios *)this_00,(streambuf *)(this + 8));
  return this;
}
