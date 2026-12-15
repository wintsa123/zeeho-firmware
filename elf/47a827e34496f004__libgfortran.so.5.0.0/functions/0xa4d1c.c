// 功能：实现 _gfortran_umask_i8_sub：处理相关业务逻辑；调用 umask，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_umask_i8_sub
// 地址：0xa4d1c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_umask_i8_sub(__mode_t *param_1,__mode_t *param_2)

{
  __mode_t _Var1;

  _Var1 = umask(*param_1);
  if (param_2 != (__mode_t *)0x0) {
    *param_2 = _Var1;
    param_2[1] = 0;
  }
  return;
}
