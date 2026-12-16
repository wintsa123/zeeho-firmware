// 功能：实现 _gfortran_eoshift2_2：处理相关业务逻辑；调用 FUN_0009e610，操作全局量 DAT_000b1a80，根据条件分支处理。
// 名称：_gfortran_eoshift2_2
// 地址：0x9eb24
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_eoshift2_2
               (undefined4 param_1,undefined4 param_2,short *param_3,undefined4 param_4,
               short *param_5)

{
  int iVar1;

  iVar1 = 1;
  if (param_5 != (short *)0x0) {
    iVar1 = (int)*param_5;
  }
  FUN_0009e610(param_1,param_2,(int)*param_3,param_4,iVar1,&DAT_000b1a80,1);
  return;
}
