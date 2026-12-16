// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001aa294，操作全局量 DAT_003624e0，读写参数对象字段。
// 名称：FUN_001aa254
// 地址：0x1aa254
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001aa254(int param_1)

{
  code *pcVar1;

  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0x128));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x11c));
  *(undefined4 *)(param_1 + 0x11c) = 0;
  FUN_001aa294(param_1 + 0x130);
  FUN_001aa294(param_1 + 0x344);
  return;
}
