// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00083cd4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042fb0
// 地址：0x42fb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00042fb0(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 1000) = param_2;
    if (*(int *)(param_1 + 0x3e0) != 0) {
      FUN_00083cd4();
      return;
    }
  }
  return;
}
