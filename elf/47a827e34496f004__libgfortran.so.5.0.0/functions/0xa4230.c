// 功能：实现 _gfortran_exit_i8：处理相关业务逻辑；调用 exit，根据条件分支处理。
// 名称：_gfortran_exit_i8
// 地址：0xa4230
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_exit_i8(int *param_1)

{
  int __status;

  __status = 0;
  if (param_1 != (int *)0x0) {
    __status = *param_1;
  }
                    /* WARNING: Subroutine does not return */
  exit(__status);
}
