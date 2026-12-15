// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000153c2、FUN_00017456、FUN_000173e0、FUN_00017774、FUN_00017510，操作全局量 DAT_00032198、LAB_00014150_1。
// 名称：FUN_00013154
// 地址：0x13154
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_00013154(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_000153c2();
  FUN_00017456(DAT_00032198,0,&LAB_00014150_1,param_1,0,param_2,param_3);
  FUN_000173e0(uVar1,&LAB_00014f18_1,param_1,0);
  FUN_00017774();
  FUN_00017510(&LAB_00014150_1,param_1,0);
  FUN_00017450(uVar1);
  return;
}
