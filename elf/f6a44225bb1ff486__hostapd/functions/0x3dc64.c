// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003da50，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dc64
// 地址：0x3dc64
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003dc64(int param_1)

{
  if ((*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x9c) + 0x14) == 0) ||
     (*(int *)(param_1 + 0x530) == 0)) {
    return;
  }
  FUN_0003da50(param_1,0);
  return;
}
