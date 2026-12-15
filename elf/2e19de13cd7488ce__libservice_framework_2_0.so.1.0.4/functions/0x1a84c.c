// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、operator_delete、FUN_000170c2，操作全局量 PTR_queryLocalInterface_0002e958、PTR_LAB_0001a970_1_0002e9c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001a84c
// 地址：0x1a84c
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

BBinder * FUN_0001a84c(BBinder *param_1,int param_2,int *param_3)

{
  bool bVar1;
  BBinder *pBVar2;
  undefined **ppuVar3;
  int iVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  int *piVar7;
  BBinder *pBVar8;

  if (param_2 == 0) {
    ppuVar5 = (undefined **)*param_3;
  }
  else {
    ppuVar5 = &PTR_queryLocalInterface_0002e958;
  }
  *(undefined ***)param_1 = ppuVar5;
  if (param_2 == 0) {
    ppuVar3 = (undefined **)param_3[5];
    puVar6 = ppuVar5[-3];
  }
  else {
    puVar6 = (undefined *)0xc4;
    ppuVar3 = &PTR_LAB_0001a970_1_0002e9c8;
  }
  *(undefined ***)(param_1 + (int)puVar6) = ppuVar3;
  *(undefined **)(param_1 + 0xc) = &DAT_0002e9a8;
  piVar7 = *(int **)(param_1 + 0xbc);
  if (piVar7 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar7);
      iVar4 = *piVar7;
      bVar1 = (bool)hasExclusiveAccess(piVar7);
    } while (!bVar1);
    *piVar7 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 + -1 == 0) {
      if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0xc0) + 4))();
      }
      *(undefined4 *)(param_1 + 0xc0) = 0;
      if (*(void **)(param_1 + 0xbc) != (void *)0x0) {
        operator_delete(*(void **)(param_1 + 0xbc),4);
      }
    }
  }
  FUN_000170c2(param_1 + 0xa4);
  pBVar2 = *(BBinder **)(param_1 + 0x98);
  while (param_1 + 0x98 != pBVar2) {
    pBVar8 = *(BBinder **)pBVar2;
    operator_delete(pBVar2);
    pBVar2 = pBVar8;
  }
  FUN_00018060(param_1 + 0x7c);
  *(undefined ***)(param_1 + 0x44) = &PTR_FUN_0001beb0_1_0002e16c;
  FUN_000180be(param_1 + 100,*(undefined4 *)(param_1 + 0x6c));
  FUN_000170c2(param_1 + 0x4c);
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_00019c78_1_0002e0cc;
  FUN_00019c50(param_1 + 0x2c,*(undefined4 *)(param_1 + 0x34));
  FUN_000170c2(param_1 + 0x14);
  android::BBinder::~BBinder(param_1);
  if (param_2 << 0x1e < 0) {
    android::RefBase::~RefBase((RefBase *)(param_1 + 0xc4));
  }
  return param_1;
}
