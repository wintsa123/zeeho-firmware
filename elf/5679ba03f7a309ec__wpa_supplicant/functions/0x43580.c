// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000444fc，读写参数对象字段。
// 名称：FUN_00043580
// 地址：0x43580
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00043580(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_000444fc(*(undefined4 *)(param_1 + 0x3bc));
  *(undefined4 *)(param_1 + 0x3c0) = uVar1;
  return;
}
