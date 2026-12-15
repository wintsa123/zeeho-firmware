// 功能：实现 _gfortran_f2c_specific__log_c8：输出日志或调试信息；调用 clog，读写参数对象字段。
// 名称：_gfortran_f2c_specific__log_c8
// 地址：0xa58b0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_f2c_specific__log_c8(double *param_1,double *param_2)

{
  double dVar1;
  double extraout_d1;

  dVar1 = clog(*param_2);
  *param_1 = dVar1;
  param_1[1] = extraout_d1;
  return;
}
