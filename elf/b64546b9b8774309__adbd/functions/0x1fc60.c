// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f90e、FUN_000295ac、FUN_00040464，使用字符串 "err.c"，并访问全局量 DAT_000e3588，根据条件分支处理。
// 名称：FUN_0001fc60
// 地址：0x1fc60
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fc60(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_0001f90e();
  iVar1 = (*(code *)*DAT_000e3588)(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_000295ac(9,1,"err.c",0x1a7);
    uVar2 = FUN_00040464(iVar1,param_1);
    FUN_000295ac(10,1,"err.c",0x1a9);
  }
  return uVar2;
}
