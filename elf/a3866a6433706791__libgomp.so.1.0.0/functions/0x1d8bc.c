// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_00025f08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d8bc
// 地址：0x1d8bc
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001d8bc(void)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = *(uint **)(iVar4 + 8);
  if (puVar2 == (uint *)0x0) {
    return;
  }
  uVar6 = *puVar2;
  if (uVar6 != 1) {
    iVar5 = *(int *)(iVar4 + 0xc);
    uVar3 = *(int *)(iVar5 + 0x2c) + *(int *)(iVar5 + 0x24);
    if (uVar6 <= uVar3) {
      uVar3 = uVar3 - uVar6;
    }
    iVar7 = *(int *)(iVar4 + 0x14);
    *(int *)(*(int *)(iVar5 + 0x20) + uVar3 * 4) = iVar7;
    iVar4 = *(int *)(iVar5 + 0x24);
    *(int *)(iVar5 + 0x24) = iVar4 + 1;
    if (iVar4 == 0) {
      puVar2 = *(uint **)(puVar2[0xd] + iVar7 * 4);
      uVar6 = *puVar2;
      do {
        DataMemoryBarrier(0x1b);
        ExclusiveAccess(puVar2);
        uVar3 = *puVar2;
        bVar8 = uVar3 != uVar6;
        if (!bVar8) {
          bVar1 = (bool)hasExclusiveAccess(puVar2);
          iVar7 = 1;
          if (bVar1) {
            iVar7 = 0;
            *puVar2 = uVar6 + 1 & 0x7fffffff;
          }
        }
        uVar6 = uVar3;
      } while (bVar8 || iVar7 != 0);
      if ((int)uVar3 < 0) {
        FUN_00025f08();
        return;
      }
    }
  }
  return;
}
