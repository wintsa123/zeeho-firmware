// 功能：析构 wostringstream 对象。
// 名称：~wostringstream
// 地址：0x282b74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::~wostringstream() */

wostringstream * __thiscall std::__cxx11::wostringstream::~wostringstream(wostringstream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined ***)(this + 4) = &PTR__wstringbuf_00328578;
  if (*(wostringstream **)(this + 0x28) != this + 0x30) {
    operator_delete(*(wostringstream **)(this + 0x28));
  }
  *(undefined ***)(this + 4) = &PTR__wstreambuf_00328898;
  locale::~locale((locale *)(this + 0x20));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
