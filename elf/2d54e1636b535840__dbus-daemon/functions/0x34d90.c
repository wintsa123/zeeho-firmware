// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_00032770、FUN_00030aec、FUN_000309b0、FUN_00034d28，根据条件分支处理。
// 名称：FUN_00034d90
// 地址：0x34d90
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00034d90(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_20 [16];

  iVar1 = FUN_0003096c(auStack_20);
  if (iVar1 != 0) {
    iVar1 = FUN_00032770(auStack_20,param_2);
    if (iVar1 != 0) {
      FUN_00030aec(auStack_20,param_1,param_2);
      FUN_000309b0(auStack_20);
      return;
    }
    FUN_000309b0(auStack_20);
  }
  FUN_00034d28(param_1,param_2);
  return;
}
