// 功能：实现 _gfortran_transfer_complex：处理相关业务逻辑；调用 FUN_0008a104、FUN_00094150，根据条件分支处理。
// 名称：_gfortran_transfer_complex
// 地址：0x94474
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_transfer_complex(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((*param_1 & 3) == 0) {
    uVar1 = FUN_0008a104(param_3);
    FUN_00094150(param_1,4,param_2,param_3,uVar1);
    return;
  }
  return;
}
