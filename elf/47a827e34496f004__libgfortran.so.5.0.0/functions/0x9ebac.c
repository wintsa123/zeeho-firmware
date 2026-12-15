// 功能：实现 _gfortran_eoshift2_4：处理相关业务逻辑；调用 FUN_0009e610，操作全局量 DAT_000b1a80，根据条件分支处理。
// 名称：_gfortran_eoshift2_4
// 地址：0x9ebac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_eoshift2_4
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 *param_5)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (param_5 != (undefined4 *)0x0) {
    uVar1 = *param_5;
  }
  FUN_0009e610(param_1,param_2,*param_3,param_4,uVar1,&DAT_000b1a80,1);
  return;
}
