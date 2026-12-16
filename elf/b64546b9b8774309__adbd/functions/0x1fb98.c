// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f90e、FUN_000295ac、FUN_000404fc，使用字符串 "err.c"，并访问全局量 DAT_000e3588，根据条件分支处理。
// 名称：FUN_0001fb98
// 地址：0x1fb98
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fb98(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_0001f90e();
  iVar1 = (*(code *)*DAT_000e3588)(0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_000295ac(5,1,"err.c",0x185);
    uVar2 = FUN_000404fc(iVar1,param_1);
    FUN_000295ac(6,1,"err.c",0x187);
  }
  return uVar2;
}
