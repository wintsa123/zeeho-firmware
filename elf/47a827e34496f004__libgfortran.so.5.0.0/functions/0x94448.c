// 功能：实现 _gfortran_transfer_character_wide：处理相关业务逻辑；调用 FUN_00094150，操作全局量 DAT_000c4830，根据条件分支处理。
// 名称：_gfortran_transfer_character_wide
// 地址：0x94448
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_transfer_character_wide
               (uint *param_1,undefined *param_2,int param_3,undefined4 param_4)

{
  if ((*param_1 & 3) == 0) {
    if (param_2 == (undefined *)0x0 && param_3 == 0) {
      param_2 = &DAT_000c4830;
    }
    FUN_00094150(param_1,6,param_2,param_4,param_3);
  }
  return;
}
