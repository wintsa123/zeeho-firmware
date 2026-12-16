// 功能：实现 _gfortran_transfer_derived：处理相关业务逻辑；调用 FUN_00094150，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_transfer_derived
// 地址：0x94628
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_transfer_derived(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x9c) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x9c) + 0x3c) == 1) {
      *(undefined4 *)(param_1 + 300) = param_3;
    }
    else {
      *(undefined4 *)(param_1 + 0x128) = param_3;
    }
  }
  FUN_00094150(param_1,7,param_2,0,0);
  return;
}
