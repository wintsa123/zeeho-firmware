// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000212fc、FUN_0001ddd8、IsPowerOfTwo、FUN_0002a4d0、FUN_00020460，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_000c0a70，根据条件分支处理。
// 名称：FUN_000221d0
// 地址：0x221d0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000221d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_1c [2];

  if (DAT_000c0a70 == 0) {
    DAT_000c0a70 = FUN_000212fc();
    uVar4 = DAT_000c0a70 - 1;
    uVar1 = DAT_000c0a70 & uVar4;
  }
  else {
    uVar4 = DAT_000c0a70 - 1;
    uVar1 = DAT_000c0a70 & uVar4;
  }
  if (uVar1 != 0) {
    FUN_0001ddd8("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  uVar4 = param_1 + uVar4 & -DAT_000c0a70;
  uVar2 = FUN_00020460(0,uVar4,3,0x22,0xffffffff,0);
  iVar3 = FUN_00020448(uVar2,local_1c);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0001ae78(uVar4,param_2,"allocate",local_1c[0],param_3);
  }
  FUN_0001b0dc(uVar4);
  return uVar2;
}
