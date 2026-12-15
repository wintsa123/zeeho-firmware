// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、CARRY4、FUN_0002533c、FUN_000257f4、FUN_0000a2b6，操作全局量 DAT_0003ef20、DAT_0003ef2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e5a8
// 地址：0x1e5a8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001e5a8(uint *param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int local_44;

  bVar1 = false;
  local_44 = param_1[4] - param_3;
  while (local_44 != 0) {
    iVar8 = *(int *)(*(uint *)param_1[5] & ~DAT_0003ef20);
    iVar7 = param_2 * 0x60 + 0xe0 + iVar8;
    FUN_0000a172(iVar7);
    if (iVar8 == *(int *)(param_4 + 0x10)) {
      uVar3 = *(uint *)(iVar7 + 0x40);
      uVar5 = *(uint *)(iVar7 + 0x30);
      *(uint *)(iVar7 + 0x40) = uVar3 + 1;
      *(uint *)(iVar7 + 0x44) = *(int *)(iVar7 + 0x44) + (uint)(0xfffffffe < uVar3);
      uVar3 = *param_1;
      uVar4 = param_1[1];
      bVar1 = true;
      *(uint *)(iVar7 + 0x30) = uVar3 + uVar5;
      *(uint *)(iVar7 + 0x34) = uVar4 + *(int *)(iVar7 + 0x34) + (uint)CARRY4(uVar3,uVar5);
      *param_1 = 0;
      param_1[1] = 0;
    }
    iVar6 = 0;
    iVar9 = 0;
    do {
      uVar3 = *(uint *)(param_1[5] + iVar9 * 4);
      piVar10 = (int *)(uVar3 & ~DAT_0003ef20);
      if (*piVar10 == iVar8) {
        iVar2 = (uVar3 - (int)piVar10 >> 0xc) - DAT_0003ef2c;
        if (DAT_0003e3d4 != '\0') {
          FUN_0002533c(uVar3,&DAT_0003e628 + param_2 * 0x10,1);
        }
        FUN_000257f4(iVar8,piVar10,uVar3,piVar10 + iVar2 * 3 + 6);
      }
      else {
        *(uint *)(param_1[5] + iVar6 * 4) = uVar3;
        iVar6 = iVar6 + 1;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != local_44);
    FUN_0000a2b6(iVar7);
    local_44 = iVar6;
  }
  if (!bVar1) {
    iVar7 = *(int *)(param_4 + 0x10) + param_2 * 0x60 + 0xe0;
    FUN_0000a172(iVar7);
    uVar4 = *(uint *)(iVar7 + 0x40);
    uVar3 = *(uint *)(iVar7 + 0x30);
    *(uint *)(iVar7 + 0x40) = uVar4 + 1;
    *(uint *)(iVar7 + 0x44) = *(int *)(iVar7 + 0x44) + (uint)(0xfffffffe < uVar4);
    uVar4 = *param_1;
    uVar5 = param_1[1];
    *(uint *)(iVar7 + 0x30) = uVar4 + uVar3;
    *(uint *)(iVar7 + 0x34) = uVar5 + *(int *)(iVar7 + 0x34) + (uint)CARRY4(uVar4,uVar3);
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0000a2b6(iVar7);
  }
  FUN_0000fc50(param_1[5],param_1[5] + (param_1[4] - param_3) * 4,param_3 << 2);
  param_1[4] = param_3;
  if ((int)param_3 < (int)param_1[2]) {
    param_1[2] = param_3;
  }
  return;
}
