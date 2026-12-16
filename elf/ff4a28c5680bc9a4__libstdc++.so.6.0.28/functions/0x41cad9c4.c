// 功能：构造 strstreambuf 对象。
// 名称：strstreambuf
// 地址：0x41cad9c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstreambuf::strstreambuf(unsigned char*, int, unsigned char*) */

strstreambuf * __thiscall
std::strstreambuf::strstreambuf(strstreambuf *this,uchar *param_1,int param_2,uchar *param_3)

{
  *(undefined4 *)(this + 4) = 0;
  *(undefined ***)this = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale((locale *)(this + 0x1c));
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)this = &PTR__strstreambuf_41d63dcc;
  this[0x28] = (strstreambuf)((byte)this[0x28] & 0xf8);
  _M_setup(this,(char *)param_1,(char *)param_3,param_2);
  return this;
}
