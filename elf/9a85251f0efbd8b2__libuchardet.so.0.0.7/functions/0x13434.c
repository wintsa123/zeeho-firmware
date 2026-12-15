// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012da8、FUN_00012070，读写参数对象字段。
// 名称：FUN_00013434
// 地址：0x13434
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_00013434(int param_1)

{
  FUN_00012da8(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00012070(param_1 + 0xc,*(undefined1 *)(param_1 + 0x2e));
  return;
}
