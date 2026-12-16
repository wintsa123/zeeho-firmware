// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005a5d0、FUN_0005a602，读写参数对象字段。
// 名称：FUN_0005a61c
// 地址：0x5a61c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0005a61c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_0005a5d0(param_1,*param_2);
  FUN_0005a602(param_1,*(undefined4 *)(param_2 + 4));
  FUN_0005a602(param_1,*(undefined4 *)(param_2 + 8));
  FUN_0005a602(param_1,*(undefined4 *)(param_2 + 0xc),extraout_r2,param_4);
  return;
}
