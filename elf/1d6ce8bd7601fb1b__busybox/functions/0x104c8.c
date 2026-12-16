// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009191c、FUN_0002603c、FUN_00091542、FUN_000914b6、FUN_000299c4，使用字符串 "Not an array"，并访问全局量 DAT_000d9a80，按多分支选择处理路径。
// 名称：FUN_000104c8
// 地址：0x104c8
// 组件：busybox
// 反编译器：Ghidra 12.2

uint * FUN_000104c8(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  int iVar14;
  uint *unaff_r7;
  char *unaff_r8;
  uint uVar15;
  undefined *puVar16;
  uint *puVar17;
  uint *unaff_r10;
  uint uVar18;
  uint in_fpscr;
  undefined4 uVar19;
  undefined4 extraout_s1;
  undefined8 uVar20;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  double unaff_d8;
  double unaff_d9;
  double dVar21;
  double dVar22;
  undefined4 local_60;
  uint local_5c;
  uint *local_4c [2];

  if (param_1 == (uint *)0x0) {
    puVar2 = (uint *)FUN_0009191c(param_2,0);
    return puVar2;
  }
  iVar3 = FUN_0002603c(2);
  do {
    iVar8 = DAT_000d9a80;
    uVar13 = *param_1;
    local_4c[0] = (uint *)param_1[2];
    *(uint *)(DAT_000d9a80 + -0x38) = param_1[1];
    uVar18 = (uVar13 & 0xffff) >> 8;
    if (uVar18 == 1) {
      if ((*local_4c[0] & 0xff00) == 0x2700) {
        uVar18 = local_4c[0][2];
      }
      else {
        if ((*local_4c[0] & 0xff00) != 0x1800) {
          pcVar6 = "Not an array";
          goto LAB_0001057e;
        }
        uVar18 = local_4c[0][2] * 0x18 + *(int *)(iVar8 + 0x8c);
      }
      if (local_4c[0][3] == 0) {
        FUN_00091542(uVar18);
        FUN_000914b6();
      }
      else {
        FUN_000104c8(local_4c[0][3],iVar3);
        uVar4 = FUN_000299c4();
        uVar5 = FUN_00091542(uVar18);
        FUN_000915e8(uVar5,uVar4);
      }
      goto switchD_000105f0_caseD_2;
    }
    if ((int)(uVar13 << 0xf) < 0) {
      unaff_r7 = (uint *)FUN_000104c8(local_4c[0],iVar3);
    }
    if ((int)(uVar13 << 0xe) < 0) {
      unaff_r10 = (uint *)FUN_000104c8(param_1[3],iVar3 + 0x18);
    }
    if ((int)(uVar13 << 0xd) < 0) {
      unaff_r8 = (char *)FUN_000299c4(unaff_r7);
    }
    if ((int)(uVar13 << 0xc) < 0) {
      local_60 = FUN_000299c4(unaff_r10);
    }
    if ((int)(uVar13 << 0xb) < 0) {
      uVar4 = FUN_0009182a(unaff_r7);
      unaff_d9 = (double)CONCAT44(extraout_s1,uVar4);
    }
    uVar15 = uVar13 & 0x7f;
    uVar5 = SUB84(unaff_d9,0);
    uVar4 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    switch(uVar18) {
    case 2:
      break;
    case 3:
      *(uint *)(iVar8 + -0x3c) = param_1[2];
      break;
    case 4:
    case 5:
      if (param_1[3] == 0) {
        puVar16 = &DAT_000d9120;
      }
      else {
        piVar10 = (int *)FUN_00026208(*(undefined4 *)(iVar8 + -0x44),local_60);
        if (*piVar10 == 0) {
          pcVar6 = "w";
          if (uVar15 == 0x7c) {
            iVar7 = FUN_0008a7f4(local_60);
            *piVar10 = iVar7;
            if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_00097726("popen");
            }
            piVar10[5] = 1;
          }
          else {
            if (uVar15 != 0x77) {
              pcVar6 = "a";
            }
            iVar7 = FUN_00080ea4(local_60,pcVar6);
            *piVar10 = iVar7;
          }
        }
        puVar16 = (undefined *)*piVar10;
      }
      if ((uVar13 & 0xff00) == 0x400) {
        if (local_4c[0] == (uint *)0x0) {
          uVar4 = FUN_000299c4(*(undefined4 *)(iVar8 + 0x34));
          FUN_0009ca14(uVar4,puVar16);
        }
        else {
          while (local_4c[0] != (uint *)0x0) {
            uVar4 = FUN_00091444(local_4c);
            piVar10 = (int *)FUN_000104c8(uVar4,iVar3);
            if (*piVar10 << 0x1f < 0) {
              uVar5 = *(undefined4 *)(iVar8 + -0x20);
              uVar4 = FUN_000299c4(*(undefined4 *)(iVar8 + 0x14));
              FUN_0009182a(piVar10);
              FUN_00029914(uVar5,0xf0,uVar4,1);
              uVar4 = *(undefined4 *)(iVar8 + -0x20);
            }
            else {
              uVar4 = FUN_000299c4();
            }
            FUN_0009ca14(uVar4,puVar16);
            if (local_4c[0] != (uint *)0x0) {
              uVar4 = FUN_000299c4(*(undefined4 *)(iVar8 + 0x1c));
              FUN_0009ca14(uVar4,puVar16);
            }
          }
        }
        uVar4 = FUN_000299c4(*(undefined4 *)(DAT_000d9a80 + 0x20));
        FUN_0009ca14(uVar4,puVar16);
      }
      else {
        uVar4 = FUN_0002b084();
        FUN_0009ca14(uVar4,puVar16);
        FUN_0008603c(uVar4);
      }
      FUN_0008a560(puVar16);
      break;
    case 6:
      iVar8 = FUN_00091542(unaff_r10);
      iVar7 = *(int *)(iVar8 + 0xc);
      if ((*unaff_r7 & 0x800) == 0) {
        *unaff_r7 = *unaff_r7 | 0x800;
        uVar18 = 0;
      }
      else {
        uVar18 = unaff_r7[5];
      }
      puVar11 = (undefined4 *)FUN_000976be(iVar7 + 0x11);
      unaff_r7[5] = (uint)puVar11;
      puVar11[2] = uVar18;
      *puVar11 = puVar11 + 3;
      puVar11[1] = puVar11 + 3;
      for (uVar18 = 0; uVar18 < *(uint *)(iVar8 + 4); uVar18 = uVar18 + 1) {
        for (iVar7 = *(int *)(*(int *)(iVar8 + 0x10) + uVar18 * 4); iVar7 != 0;
            iVar7 = *(int *)(iVar7 + 0x18)) {
          FUN_0008b908(*puVar11,iVar7 + 0x1c);
          FUN_00091464(puVar11);
        }
      }
      break;
    case 7:
      iVar8 = FUN_0009187e(unaff_r7);
LAB_000106d6:
      if (iVar8 == 0) goto LAB_000106c4;
      goto LAB_000106b6;
    default:
switchD_000105f0_caseD_8:
      pcVar6 = "Possible syntax error";
LAB_0001057e:
                    /* WARNING: Subroutine does not return */
      FUN_00025f94(pcVar6);
    case 10:
      FUN_0002acd8((int)(longlong)unaff_d9);
    case 0x27:
      param_2 = (uint *)param_1[2];
      if (param_2 == *(uint **)(iVar8 + 0x50)) {
        FUN_00029bc0();
      }
LAB_000108c6:
      if (param_1[3] != 0) {
        uVar4 = FUN_00091542(param_2);
        param_2 = (uint *)FUN_00026208(uVar4,local_60);
      }
      break;
    case 0xb:
      goto switchD_000105f0_caseD_b;
    case 0xc:
      *(undefined4 *)(iVar8 + -0x10) = 1;
switchD_000105f0_caseD_b:
      *(undefined4 *)(iVar8 + -0x14) = 1;
switchD_000105f0_caseD_28:
      FUN_0009148a(param_2);
      break;
    case 0xd:
      if ((*local_4c[0] & 0xff00) != 0x1300) {
        iVar8 = FUN_0002b1cc();
        goto LAB_000106d6;
      }
      if ((-1 < (int)(uVar13 << 10)) && (iVar8 = FUN_0002b1cc(local_4c[0][2]), iVar8 == 0))
      goto LAB_000106c4;
      *param_1 = *param_1 | 0x200000;
      iVar8 = FUN_0002b1cc(local_4c[0][3]);
      if (iVar8 != 0) {
        *param_1 = *param_1 & 0xffdfffff;
      }
LAB_000106b6:
      param_1 = (uint *)param_1[4];
      break;
    case 0xe:
      puVar2 = (uint *)unaff_r7[5];
      if (puVar2[1] < *puVar2) {
        uVar4 = FUN_00091464(puVar2 + 1);
        FUN_00091932(unaff_r7,uVar4);
        goto LAB_000106b6;
      }
      uVar18 = puVar2[2];
      FUN_0008603c();
      unaff_r7[5] = uVar18;
LAB_000106c4:
      param_1 = (uint *)param_1[3];
      break;
    case 0x10:
    case 0x22:
      uVar19 = FUN_0009182a(unaff_r10);
      dVar21 = (double)CONCAT44(extraout_s1_02,uVar19);
      switch(uVar15) {
      case 0x25:
        in_fpscr = in_fpscr & 0xfffffff;
        if (dVar21 == 0.0) {
LAB_00010df6:
          pcVar6 = "Division by zero";
          goto LAB_0001057e;
        }
        FUN_000a008e(SUB84(unaff_d9 / dVar21,0),(int)((ulonglong)(unaff_d9 / dVar21) >> 0x20));
        dVar22 = (double)FUN_0008f9c4();
        unaff_d9 = unaff_d9 + -dVar22 * dVar21;
        break;
      case 0x26:
        unaff_d9 = (double)FUN_00017d50(uVar5,uVar4,uVar19,extraout_s1_02);
        break;
      case 0x2a:
        unaff_d9 = unaff_d9 * dVar21;
        break;
      case 0x2b:
        unaff_d9 = unaff_d9 + dVar21;
        break;
      case 0x2d:
        unaff_d9 = unaff_d9 - dVar21;
        break;
      case 0x2f:
        in_fpscr = in_fpscr & 0xfffffff;
        if (dVar21 == 0.0) goto LAB_00010df6;
        unaff_d9 = unaff_d9 / dVar21;
      }
      if ((uVar13 & 0xff00) == 0x1000) {
      }
      else {
        param_2 = unaff_r7;
      }
      param_2 = (uint *)FUN_000918f2(SUB84(unaff_d9,0),param_2);
      break;
    case 0x11:
      param_2 = (uint *)FUN_0002a8f8(param_1,param_2);
      break;
    case 0x13:
    case 0x15:
      if ((uVar13 & 0xff00) == 0x1300) {
        puVar12 = (undefined1 *)FUN_000299c4(*(undefined4 *)(iVar8 + 0x30));
      }
      else {
        puVar12 = &DAT_000a750b;
      }
      uVar4 = FUN_000974ee("%s%s%s",unaff_r8,puVar12,local_60);
      goto LAB_00010c80;
    case 0x14:
      FUN_0009182a(unaff_r7);
      if ((((*unaff_r7 ^ 0x4000) & 0x4201) == 0) ||
         (FUN_0009182a(unaff_r10), ((*unaff_r10 ^ 0x4000) & 0x4201) == 0)) {
        uVar4 = FUN_000299c4(unaff_r7);
        uVar5 = FUN_000299c4(unaff_r10);
        if (*(int *)(iVar8 + -0x1c) == 0) {
          uVar4 = FUN_0008b8ec(uVar4,uVar5);
        }
        else {
          uVar4 = FUN_0008b7cc();
        }
        dVar21 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
      }
      else {
        uVar4 = FUN_0009182a(unaff_r7);
        uVar5 = FUN_0009182a(unaff_r10);
        dVar21 = (double)CONCAT44(extraout_s1_03,uVar4) - (double)CONCAT44(extraout_s1_04,uVar5);
      }
      uVar18 = uVar13 & 0x7e;
      if (uVar18 == 4) {
        in_fpscr = in_fpscr & 0xfffffff;
        local_5c = (uint)(dVar21 == 0.0);
      }
      else if (uVar18 < 5) {
        if (uVar18 == 0) {
          uVar18 = in_fpscr & 0xfffffff | (uint)(dVar21 < 0.0) << 0x1f |
                   (uint)(dVar21 == 0.0) << 0x1e;
          in_fpscr = uVar18 | (uint)NAN(dVar21) << 0x1c;
          bVar1 = (byte)(uVar18 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
            local_5c = 0;
          }
          else {
            local_5c = 1;
          }
        }
        else if (uVar18 == 2) {
          uVar18 = in_fpscr & 0xfffffff | (uint)(dVar21 < 0.0) << 0x1f;
          in_fpscr = uVar18 | (uint)NAN(dVar21) << 0x1c;
          local_5c = (uint)((byte)(uVar18 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1));
        }
      }
      uVar18 = uVar13 & 1 ^ local_5c ^ 1;
      goto LAB_0001095a;
    case 0x16:
      switch(uVar15) {
      case 0:
        FUN_000a008e(uVar5,uVar4);
        uVar18 = FUN_0008f9c4();
        goto LAB_00010b10;
      case 1:
        uVar4 = FUN_0008877c();
        dVar21 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        unaff_d8 = dVar21 / 2147483647.0;
        break;
      case 2:
        uVar18 = FUN_000178d0(uVar5,uVar4);
        goto LAB_00010b10;
      case 3:
        uVar18 = FUN_00017990(uVar5,uVar4);
        goto LAB_00010b10;
      case 4:
        uVar18 = FUN_00017b48(uVar5,uVar4);
        goto LAB_00010b10;
      case 5:
        uVar18 = FUN_00018200(uVar5,uVar4);
        goto LAB_00010b10;
      case 6:
        uVar18 = FUN_0009fb9a(uVar5,uVar4);
LAB_00010b10:
        unaff_d8 = (double)(ulonglong)uVar18;
        break;
      case 7:
        uVar4 = *(undefined4 *)(iVar8 + 0x90);
        if (local_4c[0] == (uint *)0x0) {
          iVar7 = FUN_0009e9e4();
        }
        else {
          iVar7 = (uint)(0.0 < unaff_d9) * (int)(longlong)unaff_d9;
        }
        *(int *)(iVar8 + 0x90) = iVar7;
        unaff_d8 = (double)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        FUN_0008876c();
        break;
      case 8:
        uVar4 = FUN_0009e9e4(0);
        unaff_d8 = (double)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        break;
      case 9:
        if (local_4c[0] == (uint *)0x0) {
          unaff_r8 = (char *)FUN_000299c4(*(undefined4 *)(iVar8 + 0x34));
LAB_00010ba2:
          uVar4 = FUN_0008b934(unaff_r8);
        }
        else {
          if (-1 < (int)(*unaff_r7 << 0x1e)) goto LAB_00010ba2;
          uVar4 = *(undefined4 *)unaff_r7[5];
        }
        unaff_d8 = (double)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        break;
      case 10:
        FUN_00097222();
        if ((unaff_r8 != (char *)0x0) && (*unaff_r8 != '\0')) {
          iVar8 = FUN_0008881c(unaff_r8);
          iVar8 = iVar8 >> 8;
          goto LAB_00010bde;
        }
        unaff_d8 = 0.0;
        break;
      case 0xb:
        if (local_4c[0] == (uint *)0x0) {
          puVar16 = &DAT_000d9120;
        }
        else {
          if ((unaff_r8 == (char *)0x0) || (*unaff_r8 == '\0')) {
            FUN_00097222();
            break;
          }
          puVar11 = (undefined4 *)FUN_00026208(*(undefined4 *)(iVar8 + -0x44),unaff_r8);
          puVar16 = (undefined *)*puVar11;
        }
        FUN_0008a560(puVar16);
        break;
      case 0xc:
        piVar10 = (int *)FUN_000914f4(*(undefined4 *)(iVar8 + -0x44),unaff_r8);
        if (piVar10 == (int *)0x0) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          if (*piVar10 != 0) {
            if (piVar10[5] == 0) {
              iVar8 = FUN_0009c61e();
            }
            else {
              iVar8 = FUN_0009ce92();
            }
          }
          FUN_0008603c(piVar10[1]);
          iVar7 = DAT_000d9a80;
          FUN_000915e8(*(undefined4 *)(DAT_000d9a80 + -0x44),unaff_r8);
          if (iVar8 != 0) {
            puVar11 = (undefined4 *)FUN_000986b4();
            uVar20 = VectorSignedToFloat(*puVar11,(byte)(in_fpscr >> 0x16) & 3);
            FUN_000918f2((int)uVar20,*(undefined4 *)(iVar7 + 0x44));
          }
        }
LAB_00010bde:
        unaff_d8 = (double)VectorSignedToFloat(iVar8,(byte)(in_fpscr >> 0x16) & 3);
      }
      uVar4 = SUB84(unaff_d8,0);
      goto LAB_00010904;
    case 0x17:
      uVar4 = FUN_0009182a(unaff_r10);
      iVar7 = (int)(longlong)(double)CONCAT44(extraout_s1_01,uVar4);
      if (iVar7 < 0) {
        pcVar6 = "Access to negative field";
        goto LAB_0001057e;
      }
      if (iVar7 == 0) {
        param_2 = *(uint **)(iVar8 + 0x34);
      }
      else {
        FUN_00029bc0();
        if (*(int *)(iVar8 + -0x34) < iVar7) {
          FUN_00026198(iVar7);
        }
        param_2 = (uint *)(*(int *)(iVar8 + -0x2c) + iVar7 * 0x18 + -0x18);
      }
      break;
    case 0x18:
      param_2 = (uint *)(param_1[2] * 0x18 + *(int *)(iVar8 + 0x8c));
      goto LAB_000108c6;
    case 0x19:
      iVar7 = *(int *)param_1[3];
      if ((iVar7 == 0) && (((int *)param_1[3])[1] == 0)) {
        pcVar6 = "Call to undefined function";
        goto LAB_0001057e;
      }
      puVar9 = (uint *)FUN_0002603c(iVar7 + 1);
      puVar2 = puVar9;
      do {
        puVar17 = puVar2 + 6;
        if (local_4c[0] == (uint *)0x0) break;
        uVar4 = FUN_00091444(local_4c);
        uVar18 = FUN_000104c8(uVar4,iVar3);
        FUN_000918b8(puVar2,uVar18);
        *puVar2 = *puVar2 | 0x2000;
        uVar15 = *(uint *)param_1[3];
        puVar2[5] = uVar18;
        puVar2 = puVar17;
      } while ((uint)(((int)puVar17 - (int)puVar9 >> 3) * -0x55555555) < uVar15);
      uVar4 = *(undefined4 *)(iVar8 + 0x8c);
      *(uint **)(iVar8 + 0x8c) = puVar9;
      uVar5 = *(undefined4 *)(iVar8 + -0x3c);
      param_2 = (uint *)FUN_000104c8(*(undefined4 *)(param_1[3] + 4),param_2);
      *(undefined4 *)(iVar8 + -0x3c) = uVar5;
      FUN_000260bc(*(undefined4 *)(iVar8 + 0x8c));
      *(undefined4 *)(iVar8 + 0x8c) = uVar4;
      break;
    case 0x1a:
    case 0x20:
      if (local_4c[0] == (uint *)0x0) {
        if (*(int *)(iVar8 + -0x50) == 0) {
          uVar4 = FUN_0002a84c();
          *(undefined4 *)(iVar8 + -0x50) = uVar4;
        }
        piVar10 = *(int **)(iVar8 + -0x50);
        if (piVar10 != (int *)0x0) goto LAB_00010a58;
      }
      else {
        piVar10 = (int *)FUN_00026208(*(undefined4 *)(iVar8 + -0x44),unaff_r8);
        if (*piVar10 == 0) {
          if ((uVar13 & 0xff00) == 0x2000) {
            iVar8 = FUN_0008a7f4(unaff_r8,&DAT_000a7bb9);
            *piVar10 = iVar8;
            piVar10[5] = 1;
          }
          else {
            iVar8 = FUN_000804c4(unaff_r8);
            *piVar10 = iVar8;
          }
        }
LAB_00010a58:
        if (*piVar10 != 0) {
          if (param_1[3] == 0) {
            unaff_r10 = *(uint **)(DAT_000d9a80 + 0x34);
          }
          iVar7 = FUN_0002a018(piVar10,unaff_r10);
          iVar8 = DAT_000d9a80;
          if ((0 < iVar7) && (local_4c[0] == (uint *)0x0)) {
            FUN_00091998(*(undefined4 *)(DAT_000d9a80 + 0x48));
            FUN_00091998(*(undefined4 *)(iVar8 + 0x4c));
          }
          uVar20 = VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
          uVar4 = (undefined4)uVar20;
          goto LAB_00010904;
        }
      }
      puVar11 = (undefined4 *)FUN_000986b4();
      uVar20 = VectorSignedToFloat(*puVar11,(byte)(in_fpscr >> 0x16) & 3);
      FUN_000918f2((int)uVar20,*(undefined4 *)(DAT_000d9a80 + 0x44));
      uVar4 = 0;
      goto LAB_00010904;
    case 0x1b:
      uVar4 = FUN_00091542(unaff_r10);
      iVar8 = FUN_000914f4(uVar4,unaff_r8);
      uVar4 = 0;
      if (iVar8 == 0) {
        uVar4 = 0;
      }
      goto LAB_00010904;
    case 0x1c:
      iVar8 = FUN_0009187e(unaff_r7);
      if (iVar8 != 0) {
LAB_00010d7c:
        uVar18 = FUN_0002b1cc(param_1[3]);
        goto LAB_0001095a;
      }
      uVar4 = 0;
      goto LAB_00010904;
    case 0x1d:
      iVar8 = FUN_0009187e(unaff_r7);
      if (iVar8 == 0) goto LAB_00010d7c;
      uVar4 = 0;
      goto LAB_00010904;
    case 0x1e:
      local_4c[0] = (uint *)param_1[3];
      goto LAB_00010916;
    case 0x1f:
      param_2 = (uint *)FUN_000918b8(unaff_r7,unaff_r10);
      break;
    case 0x21:
      local_4c[0] = param_1;
      unaff_r8 = (char *)FUN_000299c4(*(undefined4 *)(iVar8 + 0x34));
LAB_00010916:
      iVar14 = DAT_000d9a80 + 0x94;
      iVar8 = FUN_0002b1e4(local_4c[0],iVar14);
      iVar7 = FUN_0009afda(iVar8,unaff_r8,0,0,0);
      if (iVar14 == iVar8) {
        FUN_0009ade6(iVar14);
      }
      uVar18 = (uint)(uVar15 == 0x21);
      if (iVar7 == 0) {
        uVar18 = uVar18 ^ 1;
      }
LAB_0001095a:
      uVar20 = VectorSignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
      uVar4 = (undefined4)uVar20;
      goto LAB_00010904;
    case 0x23:
      FUN_000918b8(param_2,unaff_r7);
      break;
    case 0x24:
      uVar4 = FUN_0002b084(local_4c[0]);
LAB_00010c80:
      FUN_0009191c(param_2,uVar4);
      break;
    case 0x25:
      if ((*(uint *)param_1[3] & 0xff00) != 0x1200) goto switchD_000105f0_caseD_8;
      iVar8 = FUN_0009187e(unaff_r7);
      if (iVar8 == 0) {
        uVar4 = *(undefined4 *)(param_1[3] + 0xc);
      }
      else {
        uVar4 = *(undefined4 *)(param_1[3] + 8);
      }
      param_2 = (uint *)FUN_000104c8(uVar4,param_2);
      break;
    case 0x26:
      uVar4 = FUN_0009182a(unaff_r10);
      dVar21 = (double)CONCAT44(extraout_s1_00,uVar4);
      if (uVar15 == 0x70) {
        uVar4 = SUB84(dVar21 + 1.0,0);
LAB_00010cdc:
        FUN_000918f2(uVar4,unaff_r10);
      }
      else if (uVar15 < 0x71) {
        if (uVar15 == 0x6d) {
          uVar4 = SUB84(dVar21 - 1.0,0);
          goto LAB_00010cdc;
        }
        if (uVar15 < 0x6e) {
          if (uVar15 == 0x50) {
            dVar21 = dVar21 + 1.0;
LAB_00010cce:
            uVar4 = SUB84(dVar21,0);
            goto LAB_00010cdc;
          }
          if (uVar15 < 0x51) {
            if (uVar15 == 0x4d) {
              dVar21 = dVar21 - 1.0;
              goto LAB_00010cce;
            }
            if (uVar15 < 0x4e) {
              if (uVar15 == 0x21) {
                FUN_0009187e(unaff_r10);
                dVar21 = 0.0;
              }
              else if (uVar15 == 0x2d) {
                dVar21 = -dVar21;
              }
            }
          }
        }
      }
      uVar4 = SUB84(dVar21,0);
LAB_00010904:
      FUN_000918f2(uVar4,param_2);
      break;
    case 0x28:
      goto switchD_000105f0_caseD_28;
    }
switchD_000105f0_caseD_2:
    if ((uVar13 & 0xff00) < 0x601) {
      param_1 = (uint *)param_1[4];
    }
    else if (0xfff < (uVar13 & 0xff00)) {
LAB_00010f28:
      FUN_000260bc(iVar3);
      return param_2;
    }
    if ((*(int *)(DAT_000d9a80 + -0x14) != 0) || (param_1 == (uint *)0x0)) goto LAB_00010f28;
  } while( true );
}
