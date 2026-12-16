// 功能：实现 _gfortran_st_iolength：处理相关业务逻辑；调用 FUN_00091a8c、memset，操作全局量 LAB_00093c70_1，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_st_iolength
// 地址：0x9474c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_st_iolength(int *param_1)

{
  FUN_00091a8c();
  if (*param_1 << 0x14 < 0) {
    *(undefined8 *)param_1[0xb] = 0;
  }
  memset(param_1 + 0x27,0,0x9c);
  param_1[0x26] = (int)&LAB_00093c70_1;
  return;
}
