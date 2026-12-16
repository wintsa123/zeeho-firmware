// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00085654
// 地址：0x85654
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00085654(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x38) == 0)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}
