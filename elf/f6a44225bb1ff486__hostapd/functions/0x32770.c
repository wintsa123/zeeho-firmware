// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032720，根据条件分支处理。
// 名称：FUN_00032770
// 地址：0x32770
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00032770(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_00032720(2,param_1,param_2);
  if (iVar1 == 0) {
    FUN_00032720(0xf,param_1,param_2,param_4);
    return;
  }
  return;
}
