// 功能：stdio_sync_filebuf：交换对象内容。
// 名称：swap
// 地址：0x41ce3cc0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t>
   >::swap(__gnu_cxx::stdio_sync_filebuf<wchar_t, std::char_traits<wchar_t> >&) */

void __thiscall
__gnu_cxx::stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>>::swap
          (stdio_sync_filebuf<wchar_t,std::char_traits<wchar_t>> *this,stdio_sync_filebuf *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  locale alStack_1c [4];

  uVar2 = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar2;
  uVar2 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar2;
  uVar2 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  uVar2 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  std::locale::locale(alStack_1c,(locale *)(this + 0x1c));
  std::locale::operator=((locale *)(this + 0x1c),(locale *)(param_1 + 0x1c));
  std::locale::operator=((locale *)(param_1 + 0x1c),alStack_1c);
  std::locale::~locale(alStack_1c);
  uVar2 = *(undefined4 *)(this + 0x20);
  uVar3 = *(undefined4 *)(this + 0x24);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  return;
}
