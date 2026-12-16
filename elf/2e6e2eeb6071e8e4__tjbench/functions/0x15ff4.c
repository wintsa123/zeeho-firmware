// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getc、FUN_00015e90、FUN_00017140，操作全局量 LAB_00016024、LAB_00016144，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00015ff4
// 地址：0x15ff4
// 组件：tjbench
// 反编译器：Ghidra 12.2

void FUN_00015ff4(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  code *pcVar9;
  uint uVar10;

  iVar2 = getc(*(FILE **)(param_2 + 0xc));
  if (iVar2 != 0x50) {
    puVar8 = (undefined4 *)*param_1;
    puVar8[5] = 0x3f8;
    (*(code *)*puVar8)(param_1);
  }
  iVar2 = getc(*(FILE **)(param_2 + 0xc));
  if (iVar2 < 0x34) {
    if (iVar2 < 0x32) {
LAB_00016024:
      puVar8 = (undefined4 *)*param_1;
      puVar8[5] = 0x3f8;
      (*(code *)*puVar8)(param_1);
    }
  }
  else if (1 < iVar2 - 0x35U) goto LAB_00016024;
  iVar3 = FUN_00015e90(param_1,*(undefined4 *)(param_2 + 0xc),0xffff);
  iVar4 = FUN_00015e90(param_1,*(undefined4 *)(param_2 + 0xc),0xffff);
  uVar5 = FUN_00015e90(param_1,*(undefined4 *)(param_2 + 0xc),0xffff);
  if (uVar5 == 0 || (iVar3 == 0 || iVar4 == 0)) {
    puVar8 = (undefined4 *)*param_1;
    puVar8[5] = 0x3f8;
    (*(code *)*puVar8)(param_1);
  }
  param_1[7] = iVar3;
  param_1[8] = iVar4;
  param_1[0xe] = 8;
  *(uint *)(param_2 + 0x28) = uVar5;
  switch(iVar2) {
  case 0x32:
    iVar2 = *param_1;
    param_1[9] = 1;
    param_1[10] = 1;
    *(int *)(iVar2 + 0x18) = iVar3;
    *(int *)(iVar2 + 0x1c) = iVar4;
    *(undefined4 *)(iVar2 + 0x14) = 0x3fa;
    (**(code **)(iVar2 + 4))(param_1);
    *(undefined4 *)(param_2 + 4) = 0x15fc1;
    goto LAB_00016144;
  case 0x33:
    iVar2 = *param_1;
    param_1[9] = 3;
    param_1[10] = 2;
    *(int *)(iVar2 + 0x18) = iVar3;
    *(int *)(iVar2 + 0x1c) = iVar4;
    *(undefined4 *)(iVar2 + 0x14) = 0x3fc;
    (**(code **)(iVar2 + 4))(param_1,1);
    *(undefined4 *)(param_2 + 4) = 0x15f65;
    goto LAB_00016144;
  default:
    iVar2 = param_1[9] * iVar3;
    if (0xff < uVar5) goto LAB_0001610a;
    goto LAB_0001610c;
  case 0x35:
    iVar2 = *param_1;
    param_1[9] = 1;
    param_1[10] = 1;
    *(int *)(iVar2 + 0x18) = iVar3;
    *(int *)(iVar2 + 0x1c) = iVar4;
    *(undefined4 *)(iVar2 + 0x14) = 0x3f9;
    (**(code **)(iVar2 + 4))(param_1);
    if (uVar5 < 0x100) {
      if (uVar5 == 0xff) {
LAB_00016208:
        iVar2 = param_1[9];
        *(undefined4 *)(param_2 + 4) = 0x15e69;
        pcVar9 = *(code **)param_1[1];
        *(int *)(param_2 + 0x20) = iVar2 * iVar3;
        uVar6 = (*pcVar9)(param_1,1);
        *(undefined4 *)(param_2 + 0x18) = uVar6;
        *(undefined4 *)(param_2 + 0x1c) = uVar6;
        *(undefined4 **)(param_2 + 0x10) = (undefined4 *)(param_2 + 0x1c);
        *(undefined4 *)(param_2 + 0x14) = 1;
        return;
      }
      *(undefined4 *)(param_2 + 4) = 0x15dad;
LAB_000161e6:
      pcVar9 = *(code **)param_1[1];
      *(int *)(param_2 + 0x20) = param_1[9] * iVar3;
      uVar6 = (*pcVar9)(param_1,1);
      *(undefined4 *)(param_2 + 0x18) = uVar6;
      goto LAB_00016144;
    }
    *(undefined4 *)(param_2 + 4) = 0x15df1;
    break;
  case 0x36:
    iVar2 = *param_1;
    param_1[9] = 3;
    param_1[10] = 2;
    *(int *)(iVar2 + 0x18) = iVar3;
    *(int *)(iVar2 + 0x1c) = iVar4;
    *(undefined4 *)(iVar2 + 0x14) = 0x3fb;
    (**(code **)(iVar2 + 4))(param_1,1);
    if (uVar5 < 0x100) {
      if (uVar5 == 0xff) goto LAB_00016208;
      *(undefined4 *)(param_2 + 4) = 0x15c79;
      goto LAB_000161e6;
    }
    *(undefined4 *)(param_2 + 4) = 0x15ce1;
  }
  iVar2 = param_1[9] * iVar3;
LAB_0001610a:
  iVar2 = iVar2 << 1;
LAB_0001610c:
  puVar8 = (undefined4 *)param_1[1];
  *(int *)(param_2 + 0x20) = iVar2;
  uVar6 = (*(code *)*puVar8)(param_1,1);
  *(undefined4 *)(param_2 + 0x18) = uVar6;
LAB_00016144:
  uVar6 = (**(code **)(param_1[1] + 8))(param_1,1,param_1[9] * iVar3);
  uVar10 = uVar5 >> 1;
  pcVar9 = *(code **)param_1[1];
  *(undefined4 *)(param_2 + 0x14) = 1;
  *(undefined4 *)(param_2 + 0x10) = uVar6;
  puVar7 = (undefined1 *)(*pcVar9)(param_1,1,uVar5 + 1);
  *(undefined1 **)(param_2 + 0x24) = puVar7;
  if (-1 < (int)uVar5) {
    uVar1 = FUN_00017140(uVar10,uVar5);
    *puVar7 = uVar1;
    if (uVar5 != 0) {
      iVar2 = 1;
      do {
        uVar10 = uVar10 + 0xff;
        uVar1 = FUN_00017140(uVar10,uVar5);
        *(undefined1 *)(*(int *)(param_2 + 0x24) + iVar2) = uVar1;
        iVar2 = iVar2 + 1;
      } while (iVar2 != uVar5 + 1);
    }
  }
  return;
}
