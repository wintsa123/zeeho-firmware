// 功能：string：移动指定数量的元素。
// 名称：_S_move
// 地址：0x41d09374
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::_S_move(char*, char const*, unsigned int) */

void std::__cxx11::string::_S_move(char *param_1,char *param_2,uint param_3)

{
  if (param_3 == 1) {
    *param_1 = *param_2;
    return;
  }
  if (param_3 == 0) {
    return;
  }
  memmove(param_1,param_2,param_3);
  return;
}
