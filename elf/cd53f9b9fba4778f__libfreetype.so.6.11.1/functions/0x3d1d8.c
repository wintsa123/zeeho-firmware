// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d19c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003d1d8
// 地址：0x3d1d8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint * FUN_0003d1d8(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;

  uVar5 = *param_2;
  if (uVar5 == 0) {
    iVar3 = FUN_0003d19c(param_1,1);
    if (iVar3 != 0) {
      return (uint *)0x0;
    }
    puVar2 = *(uint **)(param_1 + 0x20);
    puVar8 = puVar2;
  }
  else {
    uVar7 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    uVar5 = 0;
    iVar3 = 0;
    do {
      iVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + *(byte *)((int)param_2 + iVar1 + 7) + 1;
    } while (uVar7 != uVar5);
    iVar3 = FUN_0003d19c(param_1,iVar3 + 1,param_3);
    if (iVar3 != 0) {
      return (uint *)0x0;
    }
    puVar2 = *(uint **)(param_1 + 0x20);
    param_2 = param_2 + 2;
    puVar8 = puVar2;
    do {
      uVar6 = (uint)*(byte *)((int)param_2 + -3) << 8 | (uint)(byte)param_2[-1] << 0x10 |
              (uint)*(byte *)((int)param_2 + -2);
      iVar3 = *(byte *)((int)param_2 + -1) + 1;
      uVar5 = uVar6 + iVar3;
      puVar4 = puVar8;
      do {
        *puVar4 = uVar6;
        uVar6 = uVar6 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar6 != uVar5);
      uVar7 = uVar7 - 1;
      puVar8 = puVar8 + iVar3;
      param_2 = param_2 + 1;
    } while (uVar7 != 0);
  }
  *puVar8 = 0;
  return puVar2;
}
