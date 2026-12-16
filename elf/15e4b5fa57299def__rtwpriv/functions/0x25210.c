// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、FUN_000246d0、FUN_0000a2b6，读写参数对象字段。
// 名称：FUN_00025210
// 地址：0x25210
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00025210(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  FUN_0000a172(param_1 + 8);
  FUN_000246d0(param_1,1);
  FUN_0000a2b6(param_1 + 8,extraout_r1,extraout_r2,param_4);
  return;
}
