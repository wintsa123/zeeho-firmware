// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00058578，读写参数对象字段。
// 名称：FUN_00083d80
// 地址：0x83d80
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00083d80(int param_1)

{
  FUN_00058578(*(undefined4 *)(param_1 + 0x640));
  *(undefined4 *)(param_1 + 0x640) = 0;
  return;
}
