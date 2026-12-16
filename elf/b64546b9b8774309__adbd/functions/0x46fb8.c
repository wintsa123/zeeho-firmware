// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046e56、FUN_00024c12，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00046fb8
// 地址：0x46fb8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00046fb8(int param_1)

{
  undefined4 uVar1;
  undefined4 local_10;
  int local_c;

  local_c = FUN_00046e56(param_1);
  if (local_c == 0) {
    uVar1 = 0;
  }
  else {
    local_10 = *(undefined4 *)(*(int *)(param_1 + 8) + 8);
    if (*(int *)(local_c + 8) == 0) {
      uVar1 = (**(code **)(local_c + 0x14))(0,&local_10,**(undefined4 **)(param_1 + 8));
    }
    else {
      uVar1 = FUN_00024c12(0,&local_10,**(undefined4 **)(param_1 + 8),*(undefined4 *)(local_c + 8));
    }
  }
  return uVar1;
}
