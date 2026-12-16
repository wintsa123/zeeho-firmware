// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8，使用字符串 "x_crl.c"，根据条件分支处理。
// 名称：FUN_0004488e
// 地址：0x4488e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0004488e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_00029df8(0x14,"x_crl.c",0x1f0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = param_3;
    puVar1[4] = param_4;
    *puVar1 = 1;
  }
  return puVar1;
}
