// 功能：实现 _gfortran_eoshift0_4：处理相关业务逻辑；调用 FUN_0009debc，操作全局量 DAT_000b1a6c，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_eoshift0_4
// 地址：0x9e508
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_eoshift0_4
               (undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 *param_5)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (param_5 != (undefined4 *)0x0) {
    uVar1 = *param_5;
  }
  FUN_0009debc(param_1,param_2,*param_3,param_4,uVar1,*(undefined4 *)(param_2 + 8),&DAT_000b1a6c,1);
  return;
}
