// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_00010f70、FUN_0000d8a4、FUN_00011004，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000110aa
// 地址：0x110aa
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_000110aa(int param_1,uint param_2,uint param_3)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_1 + 0x10);
  iVar4 = (int)param_3 >> 0x1f;
  iVar7 = 0;
  puVar2 = (uint *)(param_1 + 0x14);
  do {
    uVar5 = *puVar2;
    iVar7 = iVar7 + 1;
    lVar1 = (ulonglong)uVar5 * (ulonglong)param_2;
    uVar3 = (uint)lVar1;
    *puVar2 = uVar3 + param_3;
    param_3 = uVar5 * ((int)param_2 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20) +
              iVar4 + (uint)CARRY4(uVar3,param_3);
    iVar4 = 0;
    puVar2 = puVar2 + 1;
  } while (iVar7 < iVar6);
  iVar4 = param_1;
  if (param_3 != 0) {
    if (*(int *)(param_1 + 8) <= iVar6) {
      iVar4 = FUN_00010f70(*(int *)(param_1 + 4) + 1);
      if (iVar4 == 0) {
        return 0;
      }
      FUN_0000d8a4(iVar4 + 0xc,param_1 + 0xc,(*(int *)(param_1 + 0x10) + 2) * 4);
      FUN_00011004(param_1);
    }
    *(uint *)(iVar4 + iVar6 * 4 + 0x14) = param_3;
    *(int *)(iVar4 + 0x10) = iVar6 + 1;
  }
  return iVar4;
}
