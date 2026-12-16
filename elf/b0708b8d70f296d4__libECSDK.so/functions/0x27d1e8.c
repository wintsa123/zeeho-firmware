// 功能：构造 stringbuf 对象。
// 名称：stringbuf
// 地址：0x27d1e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stringbuf::stringbuf(std::__cxx11::string const&, std::_Ios_Openmode) */

stringbuf * __thiscall std::__cxx11::stringbuf::stringbuf(stringbuf *this,int *param_1,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR__streambuf_00328858;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale((locale *)(this + 0x1c));
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__stringbuf_00328388;
  iVar2 = *param_1;
  iVar1 = param_1[1];
  *(stringbuf **)(this + 0x24) = this + 0x2c;
  FUN_0027bdd4(this + 0x24,iVar2,iVar1 + iVar2);
  *(uint *)(this + 0x20) = param_3;
  uVar3 = 0;
  if ((param_3 & 3) != 0) {
    uVar3 = *(uint *)(this + 0x28);
  }
  _M_sync(this,*(char **)(this + 0x24),0,uVar3);
  return this;
}
