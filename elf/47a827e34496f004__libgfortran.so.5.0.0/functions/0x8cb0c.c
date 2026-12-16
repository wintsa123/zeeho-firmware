// 功能：实现 _gfortran_fputc_i4_sub：处理相关业务逻辑；调用 _gfortran_fputc，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_fputc_i4_sub
// 地址：0x8cb0c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_fputc_i4_sub
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_3 == (undefined4 *)0x0) {
    _gfortran_fputc(param_1,param_2,param_4);
    return;
  }
  uVar1 = _gfortran_fputc();
  *param_3 = uVar1;
  return;
}
