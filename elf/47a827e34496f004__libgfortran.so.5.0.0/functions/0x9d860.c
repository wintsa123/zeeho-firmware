// 功能：实现 _gfortran_get_command_i8：查询、读取或获取所需数据；调用 _gfortran_get_command_i4，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_get_command_i8
// 地址：0x9d860
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_get_command_i8(undefined4 param_1,int *param_2,int *param_3)

{
  int local_18;
  int local_14 [2];

  _gfortran_get_command_i4(param_1,&local_18,local_14);
  if (param_2 != (int *)0x0) {
    *param_2 = local_18;
    param_2[1] = local_18 >> 0x1f;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = local_14[0];
    param_3[1] = local_14[0] >> 0x1f;
  }
  return;
}
