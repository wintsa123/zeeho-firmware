// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0016a2f8
// address: 0x16a2f8
// body: available
// range: 0x16a2f8-0x16b1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

uint FUN_0016a2f8(long *param_1,byte *param_2,uint param_3)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  undefined8 *puVar4;
  bool bVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined *puVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  uint *puVar21;
  long lVar22;
  byte bVar23;
  uint *puVar24;
  char *pcVar25;
  byte bVar26;
  void *__src;
  long lVar27;
  char *pcVar28;
  long lVar29;
  undefined4 local_bc;
  undefined4 local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 uStack_98;
  undefined4 local_74;
  undefined1 local_6a;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 *local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar20 = (undefined8 *)param_1[2];
  local_b0 = 0;
  local_ac = 0;
  if (puVar20 == (undefined8 *)0x0) {
    return 0;
  }
LAB_0016a32c:
  uVar7 = param_3;
  if ((param_2 == (byte *)0x0) || (bVar26 = *param_2, bVar26 == 0x6e)) {
    uVar17 = 0;
    uVar13 = 0x49;
LAB_0016a5dc:
    FUN_0013a0f4(puVar20,uVar13,uVar17,uVar7);
    return param_3;
  }
  if (bVar26 < 0x6f) {
    if (bVar26 < 0x34) {
      if (0x31 < bVar26) {
        FUN_0013a0f4(puVar20,0x46,1,param_3);
        uVar6 = FUN_0016b6e4(param_1,*(undefined8 *)(param_2 + 0x10),&local_b0);
        uVar6 = FUN_0013a76c(puVar20,bVar26,uVar6);
        FUN_0013a0f4(puVar20,0x46,0,param_3);
        FUN_00124204(puVar20,uVar6);
        goto LAB_0016ab28;
      }
      if (bVar26 < 0x2d) {
        if (0x2a < bVar26) goto LAB_0016ab40;
        if (bVar26 == 0x14) {
LAB_0016a570:
          uVar7 = FUN_00169920(param_1,param_2,0,0);
          return uVar7;
        }
        if (bVar26 == 0x24) {
          uVar7 = FUN_0016a2f8(param_1,*(undefined8 *)(param_2 + 0x10),param_3);
          if (param_3 != uVar7) {
            FUN_0013a0f4(puVar20,0x4f,uVar7,param_3);
          }
          uVar7 = FUN_0011594c(*(undefined8 *)(param_2 + 8),0);
          uVar13 = 0x55;
          uVar7 = uVar7 & 0xff;
          uVar17 = param_3;
          goto LAB_0016a5dc;
        }
        if (bVar26 == 0x13) goto LAB_0016a378;
      }
      else {
        if (bVar26 == 0x30) {
          FUN_0016be64(param_1,param_2,param_3,0,0);
          return param_3;
        }
        if (0x30 < bVar26) {
          uVar6 = FUN_00139e74(puVar20[3]);
          uVar11 = FUN_00139e74(puVar20[3]);
          FUN_0013a0f4(puVar20,0x49,0,param_3);
          FUN_0016b8f0(param_1,param_2,uVar6,uVar11);
          FUN_0013a0f4(puVar20,0x46,1,param_3);
          FUN_00114b68(puVar20,uVar6);
          FUN_0013a0f4(puVar20,0x53,param_3,0);
          FUN_00114b68(puVar20,uVar11);
          return param_3;
        }
        if (bVar26 == 0x2d) {
          uVar7 = 0x80;
          bVar26 = 0x35;
          goto LAB_0016a8e4;
        }
      }
    }
    else {
      if (0x65 < bVar26) {
        if (bVar26 != 0x67) {
          if (bVar26 < 0x67) goto LAB_0016a6d4;
          if (bVar26 == 0x6a) {
            FUN_0013a260(puVar20,param_3,*(undefined8 *)(param_2 + 8));
            return param_3;
          }
          goto LAB_0016a3b4;
        }
LAB_0016a378:
        uVar6 = FUN_0016b6e4(param_1,*(undefined8 *)(param_2 + 0x10),&local_b0);
        FUN_0013a0f4(puVar20,bVar26,uVar6,param_3);
        goto LAB_0016ab28;
      }
      if (0x5b < bVar26) {
LAB_0016ab40:
        uVar6 = FUN_0016b6e4(param_1,*(undefined8 *)(param_2 + 0x10),&local_b0);
        uVar11 = FUN_0016b6e4(param_1,*(undefined8 *)(param_2 + 0x18),&local_ac);
LAB_0016ab74:
        FUN_0013a098(puVar20,bVar26,uVar11,uVar6,param_3);
        goto LAB_0016ab28;
      }
      if (bVar26 == 0x47) {
        if (param_1[0x15] == 0) {
          FUN_001454c0(param_1,"RAISE() may only be used within a trigger-program");
          return 0;
        }
        if (param_2[1] == 2) {
          FUN_00115bec(param_1);
        }
        if (param_2[1] == 4) {
          FUN_0013a214(puVar20,0x45,0,4,0,*(undefined8 *)(param_2 + 8),0);
        }
        else {
          FUN_0013a2bc(param_1,0x713,param_2[1],*(undefined8 *)(param_2 + 8),0,0);
        }
        goto LAB_0016ab28;
      }
      if (bVar26 < 0x48) {
        if (bVar26 < 0x3a) {
          uVar7 = 0;
          goto LAB_0016a8e4;
        }
      }
      else if (bVar26 == 0x4d) {
        lVar22 = *(long *)(param_2 + 0x40);
        FUN_0013a0f4(puVar20,0x96,
                     *(int *)(param_2 + 0x2c) +
                     (int)*(short *)(lVar22 + 0x46) * *(int *)(param_2 + 0x2c) + 1 +
                     (int)*(short *)(param_2 + 0x30),param_3);
        sVar3 = *(short *)(param_2 + 0x30);
        if ((-1 < sVar3) &&
           (*(char *)(*(long *)(lVar22 + 8) +
                      (-((ulong)(long)sVar3 >> 0x1f & 1) & 0xffffffe000000000 |
                      ((long)sVar3 & 0xffffffffU) << 5) + 0x19) == 'E')) {
          FUN_0013a76c(puVar20,0x54,param_3);
        }
        goto LAB_0016ab28;
      }
    }
  }
  else {
    if (bVar26 == 0x9f) {
      if (*(long *)(param_2 + 0x38) != 0) {
        return *(uint *)(*(long *)(*(long *)(param_2 + 0x38) + 0x30) +
                         (long)(int)*(short *)(param_2 + 0x32) * 0x18 + 0x10);
      }
      uVar13 = *(undefined8 *)(param_2 + 8);
      pcVar25 = "misuse of aggregate: %s()";
LAB_0016ac6c:
      FUN_001454c0(param_1,pcVar25,uVar13);
      goto LAB_0016ab28;
    }
    if (0x9f < bVar26) {
      if (bVar26 == 0xa4) {
        return *(uint *)(param_2 + 0x2c);
      }
      if (bVar26 < 0xa5) {
        if (bVar26 == 0xa1) {
          pbVar16 = *(byte **)(param_2 + 0x10);
          if (*pbVar16 == 0x8f) {
            uVar13 = 1;
LAB_0016a5a4:
            FUN_00148eec(param_1,pbVar16,uVar13,param_3);
            return param_3;
          }
          if (*pbVar16 == 0x8d) {
            uVar18 = 1;
            uVar13 = *(undefined8 *)(pbVar16 + 8);
            goto LAB_0016a7e4;
          }
          local_a0 = CONCAT31(local_a0._1_3_,0x8f);
          uStack_9c = 0x4400;
          uStack_98 = 0;
          uVar6 = FUN_0016b6e4(param_1,&local_a0,&local_b0);
          uVar11 = FUN_0016b6e4(param_1,*(undefined8 *)(param_2 + 0x10),&local_ac);
          bVar26 = 0x61;
          goto LAB_0016ab74;
        }
        if (bVar26 < 0xa1) {
          pcVar25 = *(char **)(param_2 + 0x38);
          lVar22 = *(long *)(pcVar25 + 0x20) + (long)*(short *)(param_2 + 0x32) * 0x20;
          if (*pcVar25 == '\0') {
            return *(uint *)(lVar22 + 0x14);
          }
          if (pcVar25[1] != '\0') {
            FUN_0013a098(puVar20,0x5a,*(undefined4 *)(pcVar25 + 8),*(undefined4 *)(lVar22 + 0x10),
                         param_3);
            return param_3;
          }
LAB_0016a5f8:
          iVar8 = *(int *)(param_2 + 0x2c);
          if ((*(uint *)(param_2 + 4) >> 3 & 1) == 0) {
            if (iVar8 < 0) {
              iVar8 = *(int *)((long)param_1 + 0x44);
              if (iVar8 < 0) {
                return *(short *)(param_2 + 0x30) - iVar8;
              }
              iVar8 = iVar8 + -1;
            }
            bVar26 = param_2[0x36];
            FUN_0014dca4(puVar20,*(undefined8 *)(param_2 + 0x40),iVar8,
                         (long)*(short *)(param_2 + 0x30),param_3);
            if (bVar26 == 0) {
              return param_3;
            }
            FUN_00114b84(puVar20,bVar26);
            return param_3;
          }
          uVar7 = FUN_0016a2f8(param_1,*(undefined8 *)(param_2 + 0x10),param_3);
          sVar3 = *(short *)(param_2 + 0x30);
          if (sVar3 < 0) {
            uVar17 = 0x44;
          }
          else {
            bVar26 = *(byte *)(*(long *)(*(long *)(param_2 + 0x40) + 8) +
                               (-((ulong)(long)sVar3 >> 0x1f & 1) & 0xffffffe000000000 |
                               ((long)sVar3 & 0xffffffffU) << 5) + 0x19);
            uVar17 = (uint)bVar26;
            if (bVar26 == 0x41) {
              return uVar7;
            }
          }
          if (param_3 != uVar7) {
            FUN_0013a0f4(puVar20,0x4f,uVar7,param_3);
          }
          uVar18 = 0xffffffff;
          puVar12 = &UNK_001adf89 + (int)((uVar17 - 0x42) * 2);
          uVar17 = 1;
          uVar13 = 0x5b;
          uVar7 = param_3;
LAB_0016a788:
          FUN_0013a214(puVar20,uVar13,uVar7,uVar17,0,puVar12,uVar18);
          return param_3;
        }
        if (bVar26 == 0xa2) goto LAB_0016a6d4;
        if (bVar26 != 0xa3) goto LAB_0016a3b4;
        uVar6 = FUN_0016b6e4(param_1,*(undefined8 *)(param_2 + 0x10),&local_b0);
        bVar5 = *(char *)(*(long *)(*(long *)(param_2 + 0x18) + 8) + 4) == '\0';
        FUN_0013a1cc(puVar20,0x58,uVar6,param_3,!bVar5,(param_2[0x36] == 0x2d) != bVar5);
        goto LAB_0016ab28;
      }
      if (bVar26 == 0xa6) {
        lVar22 = *(long *)(param_2 + 0x10);
        if (*(int *)(lVar22 + 0x2c) == 0) {
          uVar6 = FUN_00169920(param_1,lVar22,0,0);
          *(undefined4 *)(lVar22 + 0x2c) = uVar6;
        }
        iVar8 = *(int *)(param_2 + 0x2c);
        if ((iVar8 != 0) && (iVar9 = FUN_0011520c(*(undefined8 *)(param_2 + 0x10)), iVar8 != iVar9))
        {
          FUN_001454c0(param_1,"%d columns assigned %d values");
        }
        return (int)*(short *)(param_2 + 0x30) + *(int *)(*(long *)(param_2 + 0x10) + 0x2c);
      }
      if (bVar26 < 0xa6) goto LAB_0016a920;
      if (bVar26 == 0xa7) {
        uVar6 = FUN_0013a76c(puVar20,0x15,*(undefined4 *)(param_2 + 0x2c));
        param_3 = FUN_0016a2f8(param_1,*(undefined8 *)(param_2 + 0x10),param_3);
        FUN_00124204(puVar20,uVar6);
        lVar22 = FUN_00114ba8(puVar20,uVar6);
        *(uint *)(lVar22 + 0xc) = param_3;
        goto LAB_0016ab28;
      }
      if (bVar26 != 0xa9) goto LAB_0016a3b4;
LAB_0016a6d4:
      param_2 = *(byte **)(param_2 + 0x10);
      goto LAB_0016a32c;
    }
    if (bVar26 == 0x90) {
      FUN_0013a0f4(puVar20,0x4c,(long)*(short *)(param_2 + 0x30),param_3);
      if (*(char *)(*(long *)(param_2 + 8) + 1) == '\0') {
        return param_3;
      }
      puVar19 = (undefined4 *)param_1[0x24];
      uVar13 = FUN_001136a4(puVar19,(long)*(short *)(param_2 + 0x30));
      *puVar19 = 0;
      FUN_00128718(puVar20,uVar13,0xffffffff);
      return param_3;
    }
    if (bVar26 < 0x91) {
      if (bVar26 == 0x8d) {
        uVar13 = *(undefined8 *)(param_2 + 8);
        uVar18 = 0;
LAB_0016a7e4:
        FUN_0013a6e4(puVar20,uVar13,uVar18,param_3);
        return param_3;
      }
      if (bVar26 < 0x8e) {
        if (bVar26 != 0x7f) goto LAB_0016a3b4;
        if (*(int *)**(undefined8 **)(param_2 + 0x20) == 1) goto LAB_0016a570;
        FUN_001454c0(param_1,"sub-select returns %d columns - expected %d",
                     *(int *)**(undefined8 **)(param_2 + 0x20),1);
        goto LAB_0016ab28;
      }
      if (bVar26 == 0x8e) {
        lVar22 = *(long *)(param_2 + 8);
        iVar8 = FUN_0011a6a4(lVar22 + 2);
        puVar12 = (undefined *)FUN_001250e4(*puVar20,lVar22 + 2,iVar8 + -1);
        uVar18 = 0xfffffff9;
        uVar13 = 0x4b;
        uVar7 = (iVar8 + -1) / 2;
        uVar17 = param_3;
        goto LAB_0016a788;
      }
      if (bVar26 == 0x8f) {
        uVar13 = 0;
        pbVar16 = param_2;
        goto LAB_0016a5a4;
      }
    }
    else {
      if (bVar26 == 0x9c) {
        uVar7 = 0x80;
        bVar26 = 0x34;
LAB_0016a8e4:
        pcVar25 = *(char **)(param_2 + 0x10);
        iVar8 = FUN_0011524c(pcVar25);
        if (iVar8 == 0) {
          uVar6 = FUN_0016b6e4(param_1,pcVar25,&local_b0);
          uVar11 = FUN_0016b6e4(param_1,*(undefined8 *)(param_2 + 0x18),&local_ac);
          FUN_001489dc(param_1,pcVar25,*(undefined8 *)(param_2 + 0x18),bVar26,uVar6,uVar11,param_3,
                       uVar7 | 0x20);
          goto LAB_0016ab28;
        }
        iVar8 = FUN_0011520c(pcVar25);
        pcVar28 = *(char **)(param_2 + 0x18);
        uVar6 = FUN_00139e74(puVar20[3]);
        iVar9 = FUN_0011520c(pcVar28);
        if (iVar8 != iVar9) {
LAB_0016a920:
          FUN_001454c0(param_1,"row value misused");
          goto LAB_0016ab28;
        }
        uVar7 = uVar7 | 0x20;
        if (bVar26 == 0x37) {
          bVar23 = 0x38;
        }
        else {
          bVar23 = bVar26;
          if (bVar26 == 0x39) {
            bVar23 = 0x36;
          }
        }
        if (*pcVar25 == '\x7f') {
          local_bc = FUN_00169920(param_1,pcVar25,0,0);
        }
        else {
          local_bc = 0;
        }
        if (*pcVar28 == '\x7f') {
          local_b8 = FUN_00169920(param_1,pcVar28,0,0);
        }
        else {
          local_b8 = 0;
        }
        iVar9 = 0;
        goto LAB_0016a9d4;
      }
      if (0x9c < bVar26) {
        if (bVar26 != 0x9d) {
          if (bVar26 == 0x9e) goto LAB_0016a5f8;
          goto LAB_0016a3b4;
        }
        if (((*(uint *)(param_2 + 4) & 0x6000) == 0) && (*(long *)(param_2 + 0x48) != 0)) {
          return *(uint *)(*(long *)(param_2 + 0x48) + 0x50);
        }
        lVar22 = *param_1;
        uVar1 = *(undefined1 *)(lVar22 + 0x5e);
        if ((*(char *)((long)param_1 + 0x23) != '\0') &&
           (iVar8 = FUN_0011e0a8(param_2,2,0), iVar8 != 0)) {
          uVar7 = FUN_0014dbac(param_1,param_2,0xffffffff);
          return uVar7;
        }
        if ((*(uint *)(param_2 + 4) >> 0xe & 1) == 0) {
          puVar24 = *(uint **)(param_2 + 0x20);
          if (puVar24 == (uint *)0x0) goto LAB_0016ad38;
          uVar7 = *puVar24;
        }
        else {
          puVar24 = (uint *)0x0;
LAB_0016ad38:
          uVar7 = 0;
        }
        uVar13 = *(undefined8 *)(param_2 + 8);
        lVar14 = FUN_00128a84(lVar22,uVar13,uVar7,uVar1,0);
        if ((lVar14 == 0) || (*(long *)(lVar14 + 0x20) != 0)) {
          pcVar25 = "unknown function: %s()";
          goto LAB_0016ac6c;
        }
        uVar17 = *(uint *)(lVar14 + 4);
        if ((uVar17 >> 9 & 1) == 0) {
          local_b4 = uVar17 & 0x400;
          if ((uVar17 >> 10 & 1) != 0) {
            uVar7 = FUN_0016a2f8(param_1,*(undefined8 *)(puVar24 + 2),param_3);
            return uVar7;
          }
          lVar29 = 0;
          for (lVar27 = 0; uVar17 = (uint)lVar27, (int)uVar17 < (int)uVar7; lVar27 = lVar27 + 1) {
            if (((int)uVar17 < 0x20) &&
               (iVar8 = FUN_0011e0e8(*(undefined8 *)(puVar24 + lVar27 * 8 + 2)), iVar8 != 0)) {
              local_b4 = local_b4 | 1 << (ulong)(uVar17 & 0x1f);
            }
            if (((*(uint *)(lVar14 + 4) >> 5 & 1) != 0) && (lVar29 == 0)) {
              lVar29 = FUN_00148544(param_1,*(undefined8 *)(puVar24 + lVar27 * 8 + 2));
            }
          }
          if (puVar24 == (uint *)0x0) {
            iVar8 = 0;
          }
          else {
            if (local_b4 == 0) {
              iVar8 = FUN_00115500(param_1,uVar7);
            }
            else {
              iVar8 = (int)param_1[7] + 1;
              *(uint *)(param_1 + 7) = (int)param_1[7] + uVar7;
            }
            if (((*(uint *)(lVar14 + 4) & 0xc0) != 0) &&
               (cVar2 = **(char **)(puVar24 + 2), cVar2 == -0x62 || cVar2 == -0x60)) {
              (*(char **)(puVar24 + 2))[0x36] = (byte)*(uint *)(lVar14 + 4) & 0xc0;
            }
            FUN_0016c848(param_1,puVar24,iVar8,0,3);
          }
          if ((int)uVar7 < 2) {
            if (uVar7 != 1) goto LAB_0016aeb4;
LAB_0016af6c:
            uVar13 = *(undefined8 *)(puVar24 + 2);
          }
          else {
            if ((*(uint *)(param_2 + 4) >> 7 & 1) == 0) goto LAB_0016af6c;
            uVar13 = *(undefined8 *)(puVar24 + 10);
          }
          lVar14 = FUN_0010ec38(lVar22,lVar14,uVar7,uVar13);
LAB_0016aeb4:
          if ((*(uint *)(lVar14 + 4) >> 5 & 1) != 0) {
            if (lVar29 == 0) {
              lVar29 = *(long *)(lVar22 + 0x10);
            }
            FUN_0013a214(puVar20,0x52,0,0,0,lVar29,0xfffffffe);
          }
          FUN_0013a214(puVar20,(*(int *)((long)param_1 + 0x44) == 0) + '>',local_b4,iVar8,param_3,
                       lVar14,0xfffffff8);
          FUN_00114b84(puVar20,uVar7 & 0xff);
          if (uVar7 == 0 || local_b4 != 0) {
            return param_3;
          }
          FUN_0011e8b8(param_1,iVar8,uVar7);
          return param_3;
        }
        lVar22 = 0;
        uVar6 = FUN_00139e74(puVar20[3]);
        FUN_0016b1e8(param_1,*(undefined8 *)(puVar24 + 2),param_3);
        while (lVar22 = lVar22 + 1, (int)lVar22 < (int)uVar7) {
          FUN_0013a0f4(puVar20,0x33,param_3,uVar6);
          FUN_0016b1e8(param_1,*(undefined8 *)(puVar24 + lVar22 * 8 + 2),param_3);
        }
LAB_0016aad4:
        FUN_00114b68(puVar20,uVar6);
LAB_0016ab28:
        uVar13 = FUN_0011e894(param_1,local_b0);
        FUN_0011e894(uVar13,local_ac);
        return param_3;
      }
      if (bVar26 == 0x9b) {
        uVar13 = 0x46;
        uVar17 = (uint)(*(char *)(*(long *)(param_2 + 8) + 4) == '\0');
        goto LAB_0016a5dc;
      }
    }
  }
LAB_0016a3b4:
  puVar24 = *(uint **)(param_2 + 0x20);
  uVar7 = *puVar24;
  uVar6 = FUN_00139e74(puVar20[3]);
  __src = *(void **)(param_2 + 0x10);
  if (__src == (void *)0x0) {
    puVar15 = (undefined8 *)0x0;
  }
  else {
    memcpy(&local_a0,__src,0x50);
    local_74 = FUN_0016b7a0(param_1,&local_a0,&local_b0);
    uStack_9c = uStack_9c & 0xffffefff;
    uStack_48 = 0;
    local_50 = 0x35;
    puVar15 = &local_50;
    local_38 = (undefined8 *)0x0;
    local_b0 = 0;
    local_6a = (undefined1)local_a0;
    local_a0 = CONCAT31(local_a0._1_3_,0xa4);
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    uStack_8 = 0;
    local_40 = &local_a0;
  }
  uVar17 = uVar7 - 1;
  puVar21 = puVar24 + 2;
  for (iVar8 = 0; iVar8 < (int)uVar17; iVar8 = iVar8 + 2) {
    puVar4 = *(undefined8 **)puVar21;
    if (__src != (void *)0x0) {
      puVar4 = puVar15;
      local_38 = *(undefined8 **)puVar21;
    }
    puVar15 = puVar4;
    uVar11 = FUN_00139e74(puVar20[3]);
    FUN_0016c240(param_1,puVar15,uVar11,0x10);
    FUN_0016b1e8(param_1,*(long *)(puVar21 + 8),param_3);
    FUN_0013a828(puVar20,uVar6);
    FUN_00114b68(puVar20,uVar11);
    puVar21 = puVar21 + 0x10;
  }
  if ((uVar7 & 1) == 0) {
    FUN_0013a0f4(puVar20,0x49,0,param_3);
  }
  else {
    FUN_0016b1e8(param_1,*(undefined8 *)
                          ((long)puVar24 +
                          (-(ulong)(uVar17 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar17 << 5) + 8),
                 param_3);
  }
  goto LAB_0016aad4;
LAB_0016a9d4:
  local_a8 = 0;
  local_a4 = 0;
  uVar11 = FUN_0016b878(param_1,pcVar25,iVar9,local_bc,&local_a0,&local_a8);
  uVar10 = FUN_0016b878(param_1,pcVar28,iVar9,local_b8,&local_50,&local_a4);
  FUN_001489dc(param_1,CONCAT44(uStack_9c,local_a0),local_50,bVar23,uVar11,uVar10,param_3,uVar7);
  uVar13 = FUN_0011e894(param_1,local_a8);
  FUN_0011e894(uVar13,local_a4);
  if (iVar9 == iVar8 + -1) goto LAB_0016aad4;
  if (bVar23 == 0x35) {
    uVar13 = 0x14;
LAB_0016aa6c:
    uVar7 = uVar7 | 8;
    FUN_0013a0f4(puVar20,uVar13,param_3,uVar6);
  }
  else {
    if (bVar23 == 0x34) {
      uVar13 = 0x12;
      goto LAB_0016aa6c;
    }
    FUN_0013a0f4(puVar20,0x3a,0,uVar6);
    if (iVar9 == iVar8 + -2) {
      bVar23 = bVar26;
    }
  }
  iVar9 = iVar9 + 1;
  goto LAB_0016a9d4;
}

