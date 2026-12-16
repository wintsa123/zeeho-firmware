// 功能：wstring：移动指定数量的元素。
// 名称：_S_move
// 地址：0x41d184b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_S_move(wchar_t*, wchar_t const*, unsigned int) */

void std::__cxx11::wstring::_S_move(wchar_t *param_1,wchar_t *param_2,uint param_3)

{
  if (param_3 == 1) {
    *param_1 = *param_2;
    return;
  }
  if (param_3 == 0) {
    return;
  }
  wmemmove(param_1,param_2,param_3);
  return;
}
