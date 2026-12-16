// 功能：wstringbuf：执行赋值操作。
// 名称：operator=
// 地址：0x41cc91c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringbuf::TEMPNAMEPLACEHOLDERVALUE(std::wstringbuf&&) */

wstringbuf * __thiscall std::wstringbuf::operator=(wstringbuf *this,wstringbuf *param_1)

{
  locale alStack_20 [4];
  locale alStack_1c [4];

  wstreambuf::operator=((wstreambuf *)this,(wstreambuf *)param_1);
  locale::locale(alStack_20,(locale *)(param_1 + 0x1c));
  locale::locale(alStack_1c,(locale *)(this + 0x1c));
  (**(code **)(*(int *)this + 8))(this,alStack_20);
  locale::operator=((locale *)(this + 0x1c),alStack_20);
  locale::~locale(alStack_1c);
  locale::~locale(alStack_20);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  std::wstring::swap((wstring *)(this + 0x24),(wstring *)(param_1 + 0x24));
  _M_sync(param_1,*(wchar_t **)(param_1 + 0x24),0,0);
  return this;
}
