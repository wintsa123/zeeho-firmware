// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fc84、FUN_00020326、FUN_0003ffa8，使用字符串 "v3_lib.c"，并访问全局量 DAT_000e4cfc，根据条件分支处理。
// 名称：FUN_00046cbe
// 地址：0x46cbe
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00046cbe(undefined4 param_1)

{
  int iVar1;

  if ((DAT_000e4cfc == 0) && (DAT_000e4cfc = FUN_0003fc84(0x46d51), DAT_000e4cfc == 0)) {
    FUN_00020326(0x22,0x68,0x41,"v3_lib.c",0x4c);
    return false;
  }
  iVar1 = FUN_0003ffa8(DAT_000e4cfc,param_1);
  if (iVar1 == 0) {
    FUN_00020326(0x22,0x68,0x41,"v3_lib.c",0x50);
  }
  return iVar1 != 0;
}
