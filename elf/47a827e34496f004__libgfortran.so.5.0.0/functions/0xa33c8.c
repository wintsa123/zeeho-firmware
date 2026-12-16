// 功能：实现 _gfortran_cpu_time_8：处理相关业务逻辑；调用 FUN_000a335c、VectorSignedToFloat，读写参数对象字段。
// 名称：_gfortran_cpu_time_8
// 地址：0xa33c8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_cpu_time_8(double *param_1)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;
  undefined4 local_10;
  undefined4 local_c;

  FUN_000a335c(&local_10,&local_c);
  dVar2 = (double)VectorSignedToFloat(local_c,(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = (double)VectorSignedToFloat(local_10,(byte)(in_fpscr >> 0x16) & 3);
  *param_1 = dVar1 + dVar2 * 1e-06;
  return;
}
