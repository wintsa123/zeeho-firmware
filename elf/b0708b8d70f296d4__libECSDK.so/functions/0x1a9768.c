// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b32d4，操作全局量 DAT_003624e0，读写参数对象字段。
// 名称：FUN_001a9768
// 地址：0x1a9768
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a9768(int param_1)

{
  code *pcVar1;

  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xe38));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xe38) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xe3c));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xe3c) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xe40));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xe40) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xe44));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xe44) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xe48));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xe48) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xe4c));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xe4c) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xe50));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xe50) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xe54));
  *(undefined4 *)(param_1 + 0xe54) = 0;
  FUN_001b32d4(*(undefined4 *)(param_1 + 0xe34));
  *(undefined4 *)(param_1 + 0xe34) = 0;
  return;
}
