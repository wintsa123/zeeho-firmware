// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_420fac78，根据条件分支处理，包含循环遍历。
// 名称：FUN_420fac5c
// 地址：0x420fac5c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined8 FUN_420fac5c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  do {
    uVar3 = *param_1;
    do {
      ExclusiveAccess(param_1);
      bVar4 = *param_1 == uVar3;
      if (!bVar4) goto LAB_420fac78;
      bVar4 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar4);
    *param_1 = uVar3 + 2;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420fac78:
    if (bVar4) {
      uVar2 = param_1[1];
      uVar1 = uVar2 << 0x1f | uVar3;
      if ((int)(uVar3 + 2) < 0) {
        DataMemoryBarrier(0x1b);
        param_1[1] = uVar2 + 1 | 0x80000000;
        DataMemoryBarrier(0x1b);
        *param_1 = uVar3 + 0x80000002;
        DataMemoryBarrier(0x1b);
        param_1[1] = uVar2 + 1;
        return CONCAT44(uVar2 >> 1,uVar1);
      }
      return CONCAT44(uVar2 >> 1,uVar1);
    }
  } while( true );
}
