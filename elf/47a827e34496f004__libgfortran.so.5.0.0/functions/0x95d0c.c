// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0008bae0、_gfortran_generate_error、FUN_0009bc84、VectorShiftRight、SBORROW4，使用字符串 "Insufficient data descriptors in format after…"，并访问全局量 LAB_00095d30，按多分支选择处理路径。
// 名称：FUN_00095d0c
// 地址：0x95d0c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00095d0c(uint *param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined2 *__ptr;
  byte *pbVar5;
  code *pcVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined8 local_1c0;
  undefined2 local_19c;
  undefined1 local_19a;
  undefined4 local_198;
  undefined4 local_194;
  int local_190;
  char acStack_18c [100];
  undefined4 local_128;
  undefined1 auStack_124 [256];

  if (param_3 == 0) {
    iVar19 = 0;
    if (param_2 != 4) goto LAB_00095d30;
  }
  else {
    if (param_2 != 4) {
      iVar19 = 1;
      goto LAB_00095d30;
    }
    iVar19 = 2;
  }
  param_2 = 3;
  param_5 = param_5 >> 1;
LAB_00095d30:
  if (-1 < (int)((uint)(byte)param_1[0x32] << 0x1c)) {
    uVar10 = (byte)param_1[0x32] & 1;
    if (iVar19 == 0) {
      uVar10 = 0;
    }
    *(byte *)((int)param_1 + 0xc9) =
         *(byte *)((int)param_1 + 0xc9) & 0xf7 | (*(int *)(param_1[0x27] + 0x7c) != 1) << 3;
    if (uVar10 != 0) goto LAB_00095e5c;
LAB_00095d78:
    if ((*param_1 & 3) == 0) {
      do {
        piVar2 = (int *)FUN_0008bae0(param_1);
        if (piVar2 == (int *)0x0) {
          if (iVar19 == 0) {
            return;
          }
          _gfortran_generate_error
                    (param_1,0x138e,"Insufficient data descriptors in format after reversion");
          return;
        }
        iVar12 = *piVar2;
        if ((param_1[0x29] == 1) && (uVar10 = param_1[0x2e], uVar10 != 0)) {
          if ((iVar19 == 0) || (0x19 < iVar12 - 0x16U)) {
            if (iVar12 != 0x13) goto LAB_00095d98;
            if ((int)uVar10 < 1) goto LAB_000963ac;
LAB_000963fe:
            FUN_0009bc84(param_1,uVar10,param_1[0x2f]);
            puVar17 = (undefined4 *)param_1[0x27];
            local_1c0 = VectorShiftRight(CONCAT44(param_1[0x2d],param_1[0x2d]),0x20);
            uVar10 = puVar17[0x22] - puVar17[0x28];
            iVar11 = (puVar17[0x23] - puVar17[0x29]) -
                     (uint)((uint)puVar17[0x22] < (uint)puVar17[0x28]);
            iVar7 = (int)((ulonglong)local_1c0 >> 0x20);
            bVar20 = (uint)local_1c0 < uVar10;
            if ((int)((iVar7 - iVar11) - (uint)bVar20) < 0 !=
                (SBORROW4(iVar7,iVar11) != SBORROW4(iVar7 - iVar11,(uint)bVar20))) {
              local_1c0 = CONCAT44(iVar11,uVar10);
            }
            param_1[0x2d] = (uint)local_1c0;
          }
          else {
            if (-1 < (int)((0x2003ff3U >> (iVar12 - 0x16U & 0xff)) << 0x1f)) goto LAB_00095d98;
            if (0 < (int)uVar10) goto LAB_000963fe;
LAB_000963ac:
            if ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1a) < 0) {
              pcVar6 = *(code **)(**(int **)(param_1[0x27] + 4) + 8);
              (*pcVar6)(*(int **)(param_1[0x27] + 4),pcVar6,uVar10,(int)uVar10 >> 0x1f,1);
            }
            else {
              FUN_0009cb3c(param_1[0x27],uVar10,1);
            }
            puVar17 = (undefined4 *)param_1[0x27];
            uVar10 = param_1[0x2e];
            uVar8 = puVar17[0x28] - uVar10;
            iVar11 = (puVar17[0x29] - ((int)uVar10 >> 0x1f)) - (uint)((uint)puVar17[0x28] < uVar10);
            puVar17[0x28] = uVar8;
            puVar17[0x29] = iVar11;
            uVar10 = puVar17[0x22] - uVar8;
            iVar11 = (puVar17[0x23] - iVar11) - (uint)((uint)puVar17[0x22] < uVar8);
          }
          param_1[0x2e] = 0;
          param_1[0x2f] = 0;
        }
        else {
LAB_00095d98:
          puVar17 = (undefined4 *)param_1[0x27];
          uVar10 = puVar17[0x22] - puVar17[0x28];
          iVar11 = (puVar17[0x23] - puVar17[0x29]) -
                   (uint)((uint)puVar17[0x22] < (uint)puVar17[0x28]);
        }
        if (puVar17[0xb] == 3) {
          iVar7 = 0;
          uVar8 = 0;
        }
        else {
          iVar7 = iVar11;
          uVar8 = uVar10;
        }
        switch(iVar12) {
        case 7:
          if (iVar19 == 0) {
            return;
          }
          goto LAB_00095f0e;
        case 8:
          param_1[0x2e] = 0;
          param_1[0x2f] = 0;
          FUN_000950b8(param_1);
LAB_00095ef2:
          uVar8 = param_1[0x27];
          uVar18 = param_1[0x2d];
          uVar10 = *(uint *)(uVar8 + 0x88) - *(uint *)(uVar8 + 0xa0);
          iVar11 = (*(int *)(uVar8 + 0x8c) - *(int *)(uVar8 + 0xa4)) -
                   (uint)(*(uint *)(uVar8 + 0x88) < *(uint *)(uVar8 + 0xa0));
          break;
        case 9:
          uVar18 = param_1[0x2d];
          *(byte *)(param_1 + 0x32) = (byte)param_1[0x32] | 4;
          break;
        case 10:
        case 0xc:
          uVar18 = piVar2[4];
          if (*piVar2 == 0xc) {
            if (uVar8 == 0 && iVar7 == 0) {
              uVar13 = param_1[0x2e] - uVar18 & ~((int)(param_1[0x2e] - uVar18) >> 0x1f);
              uVar14 = param_1[0x2f] - uVar18;
            }
            else {
              uVar13 = param_1[0x2e];
              uVar14 = param_1[0x2f];
            }
            local_1c0._0_4_ = uVar8 - uVar18;
            iVar12 = (iVar7 - ((int)uVar18 >> 0x1f)) - (uint)(uVar8 < uVar18);
          }
          else {
            uVar13 = param_1[0x2e];
            uVar14 = param_1[0x2f];
            iVar12 = (uVar18 - uVar14) + -1;
            uVar21 = VectorShiftRight(CONCAT44(iVar12,iVar12),0x20);
            iVar12 = (int)((ulonglong)uVar21 >> 0x20);
            local_1c0._0_4_ = (uint)uVar21;
          }
          if (iVar12 < 0) {
            local_1c0._0_4_ = 0;
          }
          uVar18 = param_1[0x2d];
          param_1[0x2e] = (uint)local_1c0 + (uVar13 - uVar8);
          local_1c0._0_4_ = (uint)local_1c0 + (uVar14 - uVar18);
          param_1[0x2f] = (uint)local_1c0 & ~((int)(uint)local_1c0 >> 0x1f);
          break;
        case 0xb:
        case 0xf:
          uVar18 = param_1[0x2d];
          uVar13 = param_1[0x2e] + piVar2[4];
          param_1[0x2e] = uVar13;
          uVar8 = (uVar8 + uVar13) - uVar18;
          param_1[0x2f] = uVar8;
          if (param_1[0x31] == 1) {
            FUN_0009bc84(param_1,uVar13,uVar8);
            uVar8 = param_1[0x27];
            param_1[0x2e] = 0;
            param_1[0x2f] = 0;
            uVar18 = param_1[0x2d];
            uVar10 = *(uint *)(uVar8 + 0x88) - *(uint *)(uVar8 + 0xa0);
            iVar11 = (*(int *)(uVar8 + 0x8c) - *(int *)(uVar8 + 0xa4)) -
                     (uint)(*(uint *)(uVar8 + 0x88) < *(uint *)(uVar8 + 0xa0));
          }
          break;
        default:
                    /* WARNING: Subroutine does not return */
          FUN_00023b80(param_1,"Bad format node");
        case 0x10:
          uVar18 = param_1[0x2d];
          param_1[0x2b] = 0;
          break;
        case 0x11:
          uVar18 = param_1[0x2d];
          param_1[0x2b] = 1;
          break;
        case 0x12:
          uVar18 = param_1[0x2d];
          param_1[0x2b] = 2;
          break;
        case 0x13:
          pbVar15 = (byte *)piVar2[4];
          if (pbVar15 != (byte *)0x0) {
            pbVar4 = (byte *)FUN_000941a4(param_1,pbVar15);
            if (pbVar4 != (byte *)0x0) {
              pbVar5 = (byte *)piVar2[5];
              pbVar16 = pbVar15;
              if (0 < (int)pbVar15) {
                pbVar16 = pbVar15 + (int)pbVar4;
              }
              bVar9 = pbVar5[-1];
              if (0 < (int)pbVar15) {
                do {
                  bVar1 = *pbVar5;
                  pbVar15 = pbVar4 + 1;
                  *pbVar4 = bVar1;
                  if (bVar9 == bVar1 && (bVar1 & 0xdf) != 0x48) {
                    pbVar5 = pbVar5 + 2;
                  }
                  else {
                    pbVar5 = pbVar5 + 1;
                  }
                  pbVar4 = pbVar15;
                } while (pbVar15 != pbVar16);
              }
            }
            goto LAB_00095ef2;
          }
LAB_00095f0e:
          uVar18 = param_1[0x2d];
          break;
        case 0x15:
          uVar18 = param_1[0x2d];
          param_1[0x2c] = piVar2[4];
          break;
        case 0x16:
          if (iVar19 == 0) {
LAB_0009652e:
            FUN_0008bb7c(param_1,piVar2);
            return;
          }
          if ((param_2 != 1) && (iVar12 = FUN_00094368(param_1,1,param_2,piVar2), iVar12 != 0)) {
            return;
          }
switchD_000960c4_caseD_1:
          thunk_FUN_0009b4e4(param_1,piVar2,param_3,param_4);
          uVar8 = param_1[0x27];
          goto LAB_00095fc8;
        case 0x17:
          if (iVar19 == 0) goto LAB_0009652e;
          if (((-1 < (int)(DAT_000c49b0 << 0x1a)) && ((param_2 & 0xfffffffd) != 1)) &&
             (iVar12 = FUN_00094330(param_1,param_2,piVar2), iVar12 != 0)) {
            return;
          }
          uVar10 = (DAT_000c49b0 & 0xff) >> 7;
          if (param_2 == 1) {
            uVar10 = 1;
          }
          if ((uVar10 == 0) && (iVar12 = FUN_00094368(param_1,1,param_2,piVar2), iVar12 != 0)) {
            return;
          }
          FUN_0009b9b0(param_1,piVar2,param_3,param_4);
          uVar8 = param_1[0x27];
          goto LAB_00095fc8;
        case 0x18:
          uVar18 = param_1[0x2d];
          param_1[0x2a] = 0;
          break;
        case 0x19:
          uVar18 = param_1[0x2d];
          param_1[0x2a] = 1;
          break;
        case 0x1a:
          if (iVar19 == 0) goto LAB_0009652e;
          if (((-1 < (int)(DAT_000c49b0 << 0x1a)) && ((param_2 & 0xfffffffd) != 1)) &&
             (iVar12 = FUN_00094330(param_1,param_2,piVar2), iVar12 != 0)) {
            return;
          }
          uVar10 = (DAT_000c49b0 & 0xff) >> 7;
          if (param_2 == 1) {
            uVar10 = 1;
          }
          if ((uVar10 == 0) && (iVar12 = FUN_00094368(param_1,1,param_2,piVar2), iVar12 != 0)) {
            return;
          }
          FUN_0009ba9c(param_1,piVar2,param_3,param_4);
          uVar8 = param_1[0x27];
          goto LAB_00095fc8;
        case 0x1b:
          if (iVar19 == 0) goto LAB_0009652e;
          if (((-1 < (int)(DAT_000c49b0 << 0x1a)) && ((param_2 & 0xfffffffd) != 1)) &&
             (iVar12 = FUN_00094330(param_1,param_2,piVar2), iVar12 != 0)) {
            return;
          }
          uVar10 = (DAT_000c49b0 & 0xff) >> 7;
          if (param_2 == 1) {
            uVar10 = 1;
          }
          if ((uVar10 == 0) && (iVar12 = FUN_00094368(param_1,1,param_2,piVar2), iVar12 != 0)) {
            return;
          }
          FUN_0009bbd4(param_1,piVar2,param_3,param_4);
          uVar8 = param_1[0x27];
          goto LAB_00095fc8;
        case 0x1c:
          if (iVar19 == 0) goto LAB_0009652e;
          if ((param_2 != 3) && (iVar12 = FUN_00094368(param_1,3,param_2,piVar2), iVar12 != 0)) {
            return;
          }
          thunk_FUN_0009b3d4(param_1,piVar2,param_3,param_4);
          uVar8 = param_1[0x27];
          goto LAB_00095fc8;
        case 0x1d:
          if (iVar19 == 0) goto LAB_0009652e;
          if ((param_2 != 3) && (iVar12 = FUN_00094368(param_1,3,param_2,piVar2), iVar12 != 0)) {
            return;
          }
          thunk_FUN_0009b3d4(param_1,piVar2,param_3,param_4);
          uVar8 = param_1[0x27];
          goto LAB_00095fc8;
        case 0x1e:
          if (iVar19 == 0) goto LAB_0009652e;
          if ((param_2 != 3) && (iVar12 = FUN_00094368(param_1,3,param_2,piVar2), iVar12 != 0)) {
            return;
          }
          thunk_FUN_0009b3d4(param_1,piVar2,param_3,param_4);
          uVar8 = param_1[0x27];
          goto LAB_00095fc8;
        case 0x1f:
          if (iVar19 == 0) goto LAB_0009652e;
          if ((param_2 != 3) && (iVar12 = FUN_00094368(param_1,3,param_2,piVar2), iVar12 != 0)) {
            return;
          }
          thunk_FUN_0009b3d4(param_1,piVar2,param_3,param_4);
          uVar8 = param_1[0x27];
          goto LAB_00095fc8;
        case 0x20:
          if (iVar19 == 0) goto LAB_0009652e;
          switch(param_2) {
          case 1:
            goto switchD_000960c4_caseD_1;
          case 2:
            goto switchD_000960c4_caseD_2;
          case 3:
            if (piVar2[4] != 0) goto LAB_0009605c;
            FUN_0009c79c(param_1,param_3,param_4,piVar2[5]);
            uVar8 = param_1[0x27];
            break;
          default:
                    /* WARNING: Subroutine does not return */
            FUN_00023b80(param_1,"formatted_transfer (): Bad type");
          case 6:
            if (param_4 == 4) goto LAB_0009608a;
LAB_0009637e:
            FUN_0009b728();
            uVar8 = param_1[0x27];
          }
          goto LAB_00095fc8;
        case 0x21:
          if (iVar19 == 0) goto LAB_0009652e;
switchD_000960c4_caseD_2:
          FUN_0009b918(param_1,piVar2,param_3,param_4);
          uVar8 = param_1[0x27];
          goto LAB_00095fc8;
        case 0x22:
          if (iVar19 == 0) goto LAB_0009652e;
          if (param_2 != 6 || param_4 != 4) goto LAB_0009637e;
LAB_0009608a:
          FUN_0009b8dc(param_1,piVar2,param_3,param_5);
          uVar8 = param_1[0x27];
          goto LAB_00095fc8;
        case 0x23:
          if (iVar19 == 0) goto LAB_0009652e;
          if ((param_2 != 3) && (iVar12 = FUN_00094368(param_1,3,param_2,piVar2), iVar12 != 0)) {
            return;
          }
LAB_0009605c:
          thunk_FUN_0009b3d4(param_1,piVar2,param_3,param_4);
          uVar8 = param_1[0x27];
          goto LAB_00095fc8;
        case 0x26:
          puVar17[0x1f] = 1;
          uVar18 = param_1[0x2d];
          break;
        case 0x27:
          puVar17[0x1f] = 0;
          uVar18 = param_1[0x2d];
          break;
        case 0x29:
          puVar17[0x21] = 10;
          uVar18 = param_1[0x2d];
          break;
        case 0x2a:
          puVar17[0x21] = 1;
          uVar18 = param_1[0x2d];
          break;
        case 0x2b:
          puVar17[0x21] = 2;
          uVar18 = param_1[0x2d];
          break;
        case 0x2c:
          puVar17[0x21] = 0xb;
          uVar18 = param_1[0x2d];
          break;
        case 0x2d:
          puVar17[0x21] = 4;
          uVar18 = param_1[0x2d];
          break;
        case 0x2e:
          puVar17[0x21] = 3;
          uVar18 = param_1[0x2d];
          break;
        case 0x2f:
          if (iVar19 == 0) goto LAB_0009652e;
          local_198 = *puVar17;
          puVar17 = &local_128;
          __ptr = &local_19c;
          local_19c = 0x5444;
          local_19a = 0;
          local_128 = 0;
          memset(auStack_124,0,0xfc);
          local_190 = piVar2[5];
          if (local_190 == 0) {
            local_190 = 2;
          }
          else {
            __ptr = (undefined2 *)FUN_00093a3c(piVar2[4],&local_190);
          }
          puVar3 = &local_194;
          local_194 = 0;
          pcVar6 = (code *)param_1[0x4a];
          if ((int)(*param_1 << 0x1a) < 0) {
            puVar3 = (undefined4 *)param_1[6];
          }
          if ((int)(*param_1 << 0x19) < 0) {
            puVar17 = (undefined4 *)param_1[5];
            uVar10 = param_1[4];
          }
          else {
            uVar10 = 0x100;
          }
          if (pcVar6 == (code *)0x0) {
            snprintf(acStack_18c,100,
                     "Missing DTIO procedure or intrinsic type passed for item %d in formatted transfer"
                     ,param_1[0x28] - 1);
            FUN_0008b868(param_1,piVar2,acStack_18c);
            return;
          }
          iVar12 = piVar2[6];
          *(int *)(param_1[0x27] + 0x1d0) = *(int *)(param_1[0x27] + 0x1d0) + 1;
          (*pcVar6)(param_3,&local_198,__ptr,iVar12,puVar3,puVar17,local_190,uVar10);
          uVar8 = param_1[0x27];
          iVar12 = piVar2[5];
          *(int *)(uVar8 + 0x1d0) = *(int *)(uVar8 + 0x1d0) + -1;
          if (iVar12 != 0) {
            free(__ptr);
            uVar8 = param_1[0x27];
          }
LAB_00095fc8:
          iVar19 = iVar19 + -1;
          uVar18 = param_1[0x2d];
          uVar10 = *(uint *)(uVar8 + 0x88) - *(uint *)(uVar8 + 0xa0);
          iVar11 = (*(int *)(uVar8 + 0x8c) - *(int *)(uVar8 + 0xa4)) -
                   (uint)(*(uint *)(uVar8 + 0x88) < *(uint *)(uVar8 + 0xa0));
          param_3 = param_3 + param_5;
        }
        iVar12 = (int)uVar18 >> 0x1f;
        bVar9 = (byte)param_1[0x32] & 1;
        if ((int)((iVar12 - iVar11) - (uint)(uVar18 < uVar10)) < 0 !=
            (SBORROW4(iVar12,iVar11) != SBORROW4(iVar12 - iVar11,(uint)(uVar18 < uVar10)))) {
          uVar18 = uVar10;
        }
        if (iVar19 == 0) {
          bVar9 = 0;
        }
        param_1[0x2d] = uVar18;
        if (bVar9 == 0) goto LAB_00095d78;
LAB_00095e5c:
        *(byte *)(param_1 + 0x32) = (byte)param_1[0x32] & 0xfe;
        FUN_000950b8(param_1,0);
        if ((*param_1 & 3) != 0) {
          return;
        }
      } while( true );
    }
  }
  return;
}
