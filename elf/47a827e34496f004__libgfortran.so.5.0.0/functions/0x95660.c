// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0008bae0、_gfortran_generate_error、FUN_000950b8、FUN_0009cb3c、FUN_000937c4，使用字符串 "Insufficient data descriptors in format after…"，并访问全局量 LAB_00095684，按多分支选择处理路径。
// 名称：FUN_00095660
// 地址：0x95660
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00095660(uint *param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  uint uVar2;
  undefined2 *__ptr;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  char *pcVar17;
  bool bVar18;
  undefined2 local_138;
  undefined1 local_136;
  undefined4 local_134;
  undefined4 local_130;
  int local_12c;
  char local_128 [260];

  if (param_3 == 0) {
    iVar14 = 0;
    if (param_2 != 4) goto LAB_00095684;
  }
  else {
    if (param_2 != 4) {
      iVar14 = 1;
      goto LAB_00095684;
    }
    iVar14 = 2;
  }
  param_2 = 3;
  param_5 = param_5 >> 1;
LAB_00095684:
  if (-1 < (int)((uint)(byte)param_1[0x32] << 0x1c)) {
    uVar11 = (byte)param_1[0x32] & 1;
    if (iVar14 == 0) {
      uVar11 = 0;
    }
    *(byte *)((int)param_1 + 0xc9) =
         *(byte *)((int)param_1 + 0xc9) & 0xf7 | (*(int *)(param_1[0x27] + 0x7c) != 1) << 3;
    if (uVar11 != 0) goto LAB_000957ba;
    while ((*param_1 & 3) == 0) {
      piVar1 = (int *)FUN_0008bae0(param_1);
      if (piVar1 == (int *)0x0) {
        if (iVar14 == 0) {
          return;
        }
        _gfortran_generate_error
                  (param_1,0x138e,"Insufficient data descriptors in format after reversion");
        return;
      }
      puVar13 = (undefined4 *)param_1[0x27];
      uVar15 = puVar13[0x28];
      iVar16 = puVar13[0x29];
      uVar11 = puVar13[0x22] - uVar15;
      uVar5 = 0;
      if (puVar13[0xb] != 3) {
        uVar5 = uVar11;
      }
      switch(*piVar1) {
      case 7:
        if (iVar14 == 0) {
          return;
        }
        uVar12 = param_1[0x2d];
        break;
      case 8:
        param_1[0x2e] = 0;
        param_1[0x2f] = 0;
        FUN_000950b8(param_1);
        goto LAB_000957ea;
      case 9:
        uVar12 = param_1[0x2d];
        *(byte *)(param_1 + 0x32) = (byte)param_1[0x32] | 4;
        break;
      case 10:
      case 0xc:
        iVar3 = piVar1[4];
        uVar8 = param_1[0x2e];
        uVar2 = param_1[0x2f];
        if (*piVar1 == 0xc) {
          if (uVar5 == 0) {
            uVar2 = uVar2 - iVar3;
            uVar8 = uVar8 - iVar3 & ~((int)(uVar8 - iVar3) >> 0x1f);
          }
          uVar4 = uVar5 - iVar3;
        }
        else {
          uVar4 = iVar3 - 1;
        }
        uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
        uVar12 = param_1[0x2d];
        uVar5 = (uVar4 + uVar8) - uVar5;
        uVar2 = (uVar2 + uVar4) - uVar12;
        param_1[0x2e] = uVar5;
        param_1[0x2f] = uVar2 & ~((int)uVar2 >> 0x1f);
        if (uVar5 != 0) {
          uVar11 = param_1[0x30];
          if (uVar11 == 0) {
            if ((int)uVar5 < 0) {
              if ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a) < 0) goto LAB_00095c8e;
LAB_0009586c:
              FUN_0009cb3c(puVar13,uVar5,1);
LAB_00095ca0:
              uVar11 = param_1[0x27];
              uVar5 = param_1[0x2e];
              uVar15 = *(uint *)(uVar11 + 0xa0);
              iVar3 = *(int *)(uVar11 + 0x88);
              iVar16 = uVar15 - uVar5;
              *(int *)(uVar11 + 0xa0) = iVar16;
              *(uint *)(uVar11 + 0xa4) =
                   (*(int *)(uVar11 + 0xa4) - ((int)uVar5 >> 0x1f)) - (uint)(uVar15 < uVar5);
              param_1[0x2f] = 0;
              uVar11 = iVar3 - iVar16;
              uVar12 = param_1[0x2d];
              break;
            }
          }
          else {
            bVar10 = *(byte *)((int)param_1 + 0xc9);
            if ((bVar10 & 0x20) == 0) {
              uVar5 = uVar5 - uVar11;
              puVar13[0x28] = uVar15 - uVar11;
              puVar13[0x29] = (iVar16 - ((int)uVar11 >> 0x1f)) - (uint)(uVar15 < uVar11);
              if ((int)uVar2 < 1) {
                param_1[0x30] = bVar10 & 0x20;
              }
              param_1[0x2e] = uVar5;
              if ((int)uVar5 < 0) goto LAB_0009586c;
            }
            else if ((int)uVar5 < 0) {
LAB_00095c8e:
              pcVar7 = *(code **)(*(int *)puVar13[1] + 8);
              (*pcVar7)((int *)puVar13[1],pcVar7,uVar5,(int)uVar5 >> 0x1f,1);
              goto LAB_00095ca0;
            }
          }
          FUN_000937c4(param_1);
          goto LAB_000957ea;
        }
        break;
      case 0xb:
      case 0xf:
        iVar16 = piVar1[4];
        uVar11 = param_1[0x2e];
        param_1[0x2e] = uVar11 + iVar16;
        param_1[0x2f] = (uVar5 + uVar11 + iVar16) - param_1[0x2d];
        FUN_000937c4(param_1);
LAB_000957ea:
        uVar12 = param_1[0x2d];
        uVar11 = *(int *)(param_1[0x27] + 0x88) - *(int *)(param_1[0x27] + 0xa0);
        break;
      default:
                    /* WARNING: Subroutine does not return */
        FUN_00023b80(param_1,"Bad format node");
      case 0x10:
        uVar12 = param_1[0x2d];
        param_1[0x2b] = 0;
        break;
      case 0x11:
        uVar12 = param_1[0x2d];
        param_1[0x2b] = 1;
        break;
      case 0x12:
        uVar12 = param_1[0x2d];
        param_1[0x2b] = 2;
        break;
      case 0x13:
        FUN_0008b868(param_1,piVar1,"Constant string in input format");
        return;
      case 0x15:
        uVar12 = param_1[0x2d];
        param_1[0x2c] = piVar1[4];
        break;
      case 0x16:
        if (iVar14 == 0) {
LAB_00095c76:
          FUN_0008bb7c(param_1,piVar1);
          return;
        }
        if ((param_2 != 1) && (iVar16 = FUN_00094368(param_1,1,param_2,piVar1), iVar16 != 0)) {
          return;
        }
switchD_00095a84_caseD_1:
        FUN_00092e30(param_1,piVar1,param_3,param_4);
        uVar11 = param_1[0x27];
        goto LAB_00095786;
      case 0x17:
        if (iVar14 == 0) goto LAB_00095c76;
        if (((-1 < (int)(DAT_000c49b0 << 0x1a)) && ((param_2 & 0xfffffffd) != 1)) &&
           (iVar16 = FUN_00094330(param_1,param_2,piVar1), iVar16 != 0)) {
          return;
        }
        uVar11 = (DAT_000c49b0 & 0xff) >> 7;
        if (param_2 == 1) {
          uVar11 = 1;
        }
        if ((uVar11 == 0) && (iVar16 = FUN_00094368(param_1,1,param_2,piVar1), iVar16 != 0)) {
          return;
        }
        uVar9 = 2;
        goto LAB_000959ba;
      case 0x18:
        uVar12 = param_1[0x2d];
        param_1[0x2a] = 0;
        break;
      case 0x19:
        uVar12 = param_1[0x2d];
        param_1[0x2a] = 1;
        break;
      case 0x1a:
        if (iVar14 == 0) goto LAB_00095c76;
        if (((-1 < (int)(DAT_000c49b0 << 0x1a)) && ((param_2 & 0xfffffffd) != 1)) &&
           (iVar16 = FUN_00094330(param_1,param_2,piVar1), iVar16 != 0)) {
          return;
        }
        uVar11 = (DAT_000c49b0 & 0xff) >> 7;
        if (param_2 == 1) {
          uVar11 = 1;
        }
        if ((uVar11 == 0) && (iVar16 = FUN_00094368(param_1,1,param_2,piVar1), iVar16 != 0)) {
          return;
        }
        uVar9 = 8;
        goto LAB_000959ba;
      case 0x1b:
        if (iVar14 == 0) goto LAB_00095c76;
        if (((-1 < (int)(DAT_000c49b0 << 0x1a)) && ((param_2 & 0xfffffffd) != 1)) &&
           (iVar16 = FUN_00094330(param_1,param_2,piVar1), iVar16 != 0)) {
          return;
        }
        uVar11 = (DAT_000c49b0 & 0xff) >> 7;
        if (param_2 == 1) {
          uVar11 = 1;
        }
        if ((uVar11 == 0) && (iVar16 = FUN_00094368(param_1,1,param_2,piVar1), iVar16 != 0)) {
          return;
        }
        uVar9 = 0x10;
LAB_000959ba:
        FUN_00093054(param_1,piVar1,param_3,param_4,uVar9);
        uVar11 = param_1[0x27];
        goto LAB_00095786;
      case 0x1c:
      case 0x1d:
      case 0x1e:
      case 0x1f:
      case 0x23:
        if (iVar14 == 0) goto LAB_00095c76;
        if ((param_2 != 3) && (iVar16 = FUN_00094368(param_1,3,param_2,piVar1), iVar16 != 0)) {
          return;
        }
switchD_00095a84_caseD_3:
        FUN_00093260(param_1,piVar1,param_3,param_4);
        uVar11 = param_1[0x27];
        goto LAB_00095786;
      case 0x20:
        if (iVar14 == 0) goto LAB_00095c76;
        switch(param_2) {
        case 1:
          goto switchD_00095a84_caseD_1;
        case 2:
          goto switchD_00095a84_caseD_2;
        case 3:
          goto switchD_00095a84_caseD_3;
        default:
                    /* WARNING: Subroutine does not return */
          FUN_00023b80(param_1,"formatted_transfer (): Bad type");
        case 6:
          if (param_4 == 4) goto LAB_00095a4a;
LAB_00095bd6:
          FUN_00092c28();
          uVar11 = param_1[0x27];
        }
        goto LAB_00095786;
      case 0x21:
        if (iVar14 == 0) goto LAB_00095c76;
switchD_00095a84_caseD_2:
        FUN_00092b78(param_1,piVar1,param_3,param_4);
        uVar11 = param_1[0x27];
        goto LAB_00095786;
      case 0x22:
        if (iVar14 == 0) goto LAB_00095c76;
        if (param_2 != 6 || param_4 != 4) goto LAB_00095bd6;
LAB_00095a4a:
        FUN_00092cfc(param_1,piVar1,param_3,param_5);
        uVar11 = param_1[0x27];
        goto LAB_00095786;
      case 0x26:
        uVar12 = param_1[0x2d];
        puVar13[0x1f] = 1;
        break;
      case 0x27:
        uVar12 = param_1[0x2d];
        puVar13[0x1f] = 0;
        break;
      case 0x29:
        uVar12 = param_1[0x2d];
        puVar13[0x21] = 10;
        break;
      case 0x2a:
        uVar12 = param_1[0x2d];
        puVar13[0x21] = 1;
        break;
      case 0x2b:
        uVar12 = param_1[0x2d];
        puVar13[0x21] = 2;
        break;
      case 0x2c:
        uVar12 = param_1[0x2d];
        puVar13[0x21] = 0xb;
        break;
      case 0x2d:
        uVar12 = param_1[0x2d];
        puVar13[0x21] = 4;
        break;
      case 0x2e:
        uVar12 = param_1[0x2d];
        puVar13[0x21] = 3;
        break;
      case 0x2f:
        if (iVar14 == 0) goto LAB_00095c76;
        if (param_1[0x4a] == 0) {
          snprintf(local_128,100,
                   "Missing DTIO procedure or intrinsic type passed for item %d in formatted transfer"
                   ,param_1[0x28] - 1);
          FUN_0008b868(param_1,piVar1,local_128);
          return;
        }
        if (param_2 != 7) {
          iVar16 = FUN_00094368(param_1,7,param_2,piVar1);
          if (iVar16 != 0) {
            return;
          }
          puVar13 = (undefined4 *)param_1[0x27];
        }
        local_134 = *puVar13;
        __ptr = &local_138;
        local_136 = 0;
        local_128[0] = '\0';
        local_128[1] = '\0';
        local_128[2] = '\0';
        local_128[3] = '\0';
        local_138 = 0x5444;
        pcVar17 = (char *)0x95b11;
        memset(local_128 + 4,0,0xfc);
        local_12c = piVar1[5];
        if (local_12c == 0) {
          local_12c = 2;
        }
        else {
          pcVar17 = (char *)0x95c33;
          __ptr = (undefined2 *)FUN_00093a3c(piVar1[4]);
          puVar13 = (undefined4 *)param_1[0x27];
        }
        puVar6 = &local_130;
        local_130 = 0;
        if ((int)(*param_1 << 0x1a) < 0) {
          puVar6 = (undefined4 *)param_1[6];
        }
        bVar18 = (int)(*param_1 << 0x19) < 0;
        iVar16 = piVar1[6];
        if (bVar18) {
          uVar11 = param_1[4];
          pcVar17 = (char *)param_1[5];
        }
        else {
          uVar11 = 0x100;
        }
        puVar13[0x75] = 0xfffffffe;
        if (!bVar18) {
          pcVar17 = local_128;
        }
        puVar13[0x74] = puVar13[0x74] + 1;
        (*(code *)param_1[0x4a])(param_3,&local_134,__ptr,iVar16,puVar6,pcVar17,local_12c,uVar11);
        uVar11 = param_1[0x27];
        iVar16 = piVar1[5];
        *(int *)(uVar11 + 0x1d0) = *(int *)(uVar11 + 0x1d0) + -1;
        if (iVar16 != 0) {
          free(__ptr);
          uVar11 = param_1[0x27];
        }
LAB_00095786:
        iVar14 = iVar14 + -1;
        uVar12 = param_1[0x2d];
        uVar11 = *(int *)(uVar11 + 0x88) - *(int *)(uVar11 + 0xa0);
        param_3 = param_3 + param_5;
      }
      if ((int)uVar11 < (int)uVar12) {
        uVar11 = uVar12;
      }
      param_1[0x2d] = uVar11;
      param_1[0x2e] = 0;
      bVar10 = (byte)param_1[0x32] & 1;
      if (iVar14 == 0) {
        bVar10 = 0;
      }
      if (bVar10 != 0) {
LAB_000957ba:
        *(byte *)(param_1 + 0x32) = (byte)param_1[0x32] & 0xfe;
        FUN_000950b8(param_1,0);
      }
    }
  }
  return;
}
