// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624e0，读写参数对象字段。
// 名称：FUN_001b4244
// 地址：0x1b4244
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001b4244(int param_1)

{
  code *pcVar1;

  (*DAT_003624e0)(*(undefined4 *)(param_1 + 8));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 8) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xc));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x10));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x14));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x18));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x1c));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x20));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}
