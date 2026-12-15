// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f90e、FUN_000295ac、FUN_00040464、FUN_0004098e、FUN_0004033a，使用字符串 "err.c"，并访问全局量 DAT_000e3588，根据条件分支处理。
// 名称：FUN_0001ff4c
// 地址：0x1ff4c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001ff4c(undefined4 param_1)

{
  int iVar1;
  int local_10;
  int local_c;

  FUN_0001f90e();
  local_10 = (**(code **)(DAT_000e3588 + 0x14))(0);
  if (local_10 != 0) {
    FUN_000295ac(9,1,"err.c",0x213);
    local_c = FUN_00040464(local_10,param_1);
    if (((DAT_000e3594 == 1) && (DAT_000e3590 != 0)) &&
       (iVar1 = FUN_0004098e(DAT_000e3590), iVar1 == 0)) {
      FUN_0004033a(DAT_000e3590);
      DAT_000e3590 = 0;
    }
    FUN_000295ac(10,1,"err.c",0x21c);
    (**(code **)(DAT_000e3588 + 0x18))(&local_10);
    if (local_c != 0) {
      FUN_0002019a(local_c);
    }
  }
  return;
}
