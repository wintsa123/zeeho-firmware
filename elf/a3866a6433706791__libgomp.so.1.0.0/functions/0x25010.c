// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_00026300、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，操作全局量 LAB_000250d6、LAB_000250dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025010
// 地址：0x25010
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00025010(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *__ptr;
  uint *puVar6;
  uint uVar7;
  int *__ptr_00;
  int iVar8;
  bool bVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  __ptr_00 = *(int **)(iVar8 + 8);
  FUN_00026300(__ptr_00 + 0x20);
  if (__ptr_00[0x149] != 0) {
    uVar7 = __ptr_00[0xe];
    do {
      uVar4 = *(uint *)(uVar7 + 0x50);
      puVar6 = (uint *)(uVar7 + 0x50);
      DataMemoryBarrier(0x1b);
      if (uVar4 < 3) {
        do {
          ExclusiveAccess(puVar6);
          bVar9 = *puVar6 == 0;
          if (!bVar9) goto LAB_000250d6;
          bVar9 = (bool)hasExclusiveAccess(puVar6);
        } while (!bVar9);
        *puVar6 = 1;
        bVar9 = true;
LAB_000250d6:
        DataMemoryBarrier(0x1b);
        if ((bVar9) || (uVar4 = FUN_000265c8(puVar6), uVar4 == 0)) goto LAB_000250dc;
      }
      FUN_000253e4(uVar7);
      uVar7 = uVar4;
    } while( true );
  }
  FUN_000253e4(*(undefined4 *)(iVar8 + 0xc));
LAB_0002503a:
  FUN_0001fe78();
  iVar1 = __ptr_00[3];
  iVar2 = __ptr_00[4];
  iVar3 = __ptr_00[5];
  *(int *)(iVar8 + 8) = __ptr_00[2];
  *(int *)(iVar8 + 0xc) = iVar1;
  *(int *)(iVar8 + 0x10) = iVar2;
  *(int *)(iVar8 + 0x14) = iVar3;
  iVar1 = __ptr_00[7];
  iVar2 = __ptr_00[8];
  iVar3 = __ptr_00[9];
  *(int *)(iVar8 + 0x18) = __ptr_00[6];
  *(int *)(iVar8 + 0x1c) = iVar1;
  *(int *)(iVar8 + 0x20) = iVar2;
  *(int *)(iVar8 + 0x24) = iVar3;
  iVar1 = __ptr_00[0xb];
  *(int *)(iVar8 + 0x28) = __ptr_00[10];
  *(int *)(iVar8 + 0x2c) = iVar1;
  if (*(int *)(iVar8 + 0x18) != 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x42230);
      bVar9 = (bool)hasExclusiveAccess(0x42230);
    } while (!bVar9);
    DataMemoryBarrier(0x1b);
    DAT_00042230 = DAT_00042230 + (1 - *__ptr_00);
    FUN_0002608c(__ptr_00 + 0x20);
  }
  pvVar5 = (void *)__ptr_00[0x4c];
  while (pvVar5 != (void *)0x0) {
    __ptr = *(void **)((int)pvVar5 + 0x30);
    free(pvVar5);
    if (__ptr == (void *)0x0) break;
    pvVar5 = *(void **)((int)__ptr + 0x30);
    free(__ptr);
  }
  if ((*(int *)(iVar8 + 8) != 0) || (*__ptr_00 == 1)) {
    free(__ptr_00);
    return;
  }
  iVar8 = *(int *)(iVar8 + 0x3c);
  pvVar5 = *(void **)(iVar8 + 0xc);
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  *(int **)(iVar8 + 0xc) = __ptr_00;
  return;
LAB_000250dc:
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(puVar6);
    uVar4 = *puVar6;
    bVar9 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar9);
  *puVar6 = uVar7;
  if (uVar4 != 1) {
    FUN_000266a4(puVar6);
  }
  FUN_000253e4(uVar7);
  goto LAB_0002503a;
}
