// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_003624e0，读写参数对象字段，使用常量 0xae0、0xae4、0xae8，返回处理结果。
// 名称：FUN_001acf78
// 地址：0x1acf78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001acf78(int param_1)

{
  code *pcVar1;

  *(undefined4 *)(param_1 + 0xae0) = 0;
  *(undefined4 *)(param_1 + 0xae4) = 0;
  *(undefined4 *)(param_1 + 0xae8) = 0;
  *(undefined4 *)(param_1 + 0xaec) = 0;
  *(undefined4 *)(param_1 + 0xaf0) = 0;
  *(undefined4 *)(param_1 + 0xaf4) = 0;
  *(undefined4 *)(param_1 + 0xaf8) = 0;
  *(undefined4 *)(param_1 + 0xafc) = 0;
  *(undefined4 *)(param_1 + 0xb00) = 0;
  *(undefined4 *)(param_1 + 0xb04) = 0;
  *(undefined4 *)(param_1 + 0xac8) = 0;
  *(undefined4 *)(param_1 + 0xacc) = 0;
  *(undefined4 *)(param_1 + 0xb08) = 0;
  *(undefined4 *)(param_1 + 0xb0c) = 0;
  *(undefined4 *)(param_1 + 0xe74) = 0xffffffff;
  *(byte *)(param_1 + 0xbb4) = *(byte *)(param_1 + 0xbb4) & 0xfd;
  *(byte *)(param_1 + 0xf20) = *(byte *)(param_1 + 0xf20) & 0xfe;
  *(undefined4 *)(param_1 + 0xe68) = 0;
  *(undefined4 *)(param_1 + 0xe6c) = 0;
  *(undefined4 *)(param_1 + 0xe70) = 0;
  *(undefined4 *)(param_1 + 0xe78) = 0;
  *(undefined4 *)(param_1 + 0xe7c) = 0;
  *(undefined4 *)(param_1 + 0xe80) = 0;
  *(undefined4 *)(param_1 + 0xe84) = 0;
  *(undefined4 *)(param_1 + 0xe88) = 0;
  *(undefined4 *)(param_1 + 0xe8c) = 0;
  *(undefined4 *)(param_1 + 0xe90) = 0;
  (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xe94));
  pcVar1 = DAT_003624e0;
  *(undefined4 *)(param_1 + 0xe94) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0xe98));
  *(undefined4 *)(param_1 + 0xe98) = 0;
  *(undefined1 *)(param_1 + 0xea8) = 0;
  *(undefined1 *)(param_1 + 0xedc) = 0;
  *(undefined4 *)(param_1 + 0xed8) = 0;
  *(undefined4 *)(param_1 + 0xf0c) = 0;
  *(undefined4 *)(param_1 + 0xf10) = 0;
  *(undefined4 *)(param_1 + 0xf14) = 0;
  return 0;
}
