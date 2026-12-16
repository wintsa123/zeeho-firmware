// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc、FUN_41af54f0、FUN_41af7a16、FUN_41af7890、FUN_41af4df2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af75ea
// 地址：0x41af75ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41af75ea(int param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  size_t __size;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  undefined4 *local_44;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar11 = ((*(int *)(param_1 + 4) << 5) >> 5) * 4;
  __size = *(int *)(param_1 + 8) * iVar11;
  pvVar2 = realloc(*(void **)(param_1 + 0x1c),__size);
  uVar4 = 0;
  if (pvVar2 != (void *)0x0) {
    uVar12 = *(uint *)(param_1 + 4);
    local_44 = (undefined4 *)((int)pvVar2 + __size);
    iVar8 = *(int *)(param_1 + 0x24);
    piVar1 = (int *)(param_1 + 0x18);
    iVar13 = (int)pvVar2 + *(int *)(param_1 + 0x10);
    *(void **)(param_1 + 0x1c) = pvVar2;
    if (*(int *)(*piVar1 + 4) == 0) {
      FUN_41af54f0(piVar1,0x100);
      iVar10 = 0;
      do {
        puVar3 = (undefined4 *)FUN_41af7a16(piVar1,iVar10);
        uVar4 = FUN_41af7890(iVar10,iVar10,iVar10);
        iVar10 = iVar10 + 1;
        *puVar3 = uVar4;
      } while (iVar10 != 0x100);
    }
    else {
      iVar10 = 0;
      while( true ) {
        iVar9 = *(int *)(param_1 + 0x18);
        iVar6 = *(int *)(iVar9 + 4);
        if (iVar6 <= iVar10) break;
        uVar4 = *(undefined4 *)(iVar9 + iVar10 * 4 + *(int *)(iVar9 + 0xc));
        puVar3 = (undefined4 *)FUN_41af7a16(piVar1,iVar10);
        uVar4 = FUN_41af4df2(uVar4);
        iVar10 = iVar10 + 1;
        *puVar3 = uVar4;
      }
      local_2c[0] = *(undefined4 *)(iVar9 + (iVar6 + -1) * 4 + *(int *)(iVar9 + 0xc));
      FUN_41af79ac(piVar1,iVar6,0x100 - iVar6,local_2c);
    }
    uVar5 = uVar12 & ~((int)uVar12 >> 0x1f);
    for (iVar10 = 0; iVar10 < *(int *)(param_1 + 8); iVar10 = iVar10 + 1) {
      puVar3 = local_44 + -((iVar11 >> 2) - uVar12);
      pbVar7 = (byte *)(iVar13 - (iVar8 - uVar12));
      iVar13 = *(int *)(param_1 + 0x18);
      pbVar14 = pbVar7;
      local_44 = puVar3;
      while ((int)pbVar7 - (int)pbVar14 < (int)uVar12) {
        pbVar14 = pbVar14 + -1;
        local_44 = local_44 + -1;
        *local_44 = *(undefined4 *)(iVar13 + (short)(ushort)*pbVar14 * 4 + *(int *)(iVar13 + 0xc));
      }
      iVar13 = (int)pbVar7 - uVar5;
      local_44 = puVar3 + -uVar5;
    }
    local_30 = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 **)(param_1 + 0x18) = &QArrayData::shared_null;
    FUN_41af53a2(local_2c,piVar1);
    FUN_41af537c(local_2c);
    FUN_41af537c(&local_30);
    uVar4 = 1;
    *(undefined4 *)(param_1 + 0x20) = 6;
    *(int *)(param_1 + 0x24) = iVar11;
    *(undefined4 *)(param_1 + 0xc) = 0x20;
    *(size_t *)(param_1 + 0x10) = __size;
  }
  return uVar4;
}
