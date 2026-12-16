// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00069d5c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00069d6e
// 地址：0x69d6e
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00069d6e(int param_1,int param_2)

{
  if (((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) ||
     (*(int *)(*(int *)(param_1 + 0x1c) + 0x24) != param_2)) {
    return;
  }
  FUN_00069d5c();
  return;
}
