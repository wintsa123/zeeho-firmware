// 功能：实现 _gfortran_ftell_i1_sub：处理相关业务逻辑；调用 FUN_0008c8e0，读写参数对象字段。
// 名称：_gfortran_ftell_i1_sub
// 地址：0x8cc90
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_ftell_i1_sub(undefined4 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;

  uVar1 = FUN_0008c8e0(*param_1);
  *param_2 = uVar1;
  return;
}
