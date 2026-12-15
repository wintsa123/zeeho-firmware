// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007628c、VectorSignedToFloat、NAN、CARRY4、FUN_000768f8，操作全局量 LAB_00076b44、LAB_00076ffc，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00076b24
// 地址：0x76b24
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00076b24(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  byte bVar13;
  undefined1 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  float fVar18;
  uint uVar19;
  int iVar20;
  char cVar21;
  uint *puVar22;
  int *piVar23;
  int iVar24;
  byte *pbVar25;
  uint uVar26;
  double *pdVar27;
  int iVar28;
  uint in_fpscr;
  double dVar29;
  double dVar30;
  double dVar31;
  int local_b4;
  int local_90;
  int local_8c;
  double local_88 [10];

  iVar6 = param_1[3];
  local_90 = 0;
  iVar15 = *param_1;
  cVar1 = *(char *)(iVar15 + 0x15);
LAB_00076b44:
  piVar23 = param_1 + 10;
  if ((*(char *)((int)param_1 + 5) == '\0') &&
     ((param_1[6] == 0 || (piVar23 = (int *)param_1[8], piVar23 == (int *)0x0)))) {
    uVar14 = 1;
LAB_00076ffc:
    *(undefined1 *)(param_1 + 1) = uVar14;
    return 0;
  }
  if ((char)piVar23[4] == '\0') {
    uVar14 = 0;
    goto LAB_00076ffc;
  }
  iVar3 = FUN_0007628c(param_1,&local_90);
  if (local_90 != 0) {
    return local_90;
  }
  iVar5 = *(int *)(iVar3 + 0x18);
  uVar16 = (uint)*(byte *)((int)piVar23 + 0x12);
  uVar7 = (uint)CONCAT11(*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 3));
  if (uVar16 < uVar7) goto LAB_00076b9a;
  goto LAB_00076ff0;
LAB_00076b9a:
  while( true ) {
    iVar5 = uVar16 * *(byte *)(iVar15 + 0x16) + iVar5;
    pbVar25 = (byte *)(iVar5 + 4);
    if (iVar6 < 1) break;
    dVar29 = -1.0;
    iVar24 = 0;
    local_b4 = 2;
    while( true ) {
      iVar8 = param_1[4] + iVar24 * 0x18;
      iVar17 = *(int *)(iVar8 + 4);
      if (0x45 < iVar17) break;
      uVar16 = *(uint *)(param_1[4] + iVar24 * 0x18);
      if ((char)piVar23[4] == '\x01') {
        dVar31 = *(double *)(iVar8 + 8);
        uVar16 = *(uint *)(pbVar25 + (uVar16 + 2) * 4);
        fVar18 = (float)(uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                         (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18);
        if (cVar1 == '\x01') {
          dVar30 = (double)VectorSignedToFloat(fVar18,(byte)(in_fpscr >> 0x16) & 3);
        }
        else {
          dVar30 = (double)fVar18;
        }
        switch(iVar17) {
        case 0x42:
          uVar16 = in_fpscr & 0xfffffff | (uint)(dVar31 < dVar30) << 0x1f;
          in_fpscr = uVar16 | (uint)(NAN(dVar31) || NAN(dVar30)) << 0x1c;
          if ((byte)(uVar16 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_00076c20;
          break;
        case 0x43:
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar31 <= dVar30) goto LAB_00076c20;
          break;
        case 0x44:
          goto switchD_00076e12_caseD_44;
        case 0x45:
          uVar16 = in_fpscr & 0xfffffff | (uint)(dVar30 < dVar31) << 0x1f |
                   (uint)(dVar30 == dVar31) << 0x1e;
          in_fpscr = uVar16 | (uint)(NAN(dVar30) || NAN(dVar31)) << 0x1c;
          bVar13 = (byte)(uVar16 >> 0x18);
          if ((bool)(bVar13 >> 6 & 1) || bVar13 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_00076c20;
          break;
        default:
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar30 != dVar31) goto LAB_00076c20;
        }
      }
      else {
        if (iVar17 - 0x41U < 3) {
          uVar26 = *(uint *)(pbVar25 + ((uVar16 & 0xfe) + 2) * 4);
          dVar31 = *(double *)(iVar8 + 8);
          fVar18 = (float)(uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                           (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18);
          if (cVar1 == '\x01') {
            dVar30 = (double)VectorSignedToFloat(fVar18,(byte)(in_fpscr >> 0x16) & 3);
          }
          else {
            dVar30 = (double)fVar18;
          }
          uVar26 = in_fpscr & 0xfffffff | (uint)(dVar31 < dVar30) << 0x1f;
          in_fpscr = uVar26 | (uint)(NAN(dVar31) || NAN(dVar30)) << 0x1c;
          if ((byte)(uVar26 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) goto joined_r0x00076e6c;
          if (iVar17 != 0x41) goto LAB_00076c20;
        }
        else {
          dVar31 = *(double *)(iVar8 + 8);
        }
        uVar16 = *(uint *)((int)(pbVar25 + ((uVar16 & 0xfe) + 2) * 4) + 4);
        fVar18 = (float)(uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                         (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18);
        if (cVar1 == '\x01') {
          dVar30 = (double)VectorSignedToFloat(fVar18,(byte)(in_fpscr >> 0x16) & 3);
        }
        else {
          dVar30 = (double)fVar18;
        }
switchD_00076e12_caseD_44:
        uVar16 = in_fpscr & 0xfffffff | (uint)(dVar30 < dVar31) << 0x1f;
        in_fpscr = uVar16 | (uint)(NAN(dVar30) || NAN(dVar31)) << 0x1c;
        if ((byte)(uVar16 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_00076c20;
      }
joined_r0x00076e6c:
      iVar24 = iVar24 + 1;
      if (iVar6 == iVar24) {
        goto LAB_00076c4e;
      }
    }
    iVar20 = *(int *)(iVar8 + 0x10);
    iVar28 = *(int *)(iVar20 + 0x1c);
    if (iVar17 == 0x47) {
      if ((char)piVar23[4] == '\x01') {
        uVar16 = (uint)*(byte *)(iVar5 + 8) * 0x1000000;
        uVar26 = (uint)*(byte *)(iVar5 + 9) * 0x10000;
        uVar4 = uVar26 + uVar16;
        uVar9 = (uint)*(byte *)(iVar5 + 10) * 0x100;
        uVar10 = uVar9 + uVar4;
        *(uint *)(iVar20 + 0x28) = *(byte *)(iVar5 + 0xb) + uVar10;
        *(uint *)(iVar20 + 0x2c) =
             (uint)*(byte *)(iVar5 + 7) +
             (uint)*(byte *)(iVar5 + 6) * 0x100 +
             (uint)*(byte *)(iVar5 + 5) * 0x10000 + (uint)*pbVar25 * 0x1000000 +
             (uint)CARRY4(uVar26,uVar16) + (uint)CARRY4(uVar9,uVar4) +
             (uint)CARRY4((uint)*(byte *)(iVar5 + 0xb),uVar10);
      }
      local_8c = 0;
      if (0 < iVar28) goto LAB_00076d3a;
LAB_00076d74:
      iVar17 = *piVar23;
      iVar28 = piVar23[1];
      pcVar12 = *(code **)(iVar8 + 8);
      *(double **)(iVar20 + 0x14) = local_88;
      bVar13 = *(byte *)(piVar23 + 4);
      *(int *)(iVar20 + 0x30) = iVar17;
      *(int *)(iVar20 + 0x34) = iVar28;
      *(int *)(iVar20 + 0x40) = iVar17;
      *(int *)(iVar20 + 0x44) = iVar28;
      *(uint *)(iVar20 + 0x20) = bVar13 - 1;
      bVar13 = *(byte *)((int)piVar23 + 0x11);
      *(uint *)(iVar20 + 0x38) = (uint)bVar13;
      *(uint *)(iVar20 + 0x3c) = (uint)bVar13;
      iVar8 = (*pcVar12)(iVar20);
      dVar31 = *(double *)(iVar20 + 0x40);
      in_fpscr = in_fpscr & 0xfffffff;
      if (*(int *)(iVar20 + 0x3c) <= local_b4) {
        local_b4 = *(int *)(iVar20 + 0x3c);
      }
      if (dVar31 < dVar29) {
        dVar29 = dVar31;
      }
      else if (dVar29 < 0.0) {
        dVar29 = dVar31;
      }
      if (iVar8 != 0) {
        return iVar8;
      }
      local_90 = 0;
      if (local_b4 != 0) goto joined_r0x00076e6c;
      goto LAB_00076c20;
    }
    local_8c = 0;
    if (0 < iVar28) {
LAB_00076d3a:
      puVar22 = (uint *)(iVar5 + 0xc);
      iVar2 = 1;
      pdVar27 = local_88;
      do {
        local_8c = iVar2;
        uVar16 = *puVar22;
        puVar22 = puVar22 + 1;
        fVar18 = (float)(uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                         (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18);
        if (cVar1 == '\x01') {
          dVar31 = (double)VectorSignedToFloat(fVar18,(byte)(in_fpscr >> 0x16) & 3);
        }
        else {
          dVar31 = (double)fVar18;
        }
        *pdVar27 = dVar31;
        pdVar27 = pdVar27 + 1;
        iVar2 = local_8c + 1;
      } while (local_8c != iVar28);
    }
    if (iVar17 != 0x46) goto LAB_00076d74;
    local_90 = (**(code **)(iVar8 + 8))(iVar20,iVar28,local_88,&local_8c);
    if (local_8c != 0) {
      if (local_90 != 0) {
        return local_90;
      }
      dVar29 = 0.0;
      goto joined_r0x00076e6c;
    }
    if (local_90 != 0) {
      return local_90;
    }
LAB_00076c20:
    bVar13 = *(char *)((int)piVar23 + 0x12) + 1;
    uVar16 = (uint)bVar13;
    *(byte *)((int)piVar23 + 0x12) = bVar13;
    if (uVar7 <= uVar16) goto LAB_00076ff0;
    iVar5 = *(int *)(iVar3 + 0x18);
  }
  dVar29 = -1.0;
  local_b4._0_1_ = 2;
LAB_00076c4e:
  uVar16 = (uint)*(byte *)((int)piVar23 + 0x12);
  uVar26 = uVar16 + 1;
  cVar21 = (char)piVar23[4] + -1;
  *(char *)((int)piVar23 + 0x12) = (char)uVar26;
  if (cVar21 == '\0') {
    iVar3 = piVar23[2];
    iVar5 = piVar23[3];
  }
  else {
    uVar16 = 0;
    uVar19 = (uint)*(byte *)(iVar5 + 8) * 0x1000000;
    uVar9 = (uint)*(byte *)(iVar5 + 9) * 0x10000;
    uVar10 = uVar9 + uVar19;
    uVar4 = (uint)*(byte *)(iVar5 + 10) * 0x100;
    uVar11 = uVar10 + uVar4;
    iVar3 = *(byte *)(iVar5 + 0xb) + uVar11;
    iVar5 = (uint)*(byte *)(iVar5 + 5) * 0x10000 + (uint)*pbVar25 * 0x1000000 +
            (uint)*(byte *)(iVar5 + 6) * 0x100 + (uint)*(byte *)(iVar5 + 7) +
            (uint)CARRY4(uVar9,uVar19) + (uint)CARRY4(uVar10,uVar4) +
            (uint)CARRY4((uint)*(byte *)(iVar5 + 0xb),uVar11);
  }
  if (uVar7 <= (uVar26 & 0xff)) {
    FUN_000768f8(param_1);
  }
  in_fpscr = in_fpscr & 0xfffffff;
  if (dVar29 < 0.0) {
    dVar29 = 0.0;
  }
  iVar24 = FUN_00076a2c(SUB84(dVar29,0),param_1,cVar21);
  if (iVar24 == 0) {
    return 7;
  }
  *(int *)(iVar24 + 8) = iVar3;
  *(int *)(iVar24 + 0xc) = iVar5;
  *(char *)(iVar24 + 0x12) = (char)uVar16;
  *(undefined1 *)(iVar24 + 0x11) = (undefined1)local_b4;
  if (uVar7 <= uVar16) {
LAB_00076ff0:
    FUN_000768f8(param_1);
  }
  goto LAB_00076b44;
}
