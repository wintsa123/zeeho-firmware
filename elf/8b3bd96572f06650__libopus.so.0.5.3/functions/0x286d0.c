// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xf7e、0x7fffffff、0x800，返回处理结果。
// 名称：FUN_000286d0
// 地址：0x286d0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_000286d0(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if ((int)param_1 < 0) {
    return 0;
  }
  if (0xf7e < (int)param_1) {
    return 0x7fffffff;
  }
  uVar2 = param_1 & 0x7f;
  iVar3 = 1 << ((int)param_1 >> 7 & 0xffU);
  iVar1 = (int)(short)uVar2 * (int)(short)(0x80 - (short)uVar2);
  if ((int)param_1 < 0x800) {
    return iVar3 + (((int)((uint6)((int6)iVar1 * -0xae + (int6)(int)uVar2 * 0x10000) >> 0x10) <<
                    ((int)param_1 >> 7 & 0xffU)) >> 7);
  }
  return (iVar3 >> 7) * (int)((uint6)((int6)iVar1 * -0xae + (int6)(int)uVar2 * 0x10000) >> 0x10) +
         iVar3;
}
