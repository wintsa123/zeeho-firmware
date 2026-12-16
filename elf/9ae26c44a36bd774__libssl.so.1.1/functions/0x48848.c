// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023f2c、FUN_00042048，使用字符串 "ssl/statem/statem_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00048848
// 地址：0x48848
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00048848(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00023f2c(param_2,*(undefined4 *)(param_1 + 0x5d8),1);
  if (iVar1 == 0) {
    FUN_00042048(param_1,0x50,0x205,0x44,"ssl/statem/statem_lib.c",0x24e);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x5d8) = 0xffffffff;
  return 1;
}
