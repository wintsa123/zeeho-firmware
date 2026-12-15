// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_00031086，使用字符串 "Switching to 40 MHz operation"，读写参数对象字段。
// 名称：FUN_00080ca4
// 地址：0x80ca4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00080ca4(int param_1)

{
  FUN_000337a0(3,"Switching to 40 MHz operation");
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x124) = *(undefined4 *)(param_1 + 0x4e0);
  FUN_00031086(param_1);
  return;
}
