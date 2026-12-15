// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00058578，读写参数对象字段。
// 名称：FUN_00083fb0
// 地址：0x83fb0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00083fb0(int param_1)

{
  FUN_00058578(*(undefined4 *)(param_1 + 0x644));
  *(undefined4 *)(param_1 + 0x644) = 0;
  return;
}
