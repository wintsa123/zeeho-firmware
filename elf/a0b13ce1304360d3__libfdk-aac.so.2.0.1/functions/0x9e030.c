// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a9094、FUN_000a90b0、FUN_000a77d8、FUN_000a78a8、FUN_000a7810，操作全局量 LAB_0009e2ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e030
// 地址：0x9e030
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_0009e030(int param_1,uint param_2)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  ushort extraout_r1;
  ushort extraout_r1_00;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined2 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint local_4c;
  uint local_48;

  uVar7 = (uint)*(ushort *)(param_1 + 0x2a);
  uVar1 = *(undefined1 *)(param_1 + 0x2e);
  if (0x3f < uVar7) {
    uVar7 = 0x40;
  }
  bVar2 = *(byte *)(param_1 + 0x32);
  bVar3 = *(byte *)(param_1 + 0x28);
  if ((int)(param_2 << 0x1b) < 0) {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffb | 0x10;
  }
  if (*(char *)(param_1 + 1) == '\0') {
    local_48 = 0;
  }
  else {
    iVar14 = param_1 + 0x3c;
    local_4c = 0;
    local_48 = 0;
    do {
      iVar5 = *(int *)(iVar14 + 0x5c);
      if (iVar5 == 0) {
        if (*(char *)(param_1 + 0x30) != '\0') {
          return 1;
        }
        uVar8 = *(byte *)(param_1 + 0x34) - 1;
        uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
        if ((int)local_4c <= (int)uVar8) {
          uVar8 = local_4c;
        }
        iVar5 = uVar8 * 0x70 + param_1;
        iVar12 = *(int *)(iVar5 + 0x9c);
        uVar8 = (uint)*(ushort *)(iVar5 + 0x8e);
        uVar11 = *(undefined2 *)(iVar5 + 0x90);
        if (iVar12 == 0) {
          if (*(char *)(param_1 + 0x2e) != '\0') {
            return 1;
          }
          *(int *)(iVar14 + -4) = param_1;
          goto LAB_0009e2ac;
        }
        *(int *)(iVar14 + -4) = param_1;
        uVar4 = 0;
        iVar9 = 0;
      }
      else {
        uVar8 = *(byte *)(param_1 + 0x34) - 1;
        uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
        if ((int)local_4c <= (int)uVar8) {
          uVar8 = local_4c;
        }
        iVar9 = uVar8 * 0x70 + param_1;
        iVar12 = *(int *)(iVar9 + 0x9c);
        uVar8 = (uint)*(ushort *)(iVar9 + 0x8e);
        uVar11 = *(undefined2 *)(iVar9 + 0x90);
        if ((iVar12 == 0) && (*(char *)(param_1 + 0x2e) != '\0')) {
          return 1;
        }
        *(int *)(iVar14 + -4) = param_1;
        if (*(char *)(param_1 + 0x30) == '\0') {
LAB_0009e2ac:
          uVar4 = 0;
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          piVar6 = (int *)(*(int *)(iVar14 + 100) + -4);
          piVar10 = (int *)(*(int *)(iVar14 + 0x68) + -4);
          do {
            piVar6 = piVar6 + 1;
            *piVar6 = iVar5;
            piVar10 = piVar10 + 1;
            *piVar10 = (uint)bVar2 * 4 + iVar5;
            iVar9 = iVar9 + 1;
            uVar4 = (uint)*(byte *)(param_1 + 0x30);
            iVar5 = iVar5 + (uint)bVar2 * 8;
          } while (iVar9 < (int)uVar4);
        }
      }
      if (iVar9 < (int)(uVar4 + *(byte *)(param_1 + 0x2e))) {
        piVar6 = (int *)(*(int *)(iVar14 + 100) + iVar9 * 4);
        piVar10 = (int *)(iVar9 * 4 + *(int *)(iVar14 + 0x68));
        do {
          FUN_000a9094(uVar8,uVar11);
          iVar9 = iVar9 + 1;
          iVar5 = FUN_000a90b0(uVar8 - extraout_r1,uVar11);
          uVar8 = uVar8 + bVar2 & 0xffff;
          *piVar6 = *(int *)(iVar12 + iVar5 * 4) + (uint)extraout_r1 * 4;
          FUN_000a9094(uVar8,uVar11);
          iVar5 = FUN_000a90b0(uVar8 - extraout_r1_00,uVar11);
          uVar8 = uVar8 + bVar2 & 0xffff;
          *piVar10 = *(int *)(iVar12 + iVar5 * 4) + (uint)extraout_r1_00 * 4;
          piVar6 = piVar6 + 1;
          piVar10 = piVar10 + 1;
        } while (iVar9 < (int)((uint)*(byte *)(param_1 + 0x30) + (uint)*(byte *)(param_1 + 0x2e)));
      }
      uVar8 = *(uint *)(iVar14 + 0x24);
      if (*(uint *)(iVar14 + 0x24) == 0) {
        uVar8 = uVar7;
      }
      uVar4 = *(uint *)(iVar14 + 0x20);
      if (*(uint *)(iVar14 + 0x20) == 0) {
        uVar4 = (uint)bVar3;
      }
      local_4c = local_4c + 1;
      uVar8 = FUN_000a77d8(iVar14,*(undefined4 *)(iVar14 + 0x58),uVar1,uVar4,uVar8,
                           *(undefined1 *)(param_1 + 0x28),*(uint *)(param_1 + 0x20) | param_2);
      iVar14 = iVar14 + 0x70;
      local_48 = local_48 | uVar8;
    } while ((int)local_4c < (int)(uint)*(byte *)(param_1 + 1));
  }
  if (*(char *)(param_1 + 3) != '\0') {
    iVar14 = param_1 + 0x428;
    iVar5 = 0;
    do {
      iVar9 = *(int *)(iVar14 + 0x30);
      uVar13 = *(undefined4 *)(iVar14 + 0x34);
      iVar12 = FUN_000a78a8(iVar14);
      iVar5 = iVar5 + 1;
      uVar8 = *(uint *)(iVar14 + 0x24);
      if (*(uint *)(iVar14 + 0x24) == 0) {
        uVar8 = uVar7;
      }
      uVar4 = (uint)bVar3;
      if (*(uint *)(iVar14 + 0x20) != 0) {
        uVar4 = *(uint *)(iVar14 + 0x20);
      }
      uVar8 = FUN_000a7810(iVar14,*(undefined4 *)(iVar14 + 0x40),uVar1,uVar4,uVar8,
                           *(undefined2 *)(param_1 + 0x2a),*(uint *)(param_1 + 0x20) | param_2);
      local_48 = local_48 | uVar8;
      if (iVar9 != 0) {
        FUN_000a78bc(iVar14,iVar9,uVar13);
      }
      if (iVar12 != 0) {
        FUN_000a786c(iVar14,iVar12);
      }
      iVar14 = iVar14 + 0x44;
    } while (iVar5 < (int)(uint)*(byte *)(param_1 + 3));
  }
  return local_48;
}
