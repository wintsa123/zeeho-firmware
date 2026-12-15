// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b1196。
// 名称：FUN_00070a24
// 地址：0x70a24
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00070a24(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = 0x20;
  uStack_8 = param_3;
  FUN_000b1196(param_1,param_2,&local_c,0x20,param_1);
  return;
}
