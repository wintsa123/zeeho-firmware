// 功能：构造 istringstream 对象。
// 名称：istringstream
// 地址：0x41d029d8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::istringstream(std::__cxx11::string const&, std::_Ios_Openmode) */

istringstream * __thiscall
std::__cxx11::istringstream::istringstream
          (istringstream *this,int *param_1,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_1[1];
  iVar2 = param_1[2];
  iVar1 = *(int *)(iVar4 + -0xc);
  *(int *)this = iVar4;
  *(int *)(this + iVar1) = iVar2;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar4 + -0xc)),(streambuf *)0x0);
  iVar1 = *(int *)(*param_1 + -0xc);
  *(int *)this = *param_1;
  *(int *)(this + iVar1) = param_1[3];
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)(this + 8) = &PTR__streambuf_41d669ac;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  locale::locale((locale *)(this + 0x24));
  iVar2 = *param_3;
  iVar1 = param_3[1];
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)(this + 8) = &PTR__stringbuf_41d6656c;
  *(istringstream **)(this + 0x2c) = this + 0x34;
  __cxx11::string::_M_construct<char_const*>(this + 0x2c,iVar2,iVar1 + iVar2,0);
  *(uint *)(this + 0x28) = param_4 | 8;
  uVar3 = 0;
  if ((param_4 & 3) != 0) {
    uVar3 = *(uint *)(this + 0x30);
  }
  stringbuf::_M_sync((stringbuf *)(this + 8),*(char **)(this + 0x2c),0,uVar3);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 8));
  return this;
}
