// 功能：内部函数：作为内部辅助例程执行数据处理；调用 buffer、FUN_00046efc、FUN_00044ab8、FUN_000467dc、FUN_00044b00，使用字符串 "RSN: Too short IE buffer (%lu bytes)"，并访问全局量 LAB_00044b5e，根据条件分支处理。
// 名称：FUN_00044b26
// 地址：0x44b26
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00044b26(int param_1,undefined1 *param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 uVar7;
  undefined1 *puVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  char cVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;

  uVar14 = *(uint *)(param_1 + 0x478);
  uVar15 = *(uint *)(param_1 + 0x47c);
  if (*(int *)(param_1 + 0x474) == 2) {
    uVar12 = *(uint *)(param_1 + 0x480);
    uVar16 = *(undefined4 *)(param_1 + 0x484);
    if (*(int *)(param_1 + 0x3c0) == 0) {
      uVar4 = 0x16;
    }
    else {
      uVar4 = 0x28;
    }
    if (param_3 < uVar4) {
      pcVar5 = "RSN: Too short IE buffer (%lu bytes)";
      uVar16 = 2;
      uVar14 = param_3;
      goto LAB_00044b5e;
    }
    *param_2 = 0x30;
    param_2[3] = 0;
    puVar8 = param_2 + 4;
    param_2[2] = 1;
    iVar2 = FUN_00046efc(2,uVar15,puVar8,0,param_1,puVar8,param_3);
    if (iVar2 == 0) goto LAB_00044b8c;
    FUN_00044ab8(puVar8,iVar2);
    param_2[8] = 1;
    param_2[9] = 0;
    iVar2 = FUN_00046efc(2,uVar14);
    if ((iVar2 != 0) && ((iVar3 = FUN_000467dc(uVar14), iVar3 != 0 || (uVar14 == 1)))) {
      FUN_00044ab8(param_2 + 10,iVar2);
      param_2[0xe] = 1;
      uVar7 = 0;
      param_2[0xf] = 0;
      if ((uVar12 == 1) || (uVar12 == 2)) {
        param_2[0x10] = 0;
        param_2[0x13] = (char)uVar12;
        param_2[0x11] = 0xf;
        param_2[0x12] = 0xac;
      }
      else {
        if (uVar12 == 0x4000) {
          param_2[0x10] = 0;
          param_2[0x11] = 0x40;
          param_2[0x12] = 0x96;
        }
        else if (uVar12 == 0x20) {
          param_2[0x10] = 0;
          param_2[0x11] = 0xf;
          param_2[0x12] = 0xac;
          uVar7 = 3;
        }
        else if (uVar12 == 0x1000000) {
          param_2[0x10] = 0;
          param_2[0x11] = 0xf;
          param_2[0x12] = 0xac;
          uVar7 = 0xd;
        }
        else if (uVar12 == 0x40) {
          param_2[0x10] = 0;
          param_2[0x11] = 0xf;
          param_2[0x12] = 0xac;
          uVar7 = 4;
        }
        else if (uVar12 == 0x80) {
          param_2[0x10] = 0;
          param_2[0x11] = 0xf;
          param_2[0x12] = 0xac;
          uVar7 = 5;
        }
        else if (uVar12 == 0x100) {
          param_2[0x10] = 0;
          param_2[0x11] = 0xf;
          param_2[0x12] = 0xac;
          uVar7 = 6;
        }
        else if (uVar12 == 0x400) {
          param_2[0x10] = 0;
          param_2[0x11] = 0xf;
          param_2[0x12] = 0xac;
          uVar7 = 8;
        }
        else if (uVar12 == 0x800) {
          param_2[0x10] = 0;
          param_2[0x11] = 0xf;
          param_2[0x12] = 0xac;
          uVar7 = 9;
        }
        else if (uVar12 == 0x20000) {
          param_2[0x10] = 0;
          param_2[0x11] = 0xf;
          param_2[0x12] = 0xac;
          uVar7 = 0xc;
        }
        else if (uVar12 == 0x10000) {
          param_2[0x10] = 0;
          param_2[0x11] = 0xf;
          param_2[0x12] = 0xac;
          uVar7 = 0xb;
        }
        else if ((int)(uVar12 << 8) < 0) {
          param_2[0x10] = 0x50;
          param_2[0x11] = 0x6f;
          param_2[0x12] = 0x9a;
          uVar7 = 2;
        }
        else {
          uVar14 = uVar12;
          if (-1 < (int)(uVar12 << 0x10)) goto LAB_00044e9a;
          param_2[0x10] = 0x50;
          param_2[0x11] = 0x6f;
          param_2[0x12] = 0x9a;
          uVar7 = 1;
        }
        param_2[0x13] = uVar7;
      }
      uVar1 = FUN_00044b00(param_1);
      param_2[0x14] = (char)uVar1;
      param_2[0x15] = (char)((ushort)uVar1 >> 8);
      if (*(int *)(param_1 + 0x3c0) == 0) {
        puVar8 = param_2 + 0x16;
      }
      else {
        param_2[0x16] = 1;
        param_2[0x17] = 0;
        iVar2 = *(int *)(param_1 + 0x3c0);
        puVar6 = (undefined4 *)(param_2 + 0x18);
        puVar9 = (undefined4 *)(iVar2 + 4);
        do {
          puVar10 = puVar9 + 1;
          *puVar6 = *puVar9;
          puVar6 = puVar6 + 1;
          puVar9 = puVar10;
        } while (puVar10 != (undefined4 *)(iVar2 + 0x14));
        puVar8 = param_2 + 0x28;
      }
      iVar2 = FUN_00045484(uVar16);
      if (iVar2 != 0) {
        puVar13 = puVar8;
        if (*(int *)(param_1 + 0x3c0) == 0) {
          puVar8[1] = 0;
          puVar13 = puVar8 + 2;
          *puVar8 = 0;
        }
        uVar16 = FUN_00046efc(2,uVar16);
        FUN_00044ab8(puVar13,uVar16);
        puVar8 = puVar13 + 4;
      }
      iVar2 = (int)puVar8 - (int)param_2;
      cVar11 = (char)iVar2 + -2;
      goto LAB_00044c2e;
    }
LAB_00044bb4:
    pcVar5 = "Invalid pairwise cipher (%d).";
  }
  else {
    if (*(int *)(param_1 + 0x474) != 8) {
      uVar12 = *(uint *)(param_1 + 0x480);
      if (param_3 < 0x18) {
        return -1;
      }
      *param_2 = 0xdd;
      param_2[2] = 0;
      param_2[5] = 1;
      param_2[3] = 0x50;
      param_2[7] = 0;
      param_2[4] = 0xf2;
      param_2[6] = 1;
      iVar2 = FUN_00046efc(1,uVar15,param_3,0xf2,param_1,param_2,param_3);
      if (iVar2 == 0) goto LAB_00044b8c;
      FUN_00044ab8(param_2 + 8,iVar2);
      param_2[0xc] = 1;
      param_2[0xd] = 0;
      iVar2 = FUN_00046efc(1,uVar14);
      if ((iVar2 == 0) || ((iVar3 = FUN_000467dc(uVar14), iVar3 == 0 && (uVar14 != 1))))
      goto LAB_00044bb4;
      FUN_00044ab8(param_2 + 0xe,iVar2);
      param_2[0x12] = 1;
      param_2[0x13] = 0;
      if ((uVar12 == 1) || (uVar12 == 2)) {
        param_2[0x14] = 0;
        param_2[0x17] = (char)uVar12;
        param_2[0x15] = 0x50;
        param_2[0x16] = 0xf2;
      }
      else {
        if (uVar12 == 0x10) {
          param_2[0x15] = 0x50;
          uVar7 = 0xf2;
          param_2[0x14] = 0;
        }
        else {
          uVar14 = uVar12;
          if (uVar12 != 0x4000) {
LAB_00044e9a:
            pcVar5 = "Invalid key management type (%d).";
            goto LAB_00044b90;
          }
          param_2[0x14] = 0;
          param_2[0x15] = 0x40;
          uVar7 = 0x96;
        }
        param_2[0x16] = uVar7;
        param_2[0x17] = 0;
      }
      iVar2 = 0x18;
      cVar11 = '\x16';
LAB_00044c2e:
      param_2[1] = cVar11;
      return iVar2;
    }
    if (param_3 < 0x16) {
      return -1;
    }
    *param_2 = 0xdd;
    param_2[2] = 0x50;
    param_2[3] = 0x6f;
    param_2[4] = 0x9a;
    param_2[5] = 0x12;
    iVar2 = FUN_00046efc(2,uVar15,param_3,0x12,param_1,param_2,param_3);
    if (iVar2 != 0) {
      FUN_00044ab8(param_2 + 6,iVar2);
      param_2[0xb] = 0;
      param_2[10] = 1;
      iVar2 = FUN_00046efc(2,uVar14);
      if ((iVar2 != 0) && ((iVar3 = FUN_000467dc(uVar14), iVar3 != 0 || (uVar14 == 1)))) {
        FUN_00044ab8(param_2 + 0xc,iVar2);
        param_2[0x11] = 0;
        param_2[0x12] = 0x50;
        param_2[0x10] = 1;
        param_2[0x13] = 0x6f;
        param_2[0x15] = 1;
        param_2[0x14] = 0x9a;
        param_2[1] = 0x14;
        return 0x16;
      }
      goto LAB_00044bb4;
    }
LAB_00044b8c:
    pcVar5 = "Invalid group cipher (%d).";
    uVar14 = uVar15;
  }
LAB_00044b90:
  uVar16 = 4;
LAB_00044b5e:
  FUN_000204c8(uVar16,pcVar5,uVar14);
  return -1;
}
