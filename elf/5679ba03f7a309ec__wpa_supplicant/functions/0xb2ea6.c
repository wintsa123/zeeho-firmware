// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b2e90。
// 名称：FUN_000b2ea6
// 地址：0xb2ea6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b2ea6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_3;
  uStack_c = param_2;
  FUN_000b2e90(param_1,1,&uStack_c,&local_10,param_4,param_2);
  return;
}
