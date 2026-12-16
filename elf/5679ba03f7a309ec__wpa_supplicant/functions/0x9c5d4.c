// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098314、FUN_000c47ec、FUN_00098378，操作全局量 LAB_0009c634、LAB_0009c66c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009c5d4
// 地址：0x9c5d4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0009c5d4(int *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  int *piVar8;
  int local_2c [2];

  local_2c[0] = 0;
  iVar3 = FUN_00098314();
  puVar4 = param_2;
  if (param_3 == 8) {
    if (*(char *)(param_1[2] + 0x672) != '\0') {
      pcVar5 = param_2 + (1 - local_2c[0]);
      for (piVar8 = (int *)param_1[0x22a]; piVar8 != param_1 + 0x22a; piVar8 = (int *)*piVar8) {
        if (((piVar8[0xd] != 0) && (0xb < *(uint *)(piVar8[0xd] + 4))) &&
           (piVar8[0x13] != *(int *)(param_1[2] + 0x104))) {
          if ((local_2c[0] == 0) || (puVar6 = puVar4, 0xff < local_2c[0] + 0x11U)) {
            local_2c[0] = 2;
            pcVar5 = puVar4 + 1;
            puVar6 = puVar4 + 2;
            *puVar4 = 0xc9;
          }
          *puVar6 = 0;
          local_2c[0] = local_2c[0] + 0x11;
          puVar6[1] = 0xd;
          puVar6[2] = *(undefined1 *)(*(int *)(piVar8[0xd] + 8) + 10);
          uVar1 = *(undefined1 *)(*(int *)(piVar8[0xd] + 8) + 0xb);
          puVar6[4] = 0xff;
          puVar6[3] = uVar1;
          *(int *)(puVar6 + 5) = piVar8[2];
          *(short *)(puVar6 + 9) = (short)piVar8[3];
          *(int *)(puVar6 + 0xb) = piVar8[0x13];
          iVar2 = piVar8[0x14];
          puVar6[0x10] = 0xfe;
          puVar6[0xf] = (char)iVar2;
          puVar4 = puVar6 + 0x11;
          *pcVar5 = ((char)puVar4 - (char)pcVar5) + -1;
        }
      }
    }
LAB_0009c634:
    if (((iVar3 == 3) && ((int *)*param_1 != (int *)0x0)) && (*(int *)*param_1 != 0)) {
      uVar7 = 0;
      while( true ) {
        iVar3 = *(int *)*param_1;
        if (*(uint *)(iVar3 + 0x18) <= uVar7) break;
        piVar8 = *(int **)(*(int *)(iVar3 + 0x34) + uVar7 * 4);
        if ((piVar8 != (int *)*param_1) &&
           (iVar3 = FUN_000c47ec(*(undefined1 *)(piVar8[3] + 0x18)), iVar3 != 0)) {
          puVar4 = (undefined1 *)FUN_00098378(*(undefined4 *)piVar8[10],param_1,puVar4,local_2c);
        }
        uVar7 = uVar7 + 1;
      }
    }
    if ((*(char *)(param_1[2] + 0x672) == '\0') || (*(uint *)(*param_1 + 0x24) < 2))
    goto LAB_0009c66c;
  }
  else {
    if (param_3 != 0xd) {
      if (param_3 != 5) {
        return param_2;
      }
      goto LAB_0009c634;
    }
    if ((*(uint *)(*param_1 + 0x24) < 2) || (iVar3 != 1)) goto LAB_0009c66c;
  }
  puVar4 = (undefined1 *)FUN_00098378(param_1,param_1,puVar4,local_2c);
LAB_0009c66c:
  if (puVar4 != param_2 + 2) {
    param_2 = puVar4;
  }
  return param_2;
}
