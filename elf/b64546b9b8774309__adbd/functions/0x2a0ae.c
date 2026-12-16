// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054、FUN_00029df8，使用字符串 "mem.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002a0ae
// 地址：0x2a0ae
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a0ae(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r3;

  uVar1 = 0;
  if (param_1 != 0) {
    FUN_0002a054(param_1);
    uVar1 = extraout_r3;
  }
  uVar1 = FUN_00029df8(param_2,"mem.c",399,uVar1,param_4,param_3);
  return uVar1;
}
