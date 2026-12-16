// 功能：构造 wfilebuf 对象。
// 名称：wfilebuf
// 地址：0x41ce5d34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::wfilebuf() */

wfilebuf * __thiscall std::wfilebuf::wfilebuf(wfilebuf *this)

{
  bool bVar1;
  codecvt *pcVar2;
  locale *this_00;

  this_00 = (locale *)(this + 0x1c);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  locale::locale(this_00);
  *(undefined ***)this = &PTR__wfilebuf_41d65b30;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __basic_file<char>::__basic_file((pthread_mutex_t *)(this + 0x38));
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined2 *)(this + 100) = 0;
  this[0x66] = (wfilebuf)0x0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  this[0x74] = (wfilebuf)0x0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x60) = 0x2000;
  bVar1 = has_facet<std::codecvt<wchar_t,char,__mbstate_t>>(this_00);
  if (bVar1) {
    pcVar2 = use_facet<std::codecvt<wchar_t,char,__mbstate_t>>(this_00);
    *(codecvt **)(this + 0x78) = pcVar2;
    return this;
  }
  return this;
}
