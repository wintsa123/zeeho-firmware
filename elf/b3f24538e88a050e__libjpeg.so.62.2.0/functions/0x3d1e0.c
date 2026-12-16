// 功能：将调用转交给 FUN_00044690。
// 名称：jdiv_round_up
// 地址：0x3d1e0
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jdiv_round_up(int param_1,int param_2)

{
  FUN_00044690(param_1 + param_2 + -1);
  return;
}
