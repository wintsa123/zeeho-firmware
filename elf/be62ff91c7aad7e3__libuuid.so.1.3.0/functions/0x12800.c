// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CARRY4、memcpy、FUN_000120d0，操作全局量 LAB_0001100c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012800
// 地址：0x12800
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void FUN_00012800(int param_1,undefined4 *param_2,size_t param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;

  uVar6 = *(uint *)(param_1 + 0x10);
  uVar10 = (uVar6 & 0x1ff) >> 3;
  *(size_t *)(param_1 + 0x10) = param_3 * 8 + uVar6;
  iVar4 = *(int *)(param_1 + 0x14);
  puVar9 = (undefined4 *)(param_1 + 0x18);
  if (CARRY4(param_3 * 8,uVar6)) {
    iVar4 = iVar4 + 1;
  }
  *(size_t *)(param_1 + 0x14) = iVar4 + (param_3 >> 0x1d);
  puVar7 = param_2;
  if ((uVar6 & 0x1f8) != 0) {
    uVar6 = 0x40 - uVar10;
    puVar1 = (undefined4 *)((int)puVar9 + uVar10);
    if (param_3 < uVar6) goto LAB_0001100c;
    puVar7 = (undefined4 *)((int)param_2 + uVar6);
    memcpy(puVar1,param_2,uVar6);
    FUN_000120d0(param_1,puVar9);
    param_3 = (param_3 - 0x40) + uVar10;
  }
  if (param_3 < 0x40) {
    param_2 = puVar7;
  }
  else {
    param_2 = (undefined4 *)((param_3 - 0x40 & 0xffffffc0) + 0x40 + (int)puVar7);
    do {
      puVar11 = puVar7 + 0x10;
      puVar1 = puVar9;
      puVar8 = puVar7;
      do {
        puVar7 = puVar8 + 4;
        uVar2 = puVar8[1];
        uVar5 = puVar8[2];
        uVar3 = puVar8[3];
        *puVar1 = *puVar8;
        puVar1[1] = uVar2;
        puVar1[2] = uVar5;
        puVar1[3] = uVar3;
        puVar1 = puVar1 + 4;
        puVar8 = puVar7;
      } while (puVar7 != puVar11);
      FUN_000120d0(param_1,puVar9);
    } while (puVar7 != param_2);
    param_3 = param_3 & 0x3f;
  }
  puVar1 = puVar9;
LAB_0001100c:
  memcpy(puVar1,param_2,param_3);
  return;
}
