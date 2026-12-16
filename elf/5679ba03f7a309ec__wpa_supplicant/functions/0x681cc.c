// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_000681cc
// 地址：0x681cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000681cc(undefined4 param_1,int param_2)

{
  if ((*(int *)(param_2 + 0x3c) != 0) && (*(int *)(param_2 + 0x38) != 0)) {
    (**(code **)(*(int *)(param_2 + 0x38) + 0x10))();
    *(undefined4 *)(param_2 + 0x38) = 0;
    *(undefined4 *)(param_2 + 0x3c) = 0;
  }
  return;
}
