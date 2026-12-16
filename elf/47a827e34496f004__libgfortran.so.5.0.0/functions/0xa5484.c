// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：_gfortran_specific__aimag_c8
// 地址：0xa5484
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 _gfortran_specific__aimag_c8(int param_1)

{
  return (int)*(undefined8 *)(param_1 + 8);
}
