// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、CARRY4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_420faa84
// 地址：0x420faa84
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

undefined8 FUN_420faa84(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar2 = *param_2;
  do {
    DataMemoryBarrier(0x1b);
    uVar1 = *param_1;
    DataMemoryBarrier(0x1b);
    uVar3 = *param_2;
    bVar4 = uVar2 != uVar3;
    uVar2 = uVar3;
  } while (bVar4);
  if ((int)(uVar1 & uVar3) < 0) {
    uVar1 = uVar1 + 0x80000000;
  }
  return CONCAT44((uVar3 >> 1 & 0x3fffffff) + (uint)CARRY4(uVar3 * -0x80000000,uVar1),
                  uVar3 * -0x80000000 + uVar1);
}
