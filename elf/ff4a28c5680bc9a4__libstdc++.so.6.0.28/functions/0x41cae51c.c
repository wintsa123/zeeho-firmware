// 功能：构造 strstream 对象。
// 名称：strstream
// 地址：0x41cae51c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::strstream::strstream(char*, int, std::_Ios_Openmode) */

strstream * __thiscall
std::strstream::strstream(strstream *this,char *param_1,int param_2,uint param_4)

{
  size_t sVar1;
  char *pcVar2;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x38);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined2 *)(this + 0xac) = 0;
  *(undefined **)this = &DAT_41d63d00;
  *(undefined **)(this + 0x38) = &DAT_41d63d14;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined **)(this + 8) = &DAT_41d63c9c;
  *(undefined **)(this + 0x38) = &DAT_41d63cb0;
  ios::init((ios *)this_00,(streambuf *)0x0);
  *(undefined4 *)this = 0x41d63e10;
  *(undefined4 *)(this + 0x38) = 0x41d63e38;
  *(undefined4 *)(this + 8) = 0x41d63e24;
  pcVar2 = param_1;
  if ((param_4 & 1) != 0) {
    sVar1 = strlen(param_1);
    pcVar2 = param_1 + sVar1;
  }
  strstreambuf::strstreambuf((strstreambuf *)(this + 0xc),param_1,param_2,pcVar2);
  ios::init((ios *)this_00,(streambuf *)(this + 0xc));
  return this;
}
