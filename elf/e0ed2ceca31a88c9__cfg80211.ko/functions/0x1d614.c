// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __kmalloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d614
// 地址：0x1d614
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint * FUN_0001d614(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;

  if (*(ushort *)(param_1 + 0x22) == 0) {
    return (uint *)0xffffffa1;
  }
  iVar4 = *(int *)(*(int *)(param_2 + 0x14) + 0x294);
  if (((iVar4 == 0) || (uVar8 = *(uint *)(iVar4 + 4), 1 < uVar8)) ||
     (puVar5 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x298), puVar5 == (ushort *)0x0)) {
    return (uint *)0xffffffea;
  }
  uVar3 = (uint)*puVar5;
  if ((int)(uVar3 - 4) < 4) {
    iVar4 = 8;
    uVar9 = 0;
    puVar6 = puVar5;
  }
  else {
    puVar6 = puVar5 + 8;
    uVar3 = (int)puVar5 + uVar3 + 0xc;
    uVar9 = 0;
    do {
      uVar2 = (uint)puVar6[-6];
      iVar4 = uVar3 - (int)puVar6;
      if (uVar2 < 4) break;
      puVar6 = puVar6 + 6;
      if (iVar4 < (int)uVar2) break;
      uVar9 = uVar9 + 1;
      if (uVar2 != 10) {
        return (uint *)0xffffffea;
      }
    } while (3 < (int)(uVar3 - (int)puVar6));
    if ((int)(uint)*(ushort *)(param_1 + 0x22) < (int)uVar9) {
      return (uint *)0xfffffdf4;
    }
    iVar4 = uVar9 * 6 + 8;
  }
  puVar1 = (uint *)__kmalloc(iVar4,0x24080c0,uVar3,puVar6,param_4);
  if (puVar1 == (uint *)0x0) {
    return (uint *)0xfffffff4;
  }
  puVar5 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x298);
  iVar4 = *puVar5 - 4;
  if (3 < iVar4) {
    puVar5 = puVar5 + 2;
    puVar7 = puVar1 + 2;
    do {
      if ((*puVar5 < 4) || (iVar4 < (int)(uint)*puVar5)) break;
      *puVar7 = *(uint *)(puVar5 + 2);
      *(ushort *)(puVar7 + 1) = puVar5[4];
      uVar3 = *puVar5 + 3 & 0xfffffffc;
      iVar4 = iVar4 - uVar3;
      puVar5 = (ushort *)((int)puVar5 + uVar3);
      puVar7 = (uint *)((int)puVar7 + 6);
    } while (3 < iVar4);
  }
  *puVar1 = uVar8;
  puVar1[1] = uVar9;
  return puVar1;
}
