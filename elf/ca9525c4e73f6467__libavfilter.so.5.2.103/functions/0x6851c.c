// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000406dc、av_pix_fmt_desc_get、av_log、av_pix_fmt_count_planes、VectorShiftRight，使用字符串 "input #%d link %s SAR %d:%d does not match ou…"，并访问全局量 LAB_000688d0_1，根据条件分支处理。
// 名称：FUN_0006851c
// 地址：0x6851c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006851c(int *param_1)

{
  undefined4 *puVar1;
  sbyte sVar2;
  byte bVar3;
  sbyte sVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined8 uVar18;
  longlong lVar19;
  int local_f8 [4];
  int local_e8 [5];
  int local_d4 [37];
  undefined4 uStack_40;
  undefined8 uStack_38;
  undefined4 *puStack_2c;

  iVar15 = *param_1;
  iVar16 = *(int *)(iVar15 + 0x2c);
  iVar10 = iVar16 + 0x60;
  FUN_000406dc(iVar10,iVar15,*(undefined4 *)(iVar16 + 0x14));
  piVar7 = *(int **)(iVar15 + 0x10);
  *(int *)(iVar16 + 0x84) = iVar16;
  iVar13 = *piVar7;
  *(undefined1 **)(iVar16 + 0x80) = &LAB_000688d0_1;
  iVar14 = *(int *)(iVar13 + 0x14);
  iVar11 = *(int *)(iVar13 + 0x18);
  iVar5 = *(int *)(iVar13 + 0x38);
  iVar8 = *(int *)(iVar13 + 0x3c);
  param_1[5] = iVar14;
  param_1[6] = iVar11;
  param_1[0xe] = iVar5;
  param_1[0xf] = iVar8;
  iVar5 = *(int *)(iVar13 + 0x78);
  param_1[0x1d] = *(int *)(iVar13 + 0x74);
  param_1[0x1e] = iVar5;
  iVar5 = *(int *)(iVar13 + 0x20);
  iVar8 = *(int *)(iVar16 + 0x5c);
  param_1[7] = *(int *)(iVar13 + 0x1c);
  param_1[8] = iVar5;
  sVar2 = *(sbyte *)(iVar8 + 5);
  *(int *)(iVar16 + 0x28) = iVar14;
  *(int *)(iVar16 + 0x1c) = iVar14;
  iVar5 = -(-iVar14 >> sVar2);
  *(int *)(iVar16 + 0x20) = iVar5;
  *(int *)(iVar16 + 0x24) = iVar5;
  bVar3 = *(byte *)(iVar8 + 6);
  *(int *)(iVar16 + 0x38) = iVar11;
  *(int *)(iVar16 + 0x2c) = iVar11;
  iVar5 = -(-iVar11 >> (uint)bVar3);
  *(int *)(iVar16 + 0x30) = iVar5;
  *(int *)(iVar16 + 0x34) = iVar5;
  if (0 < *(int *)(iVar16 + 0x14)) {
    piVar7 = local_f8;
    iVar8 = 0;
    iVar5 = iVar16;
    while( true ) {
      iVar11 = av_pix_fmt_desc_get(*(undefined4 *)(iVar13 + 0x34));
      if ((param_1[7] != *(int *)(iVar13 + 0x1c)) || (param_1[8] != *(int *)(iVar13 + 0x20))) {
        av_log(iVar15,0x10,"input #%d link %s SAR %d:%d does not match output link %s SAR %d:%d\n",
               iVar8,*(undefined4 *)(*(int *)(iVar15 + 0xc) + iVar8 * 0x3c),*(int *)(iVar13 + 0x1c),
               *(int *)(iVar13 + 0x20),**(undefined4 **)(iVar15 + 0x1c),param_1[7],param_1[8]);
        return 0xffffffea;
      }
      iVar14 = *(int *)(iVar13 + 0x14);
      iVar9 = *(int *)(iVar13 + 0x18);
      sVar4 = *(sbyte *)(iVar11 + 5);
      piVar7[8] = iVar14;
      piVar7[5] = iVar14;
      sVar2 = *(sbyte *)(iVar11 + 6);
      iVar14 = -(-iVar14 >> sVar4);
      piVar7[0xc] = iVar9;
      piVar7[6] = iVar14;
      piVar7[7] = iVar14;
      iVar14 = -(-iVar9 >> sVar2);
      uVar6 = *(undefined4 *)(iVar13 + 0x34);
      piVar7[9] = iVar9;
      piVar7[10] = iVar14;
      piVar7[0xb] = iVar14;
      iVar14 = av_pix_fmt_count_planes(uVar6);
      piVar7[4] = iVar14;
      if ((((0 < iVar14) && (*piVar7 = ((*(byte *)(iVar11 + 9) & 0x7f) >> 3) + 1, iVar14 != 1)) &&
          (piVar7[1] = ((*(byte *)(iVar11 + 0xb) & 0x7f) >> 3) + 1, iVar14 != 2)) &&
         (piVar7[2] = ((*(byte *)(iVar11 + 0xd) & 0x7f) >> 3) + 1, iVar14 != 3)) {
        piVar7[3] = ((*(byte *)(iVar11 + 0xf) & 0x7f) >> 3) + 1;
      }
      uVar6 = *(undefined4 *)(iVar13 + 0x3c);
      iVar8 = iVar8 + 1;
      piVar7 = piVar7 + 0xd;
      *(undefined4 *)(iVar5 + 0x1a4) = *(undefined4 *)(iVar13 + 0x38);
      *(undefined4 *)(iVar5 + 0x1a8) = uVar6;
      *(undefined4 *)(iVar5 + 0x1cc) = 1;
      *(undefined4 *)(iVar5 + 0x19c) = 0;
      *(undefined4 *)(iVar5 + 0x1a0) = 0;
      iVar5 = iVar5 + 0x138;
      if (*(int *)(iVar16 + 0x14) <= iVar8) break;
      iVar13 = *(int *)(*(int *)(iVar15 + 0x10) + iVar8 * 4);
    }
  }
  iVar5 = *(int *)(iVar16 + 0x18);
  if (0 < iVar5) {
    iVar11 = *(int *)(iVar16 + 0x40);
    iVar8 = *(int *)(iVar16 + 0x3c);
    if (local_e8[iVar11 * 0xd] <= iVar8) {
LAB_00068844:
      av_log(iVar15,0x10,"input %d does not have %d plane\n",iVar11,iVar8);
      return 0xffffffea;
    }
    iVar9 = *(int *)(iVar16 + 0x5c);
    iVar17 = iVar11 * 0xd + iVar8;
    iVar13 = ((*(byte *)(iVar9 + 9) & 0x7f) >> 3) + 1;
    iVar14 = local_f8[iVar17];
    if (iVar13 != iVar14) {
      uVar6 = 0;
LAB_00068870:
      av_log(iVar15,0x10,"output plane %d depth %d does not match input %d plane %d depth %d\n",
             uVar6,iVar13,iVar11,iVar8,iVar14);
      return 0xffffffea;
    }
    iVar13 = *(int *)(iVar16 + 0x1c);
    iVar14 = local_e8[iVar17 + 1];
    if (iVar13 != iVar14) {
      uVar6 = 0;
LAB_00068858:
      av_log(iVar15,0x10,"output plane %d width %d does not match input %d plane %d width %d\n",
             uVar6,iVar13,iVar11,iVar8,iVar14);
      return 0xffffffea;
    }
    iVar13 = *(int *)(iVar16 + 0x2c);
    iVar14 = local_d4[iVar17];
    if (iVar14 != iVar13) {
      uVar6 = 0;
LAB_00068888:
      av_log(iVar15,0x10,"output plane %d height %d does not match input %d plane %d height %d\n",
             uVar6,iVar13,iVar11,iVar8,iVar14);
      return 0xffffffea;
    }
    if (iVar5 != 1) {
      iVar8 = *(int *)(iVar16 + 0x44);
      iVar11 = *(int *)(iVar16 + 0x48);
      if (local_e8[iVar11 * 0xd] <= iVar8) goto LAB_00068844;
      iVar17 = iVar11 * 0xd + iVar8;
      iVar13 = ((*(byte *)(iVar9 + 0xb) & 0x7f) >> 3) + 1;
      iVar14 = local_f8[iVar17];
      if (iVar14 != iVar13) {
        uVar6 = 1;
        goto LAB_00068870;
      }
      iVar13 = *(int *)(iVar16 + 0x20);
      iVar14 = local_e8[iVar17 + 1];
      if (iVar13 != iVar14) {
        uVar6 = 1;
        goto LAB_00068858;
      }
      iVar13 = *(int *)(iVar16 + 0x30);
      iVar14 = local_d4[iVar17];
      if (iVar14 != iVar13) {
        uVar6 = 1;
        goto LAB_00068888;
      }
      if (iVar5 != 2) {
        iVar11 = *(int *)(iVar16 + 0x50);
        iVar8 = *(int *)(iVar16 + 0x4c);
        if (local_e8[iVar11 * 0xd] <= iVar8) goto LAB_00068844;
        iVar17 = iVar11 * 0xd + iVar8;
        iVar13 = ((*(byte *)(iVar9 + 0xd) & 0x7f) >> 3) + 1;
        iVar14 = local_f8[iVar17];
        if (iVar13 != iVar14) {
          uVar6 = 2;
          goto LAB_00068870;
        }
        iVar13 = *(int *)(iVar16 + 0x24);
        iVar14 = local_e8[iVar17 + 1];
        if (iVar13 != iVar14) {
          uVar6 = 2;
          goto LAB_00068858;
        }
        iVar13 = *(int *)(iVar16 + 0x34);
        iVar14 = local_d4[iVar17];
        if (iVar14 != iVar13) {
          uVar6 = 2;
          goto LAB_00068888;
        }
        if (iVar5 != 3) {
          iVar8 = *(int *)(iVar16 + 0x54);
          iVar11 = *(int *)(iVar16 + 0x58);
          if (local_e8[iVar11 * 0xd] <= iVar8) goto LAB_00068844;
          iVar5 = iVar11 * 0xd + iVar8;
          iVar13 = ((*(byte *)(iVar9 + 0xf) & 0x7f) >> 3) + 1;
          iVar14 = local_f8[iVar5];
          if (iVar13 != iVar14) {
            uVar6 = 3;
            goto LAB_00068870;
          }
          iVar13 = *(int *)(iVar16 + 0x28);
          iVar14 = local_e8[iVar5 + 1];
          if (iVar13 != iVar14) {
            uVar6 = 3;
            goto LAB_00068858;
          }
          iVar13 = *(int *)(iVar16 + 0x38);
          iVar14 = local_d4[iVar5];
          if (iVar13 != iVar14) {
            uVar6 = 3;
            goto LAB_00068888;
          }
        }
      }
    }
  }
  if (*(int *)(iVar16 + 0x6c) != 0) {
LAB_000407d2:
    iVar5 = *(int *)(iVar16 + 0x68);
    if (iVar5 == 0) {
      *(undefined4 *)(iVar16 + 0x8c) = 0xffffffff;
      av_log(iVar10,0x28,"Sync level %u\n",0);
    }
    else {
      iVar11 = 0;
      iVar8 = iVar10;
      do {
        iVar11 = iVar11 + 1;
        *(undefined4 *)(iVar8 + 0x160) = 0;
        *(undefined4 *)(iVar8 + 0x164) = 0x80000000;
        *(undefined4 *)(iVar8 + 0x158) = 0;
        *(undefined4 *)(iVar8 + 0x15c) = 0x80000000;
        iVar8 = iVar8 + 0x138;
      } while (iVar11 != iVar5);
      uVar12 = 0;
      iVar11 = 0;
      *(undefined4 *)(iVar16 + 0x8c) = 0xffffffff;
      iVar8 = iVar10;
      do {
        iVar11 = iVar11 + 1;
        if ((*(char *)(iVar8 + 0x169) != '\x02') && (uVar12 < *(uint *)(iVar8 + 0x16c))) {
          uVar12 = *(uint *)(iVar8 + 0x16c);
        }
        iVar8 = iVar8 + 0x138;
      } while (iVar11 != iVar5);
      if ((uVar12 == 0xffffffff) || (av_log(iVar10,0x28,"Sync level %u\n",uVar12), uVar12 != 0)) {
        *(uint *)(iVar16 + 0x8c) = uVar12;
        return 0;
      }
    }
    *(undefined1 *)(iVar16 + 0x91) = 1;
    return 0;
  }
  iVar5 = *(int *)(iVar16 + 0x68);
  if (iVar5 != 0) {
    puStack_2c = (undefined4 *)(iVar16 + 0x6c);
    iVar8 = 0;
    iVar11 = 0;
    iVar13 = iVar10;
LAB_00040794:
    do {
      if (*(int *)(iVar13 + 0x16c) != 0) {
        if (iVar11 == 0) {
          puVar1 = (undefined4 *)(iVar13 + 0x144);
          uVar6 = *(undefined4 *)(iVar13 + 0x148);
          iVar8 = iVar8 + 1;
          iVar13 = iVar13 + 0x138;
          *puStack_2c = *puVar1;
          puStack_2c[1] = uVar6;
          iVar11 = *(int *)(iVar16 + 0x6c);
          if (iVar8 == iVar5) break;
          goto LAB_00040794;
        }
        iVar15 = *(int *)(iVar13 + 0x148);
        iVar14 = *(int *)(iVar16 + 0x70);
        uStack_38 = VectorShiftRight(CONCAT44(iVar15,iVar15),0x20);
        uVar18 = av_gcd(iVar14,iVar14 >> 0x1f,iVar15,iVar15 >> 0x1f);
        lVar19 = FUN_0007d824(iVar14,iVar14 >> 0x1f,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
        lVar19 = lVar19 * CONCAT44(uStack_38._4_4_,iVar15);
        uVar12 = (uint)lVar19;
        iVar14 = (int)((ulonglong)lVar19 >> 0x20);
        if ((int)(-(uint)(499999 < uVar12) - iVar14) < 0 !=
            (SBORROW4(0,iVar14) != SBORROW4(-iVar14,(uint)(499999 < uVar12)))) {
          iVar11 = 1;
          uStack_40 = 1000000;
          *(undefined4 *)(iVar16 + 0x6c) = 1;
          *(undefined4 *)(iVar16 + 0x70) = 1000000;
          goto LAB_000407c2;
        }
        *(uint *)(iVar16 + 0x70) = uVar12;
        iVar11 = av_gcd(iVar11,iVar11 >> 0x1f,*(int *)(iVar13 + 0x144),
                        *(int *)(iVar13 + 0x144) >> 0x1f);
        *(int *)(iVar16 + 0x6c) = iVar11;
      }
      iVar8 = iVar8 + 1;
      iVar13 = iVar13 + 0x138;
    } while (iVar8 != iVar5);
    if (iVar11 != 0) {
      uStack_40 = *(undefined4 *)(iVar16 + 0x70);
LAB_000407c2:
      av_log(iVar10,0x28,"Selected %d/%d time base\n",iVar11);
      goto LAB_000407d2;
    }
  }
  av_log(iVar10,0x10,"Impossible to set time base\n");
  return 0xffffffea;
}
