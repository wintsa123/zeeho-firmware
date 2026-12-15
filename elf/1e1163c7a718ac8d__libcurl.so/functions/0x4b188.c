// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001caf0、FUN_000564c4、FUN_00023bac，操作全局量 DAT_00075874，读写参数对象字段。
// 名称：FUN_0004b188
// 地址：0x4b188
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0004b188(undefined4 param_1,int param_2)

{
  code *pcVar1;

  FUN_0001caf0(param_1,param_2,0);
  FUN_0001caf0(param_1,param_2,1);
  (*DAT_00075874)(*(undefined4 *)(param_2 + 0xa4));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0xa4) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0x84));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0x84) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0xa8));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0xa8) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0x88));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0x88) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0x8c));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0x8c) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0x6c));
  *(undefined4 *)(param_2 + 0x6c) = 0;
  FUN_000564c4(param_2 + 0x16c);
  (*DAT_00075874)(*(undefined4 *)(param_2 + 0xdc));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0xdc) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0xe0));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0xe0) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0xe8));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0xe8) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0xe4));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0xe4) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0xec));
  *(undefined4 *)(param_2 + 0xec) = 0;
  FUN_00023bac(param_2 + 0x234);
  (*DAT_00075874)(*(undefined4 *)(param_2 + 0x44));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0x44) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0x5c));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0x54));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0x54) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0x58));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0x58) = 0;
  (*pcVar1)(*(undefined4 *)(param_2 + 0x2f0));
  *(undefined4 *)(param_2 + 0x2f0) = 0;
  FUN_000564c4(param_2 + 0x128);
  (*DAT_00075874)(*(undefined4 *)(param_2 + 0x2ec));
  pcVar1 = DAT_00075874;
  *(undefined4 *)(param_2 + 0x2ec) = 0;
  (*pcVar1)(param_2);
  return;
}
