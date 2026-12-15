// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00026d18、FUN_0002091c、FUN_00020448、FUN_00023d54、d，使用字符串 "Could not detach from thread %d (errno %d). "，并访问全局量 DAT_000c2a84，根据条件分支处理。
// 名称：FUN_00026dec
// 地址：0x26dec
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00026dec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_2c [2];

  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  uVar4 = 0;
  do {
    while( true ) {
      uVar1 = FUN_00026d18(param_1 + 4,uVar4);
      uVar2 = FUN_0002091c(0x11,uVar1,0);
      iVar3 = FUN_00020448(uVar2,local_2c);
      if (iVar3 == 0) break;
      if (DAT_000c2a84 == 0) goto LAB_00026e26;
      uVar4 = uVar4 + 1;
      FUN_00023d54("Could not detach from thread %d (errno %d).\n",uVar1,local_2c[0]);
      if (*(uint *)(param_1 + 0x10) <= uVar4) {
        return;
      }
    }
    if (1 < DAT_000c2a84) {
      FUN_00023d54("Detached from thread %d.\n",uVar1);
    }
LAB_00026e26:
    uVar4 = uVar4 + 1;
    if (*(uint *)(param_1 + 0x10) <= uVar4) {
      return;
    }
  } while( true );
}
