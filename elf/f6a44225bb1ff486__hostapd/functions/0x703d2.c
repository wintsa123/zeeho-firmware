// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007020c、FUN_0007025a，根据条件分支处理，返回处理结果。
// 名称：FUN_000703d2
// 地址：0x703d2
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000703d2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_20 [20];

  iVar1 = FUN_0007020c(param_2,param_3,auStack_20);
  if (iVar1 == 0) {
    iVar1 = FUN_0007025a(param_1,auStack_20,param_4);
    iVar1 = -(uint)(iVar1 != 0);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
