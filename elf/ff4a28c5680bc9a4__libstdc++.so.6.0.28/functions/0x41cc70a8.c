// 功能：构造 istringstream 对象。
// 名称：istringstream
// 地址：0x41cc70a8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istringstream::istringstream(std::string const&, std::_Ios_Openmode) */

istringstream * __thiscall
std::istringstream::istringstream(istringstream *this,int *param_1,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  allocator aaStack_2c [8];

  iVar1 = param_1[1];
  iVar4 = *(int *)(iVar1 + -0xc);
  iVar2 = param_1[2];
  *(int *)this = iVar1;
  *(int *)(this + iVar4) = iVar2;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),(streambuf *)0x0);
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
  pcVar5 = (char *)*param_3;
  *(undefined4 *)(this + 0x28) = 0;
  uVar3 = *(uint *)(pcVar5 + -0xc);
  *(undefined ***)(this + 8) = &PTR__stringbuf_41d64da8;
  std::string::string((string *)(this + 0x2c),pcVar5,uVar3,aaStack_2c);
  *(uint *)(this + 0x28) = param_4 | 8;
  uVar3 = 0;
  if ((param_4 & 3) != 0) {
    uVar3 = *(uint *)(*(char **)(this + 0x2c) + -0xc);
  }
  stringbuf::_M_sync((stringbuf *)(this + 8),*(char **)(this + 0x2c),0,uVar3);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 8));
  return this;
}
