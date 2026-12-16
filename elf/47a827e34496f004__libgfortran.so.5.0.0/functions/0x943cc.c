// 功能：实现 _gfortran_transfer_real：处理相关业务逻辑；调用 FUN_0008a100、FUN_00094150，根据条件分支处理。
// 名称：_gfortran_transfer_real
// 地址：0x943cc
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_transfer_real(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((*param_1 & 3) == 0) {
    uVar1 = FUN_0008a100(param_3);
    FUN_00094150(param_1,3,param_2,param_3,uVar1);
    return;
  }
  return;
}
