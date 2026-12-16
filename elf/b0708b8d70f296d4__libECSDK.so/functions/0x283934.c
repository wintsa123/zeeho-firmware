// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x283934
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::wstringstream(std::__cxx11::wstring const&, std::_Ios_Openmode) */

wstringstream * __thiscall
std::__cxx11::wstringstream::wstringstream
          (wstringstream *this,int *param_1,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  wstringstream *pwVar3;
  uint uVar4;
  undefined *puVar5;

  iVar1 = param_1[2];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = param_1[3];
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),(wstreambuf *)0x0);
  iVar1 = *(int *)(param_1[4] + -0xc);
  *(int *)(this + 8) = param_1[4];
  *(int *)(this + iVar1 + 8) = param_1[5];
  wios::init((wios *)(this + iVar1 + 8),(wstreambuf *)0x0);
  iVar1 = param_1[1];
  pwVar3 = this + 0x38;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[6];
  *(int *)(this + 8) = param_1[7];
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[8];
  *(int *)(this + 8) = param_1[9];
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_00328898;
  *(undefined4 *)(this + 0x24) = 0;
  puVar5 = &wstreambuf::vtable;
  locale::locale((locale *)(this + 0x28));
  iVar1 = *param_3;
  iVar2 = param_3[1];
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_00328578;
  *(wstringstream **)(this + 0x30) = pwVar3;
  __cxx11::wstring::_M_construct<wchar_t_const*>
            (this + 0x30,iVar1,iVar1 + iVar2 * 4,0,pwVar3,puVar5);
  *(uint *)(this + 0x2c) = param_4;
  uVar4 = 0;
  if ((param_4 & 3) != 0) {
    uVar4 = *(uint *)(this + 0x34);
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 0xc),*(wchar_t **)(this + 0x30),0,uVar4);
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)(this + 0xc));
  return this;
}
