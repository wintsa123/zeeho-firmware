// 功能：构造 wstringbuf 对象。
// 名称：wstringbuf
// 地址：0x41cc9450
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringbuf::wstringbuf(std::wstringbuf&&) */

wstringbuf * __thiscall std::wstringbuf::wstringbuf(wstringbuf *this,wstringbuf *param_1)

{
  undefined4 uVar1;

  wstreambuf::wstreambuf((wstreambuf *)this,(wstreambuf *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined ***)this = &PTR__wstringbuf_41d64f98;
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = 0x41d6af30;
  _M_sync(param_1,(wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc),0,0);
  return this;
}
