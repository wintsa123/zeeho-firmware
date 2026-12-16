// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000e361c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e55d0
// 地址：0xe55d0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000e55d0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c [2];

  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
    uVar3 = DAT_00187970 - 1;
    uVar4 = DAT_00187970 & uVar3;
  }
  else {
    uVar3 = DAT_00187970 - 1;
    uVar4 = DAT_00187970 & uVar3;
  }
  if (uVar4 != 0) {
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar1 = FUN_000e361c(0,uVar3 + param_1 & -DAT_00187970,3,0x4022,0xffffffff,0);
  iVar2 = FUN_000e3604(uVar1,local_1c);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000de130(param_1,param_2,"allocate noreserve",local_1c[0],0);
  }
  FUN_000de394(param_1);
  return uVar1;
}
