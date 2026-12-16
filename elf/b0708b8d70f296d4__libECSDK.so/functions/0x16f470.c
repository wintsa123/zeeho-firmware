// 功能：实现 aevent_setABuffer：设置、写入或发送数据；调用 calloc、FUN_0016f8f4、malloc、__strdup、FUN_0016f840，操作全局量 DAT_00001505，根据条件分支处理，包含循环遍历。
// 名称：aevent_setABuffer
// 地址：0x16f470
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 aevent_setABuffer(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;

  pvVar2 = calloc(1,0xc);
  piVar3 = *(int **)(param_1 + 0x1c);
  *(undefined4 *)((int)pvVar2 + 4) = param_3;
  *(undefined4 *)((int)pvVar2 + 8) = 1;
  piVar4 = (int *)FUN_0016f8f4(piVar3,piVar3 + 1,param_2,pvVar2,pvVar2,unaff_r4,unaff_r5,unaff_r6);
  if (piVar4 != (int *)0x0) {
    (*(code *)piVar3[5])(*piVar4 + 8,pvVar2);
    return 0;
  }
  puVar5 = malloc(0x14);
  if (puVar5 == (uint *)0x0) {
    return 0xffffffff;
  }
  uVar6 = __strdup(param_2);
  bVar1 = *param_2;
  puVar9 = &DAT_00001505;
  puVar5[1] = uVar6;
  while (bVar1 != 0) {
    puVar9 = (undefined1 *)((int)puVar9 * 0x21 ^ (uint)bVar1);
    param_2 = param_2 + 1;
    bVar1 = *param_2;
  }
  *puVar5 = (uint)puVar9;
  uVar6 = (*(code *)piVar3[4])(pvVar2);
  uVar8 = piVar3[2];
  uVar10 = piVar3[1];
  puVar5[2] = uVar6;
  puVar5[4] = 0;
  if (uVar10 <= uVar8) {
    iVar7 = uVar10 << 1;
    if (uVar10 == 0) {
      iVar7 = 1;
    }
    iVar7 = FUN_0016f840(piVar3,iVar7);
    if (iVar7 != 0) {
      FUN_0016f8cc(piVar3 + 3,puVar5);
      return 0xffffffff;
    }
    uVar10 = piVar3[1];
    uVar8 = piVar3[2];
  }
  iVar7 = *piVar3;
  uVar6 = uVar10 - 1 & *puVar5;
  puVar5[4] = *(uint *)(iVar7 + uVar6 * 4);
  *(uint **)(iVar7 + uVar6 * 4) = puVar5;
  piVar3[2] = uVar8 + 1;
  return 0;
}
