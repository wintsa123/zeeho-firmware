// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f2c、FUN_00042048，使用字符串 "ssl/statem/extensions_srvr.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041268
// 地址：0x41268
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00041268(int param_1,undefined4 param_2)

{
  int iVar1;

  if (((*(int *)(param_1 + 0x8c) != 0) || (*(int *)(param_1 + 0x5b4) != 1)) ||
     (*(int *)(param_1 + 0x534) == 0)) {
    return 2;
  }
  iVar1 = FUN_00023f2c(param_2,0,2);
  if ((iVar1 == 0) || (iVar1 = FUN_00023f2c(param_2,0,2), iVar1 == 0)) {
    FUN_00042048(param_1,0x50,0x1cb,0x44,"ssl/statem/extensions_srvr.c",0x53b);
    return 0;
  }
  return 1;
}
