// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624e0，读写参数对象字段。
// 名称：FUN_001a3a7c
// 地址：0x1a3a7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a3a7c(int param_1)

{
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x20));
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x14));
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xc));
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x10));
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 4));
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 8));
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x2c));
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x28));
  (*DAT_003624e0)(param_1);
  return;
}
