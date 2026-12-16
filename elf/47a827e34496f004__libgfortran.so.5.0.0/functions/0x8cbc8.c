// 功能：实现 _gfortran_fput_i8_sub：处理相关业务逻辑；调用 _gfortran_fputc，操作全局量 DAT_000afbf0，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_fput_i8_sub
// 地址：0x8cbc8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fput_i8_sub(undefined4 param_1,int *param_2)

{
  int iVar1;

  if (param_2 == (int *)0x0) {
    _gfortran_fputc(&DAT_000afbf0,param_1);
    return;
  }
  iVar1 = _gfortran_fputc(&DAT_000afbf0);
  *param_2 = iVar1;
  param_2[1] = iVar1 >> 0x1f;
  return;
}
