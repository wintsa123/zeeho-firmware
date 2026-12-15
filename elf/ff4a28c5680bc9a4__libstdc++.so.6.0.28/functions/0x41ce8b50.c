// 功能：析构 __close_sentry 对象。
// 名称：~__close_sentry
// 地址：0x41ce8b50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* ~__close_sentry() */

__close_sentry * __thiscall
std::wfilebuf::close()::__close_sentry::~__close_sentry(__close_sentry *this)

{
  wfilebuf *this_00;
  undefined4 uVar1;
  int iVar2;

  this_00 = *(wfilebuf **)this;
  *(undefined4 *)(this_00 + 0x40) = 0;
  this_00[0x74] = (wfilebuf)0x0;
  _M_destroy_internal_buffer(this_00);
  iVar2 = *(int *)this;
  uVar1 = *(undefined4 *)(iVar2 + 0x5c);
  *(undefined1 *)(iVar2 + 0x65) = 0;
  *(undefined4 *)(iVar2 + 4) = uVar1;
  *(undefined4 *)(iVar2 + 8) = uVar1;
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  *(undefined1 *)(iVar2 + 0x66) = 0;
  *(undefined4 *)(iVar2 + 0x10) = 0;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)(iVar2 + 0x44);
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x48);
  iVar2 = *(int *)this;
  *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar2 + 0x4c);
  *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar2 + 0x50);
  return this;
}
