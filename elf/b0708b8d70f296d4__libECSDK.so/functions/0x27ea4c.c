// 功能：构造 ostringstream 对象。
// 名称：ostringstream
// 地址：0x27ea4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::ostringstream(std::_Ios_Openmode) */

ostringstream * __thiscall
std::__cxx11::ostringstream::ostringstream(ostringstream *this,int *param_2,uint param_3)

{
  int iVar1;

  iVar1 = param_2[1];
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1) = param_2[2];
  ios::init((ios *)(this + iVar1),(streambuf *)0x0);
  iVar1 = *param_2;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_2[3];
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)(this + 4) = &PTR__streambuf_00328858;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  *(uint *)(this + 0x24) = param_3 | 0x10;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (ostringstream)0x0;
  *(undefined ***)(this + 4) = &PTR__stringbuf_00328388;
  iVar1 = *(int *)(*(int *)this + -0xc);
  *(ostringstream **)(this + 0x28) = this + 0x30;
  ios::init((ios *)(this + iVar1),(streambuf *)(this + 4));
  return this;
}
