// 功能：实现 do_max_length：检查条件或比较数据并返回判断结果；调用 __uselocale、__ctype_get_mb_cur_max，返回处理结果。
// 名称：do_max_length
// 地址：0x41cb26bc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::codecvt<wchar_t, char, __mbstate_t>::do_max_length() const */

size_t __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::do_max_length(codecvt<wchar_t,char,__mbstate_t> *this)

{
  undefined4 uVar1;
  size_t sVar2;

  uVar1 = __uselocale(*(undefined4 *)(this + 8));
  sVar2 = __ctype_get_mb_cur_max();
  __uselocale(uVar1);
  return sVar2;
}
