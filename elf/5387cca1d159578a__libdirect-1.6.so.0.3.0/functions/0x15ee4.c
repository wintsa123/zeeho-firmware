// 功能：实现 direct_armasm_memcpy：处理相关业务逻辑；调用 SCARRY4、SBORROW4，操作全局量 LAB_000161c4、LAB_000162e4，根据条件分支处理，包含循环遍历。
// 名称：direct_armasm_memcpy
// 地址：0x15ee4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

longlong direct_armasm_memcpy(uint *param_1,uint *param_2,int param_3)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;

  if (param_2 < param_1) {
    param_2 = (uint *)((int)param_2 + param_3);
    param_1 = (uint *)((int)param_1 + param_3);
    iVar8 = param_3 + -4;
    iVar10 = iVar8;
    if (param_3 < 4) goto LAB_000161c4;
    uVar11 = (uint)param_1 & 3;
    if (uVar11 != 0) {
      puVar7 = (uint *)((int)param_2 + -1);
      *(undefined1 *)((int)param_1 + -1) = *(undefined1 *)puVar7;
      puVar3 = (uint *)((int)param_1 + -1);
      if (1 < uVar11) {
        puVar7 = (uint *)((int)param_2 + -2);
        *(undefined1 *)((int)param_1 + -2) = *(undefined1 *)puVar7;
        puVar3 = (uint *)((int)param_1 + -2);
      }
      param_1 = puVar3;
      param_2 = puVar7;
      if (2 < uVar11) {
        param_2 = (uint *)((int)puVar7 + -1);
        param_1 = (uint *)((int)param_1 + -1);
        *(undefined1 *)param_1 = *(undefined1 *)param_2;
      }
      iVar10 = iVar8 - uVar11;
      bVar16 = iVar8 < (int)uVar11;
      iVar8 = iVar10;
      if (bVar16) goto LAB_000161c4;
    }
    uVar11 = (uint)param_2 & 3;
    if (uVar11 == 0) {
      iVar9 = iVar8 + -8;
      if (7 < iVar8) {
        iVar8 = iVar8 + -0x1c;
        iVar10 = iVar8;
        if (0x13 < iVar9) {
          do {
            uVar14 = param_2[-2];
            uVar12 = param_2[-3];
            uVar11 = param_2[-4];
            param_1[-1] = param_2[-1];
            param_1[-2] = uVar14;
            param_1[-3] = uVar12;
            param_1[-4] = uVar11;
            puVar7 = param_2 + -5;
            uVar14 = param_2[-6];
            uVar12 = param_2[-7];
            uVar11 = param_2[-8];
            param_2 = param_2 + -8;
            param_1[-5] = *puVar7;
            param_1[-6] = uVar14;
            param_1[-7] = uVar12;
            param_1[-8] = uVar11;
            param_1 = param_1 + -8;
            iVar8 = iVar10 + -0x20;
            bVar16 = 0x1f < iVar10;
            iVar10 = iVar8;
          } while (bVar16);
        }
        if (-0x11 < iVar8) {
          puVar7 = param_2 + -1;
          uVar14 = param_2[-2];
          uVar12 = param_2[-3];
          uVar11 = param_2[-4];
          param_2 = param_2 + -4;
          param_1[-1] = *puVar7;
          param_1[-2] = uVar14;
          param_1[-3] = uVar12;
          param_1[-4] = uVar11;
          param_1 = param_1 + -4;
          iVar8 = iVar8 + -0x10;
        }
        iVar9 = iVar8 + 0x14;
        if (-0x15 < iVar8) {
          puVar7 = param_2 + -1;
          uVar12 = param_2[-2];
          uVar11 = param_2[-3];
          param_2 = param_2 + -3;
          param_1[-1] = *puVar7;
          param_1[-2] = uVar12;
          param_1[-3] = uVar11;
          param_1 = param_1 + -3;
          iVar9 = iVar8 + 8;
        }
      }
      iVar10 = iVar9 + 8;
      if (-9 < iVar9) {
        if (iVar9 + 8 < 4) {
          param_2 = param_2 + -1;
          param_1 = param_1 + -1;
          *param_1 = *param_2;
          iVar10 = iVar9 + 4;
        }
        else {
          puVar7 = param_2 + -1;
          uVar11 = param_2[-2];
          param_2 = param_2 + -2;
          param_1[-1] = *puVar7;
          param_1[-2] = uVar11;
          param_1 = param_1 + -2;
          iVar10 = iVar9;
        }
      }
      goto LAB_000161c4;
    }
    param_2 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar12 = *param_2;
    if (1 < uVar11) {
      if (uVar11 == 2) {
        if (iVar8 < 0xc) {
LAB_000162e4:
          do {
            uVar11 = uVar12 << 0x10;
            param_2 = param_2 + -1;
            uVar12 = *param_2;
            param_1 = param_1 + -1;
            *param_1 = uVar11 | uVar12 >> 0x10;
            iVar10 = iVar8 + -4;
            bVar16 = 3 < iVar8;
            iVar8 = iVar10;
          } while (bVar16);
        }
        else {
          iVar8 = iVar8 + -0xc;
          do {
            iVar9 = iVar8;
            uVar11 = uVar12 << 0x10;
            uVar13 = param_2[-1];
            uVar15 = param_2[-2];
            uVar14 = param_2[-3];
            uVar12 = param_2[-4];
            param_2 = param_2 + -4;
            param_1[-1] = uVar11 | uVar13 >> 0x10;
            param_1[-2] = uVar13 << 0x10 | uVar15 >> 0x10;
            param_1[-3] = uVar15 << 0x10 | uVar14 >> 0x10;
            param_1[-4] = uVar14 << 0x10 | uVar12 >> 0x10;
            param_1 = param_1 + -4;
            iVar8 = iVar9 + -0x10;
          } while (0xf < iVar9);
          iVar10 = iVar9 + -4;
          iVar8 = iVar10;
          if (-0xd < iVar9 + -0x10) goto LAB_000162e4;
        }
        param_2 = (uint *)((int)param_2 + 2);
        goto LAB_000161c4;
      }
      if (iVar8 < 0xc) {
LAB_00016278:
        do {
          uVar11 = uVar12 << 8;
          param_2 = param_2 + -1;
          uVar12 = *param_2;
          param_1 = param_1 + -1;
          *param_1 = uVar11 | uVar12 >> 0x18;
          iVar10 = iVar8 + -4;
          bVar16 = 3 < iVar8;
          iVar8 = iVar10;
        } while (bVar16);
      }
      else {
        iVar8 = iVar8 + -0xc;
        do {
          iVar9 = iVar8;
          uVar11 = uVar12 << 8;
          uVar13 = param_2[-1];
          uVar15 = param_2[-2];
          uVar14 = param_2[-3];
          uVar12 = param_2[-4];
          param_2 = param_2 + -4;
          param_1[-1] = uVar11 | uVar13 >> 0x18;
          param_1[-2] = uVar13 << 8 | uVar15 >> 0x18;
          param_1[-3] = uVar15 << 8 | uVar14 >> 0x18;
          param_1[-4] = uVar14 << 8 | uVar12 >> 0x18;
          param_1 = param_1 + -4;
          iVar8 = iVar9 + -0x10;
        } while (0xf < iVar9);
        iVar10 = iVar9 + -4;
        iVar8 = iVar10;
        if (-0xd < iVar9 + -0x10) goto LAB_00016278;
      }
      param_2 = (uint *)((int)param_2 + 3);
      goto LAB_000161c4;
    }
    if (iVar8 < 0xc) {
LAB_00016350:
      do {
        uVar11 = uVar12 << 0x18;
        param_2 = param_2 + -1;
        uVar12 = *param_2;
        param_1 = param_1 + -1;
        *param_1 = uVar11 | uVar12 >> 8;
        iVar10 = iVar8 + -4;
        bVar16 = 3 < iVar8;
        iVar8 = iVar10;
      } while (bVar16);
    }
    else {
      iVar8 = iVar8 + -0xc;
      do {
        iVar9 = iVar8;
        uVar11 = uVar12 << 0x18;
        uVar13 = param_2[-1];
        uVar15 = param_2[-2];
        uVar14 = param_2[-3];
        uVar12 = param_2[-4];
        param_2 = param_2 + -4;
        param_1[-1] = uVar11 | uVar13 >> 8;
        param_1[-2] = uVar13 << 0x18 | uVar15 >> 8;
        param_1[-3] = uVar15 << 0x18 | uVar14 >> 8;
        param_1[-4] = uVar14 << 0x18 | uVar12 >> 8;
        param_1 = param_1 + -4;
        iVar8 = iVar9 + -0x10;
      } while (0xf < iVar9);
      iVar10 = iVar9 + -4;
      iVar8 = iVar10;
      if (-0xd < iVar9 + -0x10) goto LAB_00016350;
    }
    param_2 = (uint *)((int)param_2 + 1);
LAB_000161c4:
    if (iVar10 == -4) {
      return CONCAT44(param_2,param_1);
    }
    puVar4 = (undefined1 *)((int)param_2 + -1);
    puVar1 = (undefined1 *)((int)param_1 + -1);
    *puVar1 = *puVar4;
    if (1 < iVar10 + 4) {
      puVar4 = (undefined1 *)((int)param_2 + -2);
      puVar1 = (undefined1 *)((int)param_1 + -2);
      *puVar1 = *puVar4;
    }
    if (2 < iVar10 + 4) {
      puVar4 = puVar4 + -1;
      puVar1 = puVar1 + -1;
      *puVar1 = *puVar4;
    }
    return CONCAT44(puVar4,puVar1);
  }
  if (param_2 == param_1) {
    return ZEXT48(param_2) << 0x20;
  }
  iVar8 = param_3 + -4;
  puVar3 = param_1;
  puVar7 = param_2;
  iVar10 = iVar8;
  if (param_3 < 4) goto LAB_00015f84;
  puVar6 = param_1;
  if (((uint)param_1 & 3) != 0) {
    iVar9 = 4 - ((uint)param_1 & 3);
    *(char *)param_1 = (char)*param_2;
    puVar2 = (uint *)((int)param_1 + 1);
    puVar6 = (uint *)((int)param_2 + 1);
    if (1 < iVar9) {
      puVar6 = (uint *)((int)param_2 + 2);
      puVar2 = (uint *)((int)param_1 + 2);
      *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
    }
    puVar3 = puVar2;
    puVar7 = puVar6;
    if (2 < iVar9) {
      puVar7 = (uint *)((int)puVar6 + 1);
      puVar3 = (uint *)((int)puVar2 + 1);
      *(char *)puVar2 = (char)*puVar6;
    }
    iVar10 = iVar8 - iVar9;
    bVar16 = iVar8 < iVar9;
    iVar8 = iVar10;
    puVar6 = puVar3;
    param_2 = puVar7;
    if (bVar16) goto LAB_00015f84;
  }
  uVar11 = (uint)param_2 & 3;
  if (uVar11 == 0) {
    iVar9 = iVar8 + -8;
    if (7 < iVar8) {
      iVar8 = iVar8 + -0x1c;
      if (0x13 < iVar9) {
        do {
          iVar10 = iVar8;
          puVar3 = param_2;
          puVar7 = puVar6;
          uVar11 = puVar3[1];
          uVar12 = puVar3[2];
          uVar14 = puVar3[3];
          *puVar7 = *puVar3;
          puVar7[1] = uVar11;
          puVar7[2] = uVar12;
          puVar7[3] = uVar14;
          uVar11 = puVar3[5];
          uVar12 = puVar3[6];
          uVar14 = puVar3[7];
          param_2 = puVar3 + 8;
          puVar7[4] = puVar3[4];
          puVar7[5] = uVar11;
          puVar7[6] = uVar12;
          puVar7[7] = uVar14;
          puVar6 = puVar7 + 8;
          iVar8 = iVar10 + -0x20;
        } while (0x1f < iVar10);
        if (-0x11 < iVar8) {
          uVar11 = *param_2;
          uVar12 = puVar3[9];
          uVar14 = puVar3[10];
          uVar15 = puVar3[0xb];
          param_2 = puVar3 + 0xc;
          *puVar6 = uVar11;
          puVar7[9] = uVar12;
          puVar7[10] = uVar14;
          puVar7[0xb] = uVar15;
          puVar6 = puVar7 + 0xc;
          iVar8 = iVar10 + -0x30;
        }
      }
      bVar17 = SCARRY4(iVar8,0x14);
      iVar9 = iVar8 + 0x14;
      bVar16 = iVar9 < 0;
      do {
        if (bVar16 == bVar17) {
          uVar11 = *param_2;
          uVar12 = param_2[1];
          uVar14 = param_2[2];
          param_2 = param_2 + 3;
          *puVar6 = uVar11;
          puVar6[1] = uVar12;
          puVar6[2] = uVar14;
          puVar6 = puVar6 + 3;
          bVar17 = SBORROW4(iVar9,0xc);
          iVar9 = iVar9 + -0xc;
          bVar16 = iVar9 < 0;
        }
      } while (bVar16 == bVar17);
    }
    puVar3 = puVar6;
    puVar7 = param_2;
    iVar10 = iVar9 + 8;
    if (-9 < iVar9) {
      if (iVar9 + 8 < 4) {
        puVar7 = param_2 + 1;
        puVar3 = puVar6 + 1;
        *puVar6 = *param_2;
        iVar10 = iVar9 + 4;
      }
      else {
        uVar11 = param_2[1];
        puVar7 = param_2 + 2;
        *puVar6 = *param_2;
        puVar6[1] = uVar11;
        puVar3 = puVar6 + 2;
        iVar10 = iVar9;
      }
    }
    goto LAB_00015f84;
  }
  puVar7 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar12 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (uVar11 < 3) {
    if (uVar11 == 2) {
      puVar2 = puVar7;
      if (iVar8 < 0xc) {
LAB_000160a8:
        do {
          uVar11 = uVar12 >> 0x10;
          puVar7 = puVar2 + 1;
          uVar12 = *puVar2;
          puVar3 = puVar6 + 1;
          *puVar6 = uVar11 | uVar12 << 0x10;
          iVar10 = iVar8 + -4;
          bVar16 = 3 < iVar8;
          puVar6 = puVar3;
          puVar2 = puVar7;
          iVar8 = iVar10;
        } while (bVar16);
      }
      else {
        iVar8 = iVar8 + -0xc;
        do {
          iVar9 = iVar8;
          uVar11 = uVar12 >> 0x10;
          uVar14 = *puVar7;
          uVar15 = puVar7[1];
          uVar13 = puVar7[2];
          uVar12 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar6 = uVar11 | uVar14 << 0x10;
          puVar6[1] = uVar14 >> 0x10 | uVar15 << 0x10;
          puVar6[2] = uVar15 >> 0x10 | uVar13 << 0x10;
          puVar6[3] = uVar13 >> 0x10 | uVar12 << 0x10;
          puVar6 = puVar6 + 4;
          iVar8 = iVar9 + -0x10;
        } while (0xf < iVar9);
        iVar10 = iVar9 + -4;
        puVar3 = puVar6;
        puVar2 = puVar7;
        iVar8 = iVar10;
        if (-0xd < iVar9 + -0x10) goto LAB_000160a8;
      }
      puVar7 = (uint *)((int)puVar7 + -2);
      goto LAB_00015f84;
    }
    puVar2 = puVar7;
    if (iVar8 < 0xc) {
LAB_0001603c:
      do {
        uVar11 = uVar12 >> 8;
        puVar7 = puVar2 + 1;
        uVar12 = *puVar2;
        puVar3 = puVar6 + 1;
        *puVar6 = uVar11 | uVar12 << 0x18;
        iVar10 = iVar8 + -4;
        bVar16 = 3 < iVar8;
        puVar6 = puVar3;
        puVar2 = puVar7;
        iVar8 = iVar10;
      } while (bVar16);
    }
    else {
      iVar8 = iVar8 + -0xc;
      do {
        iVar9 = iVar8;
        uVar11 = uVar12 >> 8;
        uVar14 = *puVar7;
        uVar15 = puVar7[1];
        uVar13 = puVar7[2];
        uVar12 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar6 = uVar11 | uVar14 << 0x18;
        puVar6[1] = uVar14 >> 8 | uVar15 << 0x18;
        puVar6[2] = uVar15 >> 8 | uVar13 << 0x18;
        puVar6[3] = uVar13 >> 8 | uVar12 << 0x18;
        puVar6 = puVar6 + 4;
        iVar8 = iVar9 + -0x10;
      } while (0xf < iVar9);
      iVar10 = iVar9 + -4;
      puVar3 = puVar6;
      puVar2 = puVar7;
      iVar8 = iVar10;
      if (-0xd < iVar9 + -0x10) goto LAB_0001603c;
    }
    puVar7 = (uint *)((int)puVar7 + -3);
    goto LAB_00015f84;
  }
  puVar2 = puVar7;
  if (iVar8 < 0xc) {
LAB_00016114:
    do {
      uVar11 = uVar12 >> 0x18;
      puVar7 = puVar2 + 1;
      uVar12 = *puVar2;
      puVar3 = puVar6 + 1;
      *puVar6 = uVar11 | uVar12 << 8;
      iVar10 = iVar8 + -4;
      bVar16 = 3 < iVar8;
      puVar6 = puVar3;
      puVar2 = puVar7;
      iVar8 = iVar10;
    } while (bVar16);
  }
  else {
    iVar8 = iVar8 + -0xc;
    do {
      iVar9 = iVar8;
      uVar11 = uVar12 >> 0x18;
      uVar14 = *puVar7;
      uVar15 = puVar7[1];
      uVar13 = puVar7[2];
      uVar12 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar6 = uVar11 | uVar14 << 8;
      puVar6[1] = uVar14 >> 0x18 | uVar15 << 8;
      puVar6[2] = uVar15 >> 0x18 | uVar13 << 8;
      puVar6[3] = uVar13 >> 0x18 | uVar12 << 8;
      puVar6 = puVar6 + 4;
      iVar8 = iVar9 + -0x10;
    } while (0xf < iVar9);
    iVar10 = iVar9 + -4;
    puVar3 = puVar6;
    puVar2 = puVar7;
    iVar8 = iVar10;
    if (-0xd < iVar9 + -0x10) goto LAB_00016114;
  }
  puVar7 = (uint *)((int)puVar7 + -1);
LAB_00015f84:
  if (iVar10 == -4) {
    return CONCAT44(puVar7,param_1);
  }
  *(char *)puVar3 = (char)*puVar7;
  puVar1 = (undefined1 *)((int)puVar3 + 1);
  puVar4 = (undefined1 *)((int)puVar7 + 1);
  if (1 < iVar10 + 4) {
    puVar4 = (undefined1 *)((int)puVar7 + 2);
    puVar1 = (undefined1 *)((int)puVar3 + 2);
    *(undefined1 *)((int)puVar3 + 1) = *(undefined1 *)((int)puVar7 + 1);
  }
  puVar5 = puVar4;
  if (2 < iVar10 + 4) {
    puVar5 = puVar4 + 1;
    *puVar1 = *puVar4;
  }
  return CONCAT44(puVar5,param_1);
}
