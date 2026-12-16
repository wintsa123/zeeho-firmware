// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42026744、FUN_420267c0、FUN_42026784、FUN_42026718，读写参数对象字段。
// 名称：FUN_4202120c
// 地址：0x4202120c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202120c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  FUN_42026744(param_1,-*(int *)(param_2 + 0x58));
  FUN_420267c0(param_1,-*(int *)(param_2 + 0x78));
  FUN_42026784(param_1);
  FUN_42026718(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
