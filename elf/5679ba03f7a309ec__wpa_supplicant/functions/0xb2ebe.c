// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b2d52。
// 名称：FUN_000b2ebe
// 地址：0xb2ebe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b2ebe(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_3;
  uStack_c = param_2;
  FUN_000b2d52(param_1,0x20,1,&uStack_c,&local_10,param_4);
  return;
}
