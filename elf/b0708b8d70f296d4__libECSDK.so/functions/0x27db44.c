// 功能：构造 istringstream 对象。
// 名称：istringstream
// 地址：0x27db44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::istringstream::istringstream(std::_Ios_Openmode) */

istringstream * __thiscall
std::__cxx11::istringstream::istringstream(istringstream *this,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = param_2[1];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = param_2[2];
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar1 + -0xc)),(streambuf *)0x0);
  iVar1 = *param_2;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_2[3];
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 8) = &PTR__streambuf_00328858;
  *(undefined4 *)(this + 0x20) = 0;
  locale::locale((locale *)(this + 0x24));
  *(uint *)(this + 0x28) = param_3 | 8;
  *(undefined4 *)(this + 0x30) = 0;
  this[0x34] = (istringstream)0x0;
  *(undefined ***)(this + 8) = &PTR__stringbuf_00328388;
  iVar1 = *(int *)(*(int *)this + -0xc);
  *(istringstream **)(this + 0x2c) = this + 0x34;
  ios::init((ios *)(this + iVar1),(streambuf *)(this + 8));
  return this;
}
