// 功能：将调用转交给 FUN_0009402c。
// 名称：_gfortran_st_set_nml_dtio_var
// 地址：0x947f4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_st_set_nml_dtio_var
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10)

{
  FUN_0009402c(param_1,param_1 + 0xf4,param_2,param_3,param_4,param_5,param_6,(int)(char)param_8,
               (int)param_8._1_1_,param_9,param_10);
  return;
}
