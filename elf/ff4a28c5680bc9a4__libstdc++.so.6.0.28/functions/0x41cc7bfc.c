// 功能：构造 ostringstream 对象。
// 名称：ostringstream
// 地址：0x41cc7bfc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostringstream::ostringstream(std::string const&, std::_Ios_Openmode) */

ostringstream * __thiscall
std::ostringstream::ostringstream(ostringstream *this,undefined4 *param_1,uint param_3)

{
  uint uVar1;
  ios_base *this_00;
  char *pcVar2;
  allocator aaStack_2c [8];

  this_00 = (ios_base *)(this + 0x2c);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined2 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined **)this = &DAT_41d64e4c;
  *(undefined **)(this + 0x2c) = &DAT_41d64e60;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x41d64e84;
  *(undefined4 *)(this + 0x2c) = 0x41d64e98;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 4) = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  pcVar2 = (char *)*param_1;
  *(undefined4 *)(this + 0x24) = 0;
  uVar1 = *(uint *)(pcVar2 + -0xc);
  *(undefined ***)(this + 4) = &PTR__stringbuf_41d64da8;
  std::string::string((string *)(this + 0x28),pcVar2,uVar1,aaStack_2c);
  *(uint *)(this + 0x24) = param_3 | 0x10;
  uVar1 = 0;
  if ((param_3 & 3) != 0) {
    uVar1 = *(uint *)(*(char **)(this + 0x28) + -0xc);
  }
  stringbuf::_M_sync((stringbuf *)(this + 4),*(char **)(this + 0x28),0,uVar1);
  ios::init((ios *)this_00,(streambuf *)(this + 4));
  return this;
}
