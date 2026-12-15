// 功能：构造 ostringstream 对象。
// 名称：ostringstream
// 地址：0x27ebcc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::ostringstream::ostringstream(std::__cxx11::string const&, std::_Ios_Openmode) */

ostringstream * __thiscall
std::__cxx11::ostringstream::ostringstream
          (ostringstream *this,int *param_1,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = param_1[1];
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1) = param_1[2];
  ios::init((ios *)(this + iVar1),(streambuf *)0x0);
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[3];
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)(this + 4) = &PTR__streambuf_00328858;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined ***)(this + 4) = &PTR__stringbuf_00328388;
  iVar2 = *param_3;
  iVar1 = param_3[1];
  *(ostringstream **)(this + 0x28) = this + 0x30;
  FUN_0027bdd4(this + 0x28,iVar2,iVar1 + iVar2);
  *(uint *)(this + 0x24) = param_4 | 0x10;
  uVar3 = 0;
  if ((param_4 & 3) != 0) {
    uVar3 = *(uint *)(this + 0x2c);
  }
  stringbuf::_M_sync((stringbuf *)(this + 4),*(char **)(this + 0x28),0,uVar3);
  ios::init((ios *)(this + *(int *)(*(int *)this + -0xc)),(streambuf *)(this + 4));
  return this;
}
