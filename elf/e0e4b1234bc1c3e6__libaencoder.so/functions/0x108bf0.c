// 功能：功能未能确认；可见对 sprintf、strlen 的调用。
// rea decompile_all
// name: AudioAACENCWriteBitstream
// address: 0x108bf0
// body: available
// range: 0x108bf0-0x108c7b inclusive
// range: 0x108c80-0x108e23 inclusive
// range: 0x108e28-0x10903b inclusive
// range: 0x109040-0x1091c3 inclusive
// range: 0x1091c8-0x1094ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int AudioAACENCWriteBitstream
              (undefined4 *param_1,long param_2,long param_3,long param_4,int param_5)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  size_t sVar11;
  ulong uVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  char *pcVar19;
  char *pcVar18;
  long lVar20;
  long lVar21;
  int *piVar23;
  int *piVar22;
  int *local_d8;
  char acStack_c8 [200];
  
  iVar4 = 0;
  if (param_1[0x1954e] == 1) {
    iVar4 = 0x38;
  }
  if (param_1[5] == 4) {
    sprintf(acStack_c8,"libfaac %s",*(char **)(param_1 + 0x19540));
    sVar11 = strlen(acStack_c8);
    iVar7 = (int)sVar11 + 4;
    iVar6 = 0xf;
    if (iVar7 < 0xf) {
      iVar6 = 7;
    }
    iVar4 = iVar4 + iVar6 + iVar7 * 8;
  }
  if (0 < param_5) {
    piVar17 = (int *)(param_2 + 0x2b240);
    piVar16 = (int *)(param_3 + 4);
    lVar20 = param_2 + (ulong)(param_5 - 1) * 0x327d8 + 0x327d8;
    lVar21 = param_2;
    do {
      while (*piVar16 == 0) {
LAB_00108c9c:
        lVar21 = lVar21 + 0x327d8;
        piVar16 = piVar16 + 0x89;
        piVar17 = piVar17 + 0xc9f6;
        if (lVar20 == lVar21) goto LAB_00108d4c;
      }
      if (piVar16[4] == 0) {
        iVar7 = FUN_00107b60(lVar21,param_4,0,param_1[0x19545]);
        iVar4 = iVar4 + iVar7 + 7;
        goto LAB_00108c9c;
      }
      if (piVar16[1] == 0) goto LAB_00108c9c;
      iVar6 = piVar16[2];
      iVar7 = 8;
      iVar8 = param_1[0x19545];
      if (piVar16[3] != 0) {
        iVar7 = *(int *)(lVar21 + 8);
        iVar5 = 0x19;
        if (iVar7 != 2) {
          if (iVar8 == 4) {
            iVar5 = 0x15;
            if (*(int *)(lVar21 + 0x4208) != 0) {
              if ((iVar7 < 0) || ((1 < iVar7 && (iVar7 != 3)))) {
                iVar5 = 0xc;
              }
              else {
                iVar5 = *(int *)(lVar21 + 0x23c);
                if (0x28 < iVar5) {
                  iVar5 = 0x28;
                }
                iVar5 = iVar5 + 0x1a;
              }
              if ((iVar7 < 0) || ((1 < iVar7 && (iVar7 != 3)))) {
                iVar5 = iVar5 + 0xb;
              }
              else {
                iVar7 = *(int *)(lVar21 + 0x23c);
                if (0x28 < iVar7) {
                  iVar7 = 0x28;
                }
                iVar5 = iVar5 + iVar7 + 0x19;
              }
            }
          }
          else {
            iVar5 = 0x15;
            if ((short)piVar17[1] != 0) {
              iVar7 = 6;
              if (piVar17[0x82] == -1) {
                iVar7 = 1;
              }
              iVar5 = *(int *)(lVar21 + 0x23c);
              if (*piVar17 < *(int *)(lVar21 + 0x23c)) {
                iVar5 = *piVar17;
              }
              iVar5 = iVar5 + iVar7 + 0x15;
            }
          }
        }
        iVar7 = iVar5 + *(int *)(lVar21 + 0x214) * *(int *)(lVar21 + 0x238);
        if (piVar16[7] != 1) {
          iVar7 = iVar5;
        }
      }
      lVar1 = lVar21 + 0x327d8;
      iVar5 = FUN_00107b60(lVar21,param_4,piVar16[3],iVar8);
      piVar22 = piVar16 + 3;
      piVar17 = piVar17 + 0xc9f6;
      piVar16 = piVar16 + 0x89;
      iVar6 = FUN_00107b60(param_2 + (long)iVar6 * 0x327d8,param_4,*piVar22,iVar8);
      iVar4 = iVar4 + iVar5 + iVar7 + iVar6;
      lVar21 = lVar1;
    } while (lVar20 != lVar1);
  }
LAB_00108d4c:
  iVar7 = 0;
  if (iVar4 < 5) {
    iVar7 = 0xb - iVar4;
    do {
      iVar6 = iVar7 + -7 >> 3;
      iVar8 = iVar6;
      if (0x10e < iVar6) {
        iVar8 = 0x10e;
      }
      if (0xe < iVar6) {
        iVar6 = iVar8;
      }
      iVar7 = iVar7 + -7 + iVar6 * -8;
    } while (6 < iVar7);
    iVar7 = (0xb - iVar4) - iVar7;
  }
  uVar13 = 0;
  uVar15 = iVar7 + iVar4 + 3;
  uVar9 = uVar15 & 7;
  if (uVar9 != 0) {
    if (-1 < (int)-uVar15) {
      uVar9 = -(-uVar15 & 7);
    }
    uVar13 = -uVar9 & 7;
  }
  iVar4 = uVar15 + uVar13 + 7;
  iVar7 = uVar15 + uVar13 + 0xe;
  if (-1 < iVar4) {
    iVar7 = iVar4;
  }
  iVar4 = 0;
  param_1[4] = iVar7 >> 3;
  if (param_1[0x1954e] == 1) {
    PutBit(param_4,0xffff,0xc);
    iVar4 = 0x38;
    PutBit(param_4,param_1[0x19544],1);
    PutBit(param_4,0,2);
    PutBit(param_4,1,1);
    PutBit(param_4,param_1[0x19545] + -1,2);
    PutBit(param_4,param_1[3],4);
    PutBit(param_4,0,1);
    PutBit(param_4,*param_1,3);
    PutBit(param_4,0,1);
    PutBit(param_4,0,1);
    PutBit(param_4,0,1);
    PutBit(param_4,0,1);
    PutBit(param_4,param_1[4],0xd);
    PutBit(param_4,0x7ff,0xb);
    PutBit(param_4,0,2);
    iVar7 = param_1[5];
  }
  else {
    iVar7 = param_1[5];
  }
  if (iVar7 == 4) {
    sprintf(acStack_c8,"libfaac %s",*(char **)(param_1 + 0x19540));
    sVar11 = strlen(acStack_c8);
    iVar7 = (int)sVar11;
    uVar12 = *(long *)(param_4 + 8) + 7;
    uVar3 = -uVar12;
    uVar12 = uVar12 & 7;
    if (-1 < (long)uVar3) {
      uVar12 = -(uVar3 & 7);
    }
    uVar12 = 8 - uVar12 & 7;
    if (iVar7 + 4 < 0xf) {
      PutBit(param_4,6,3);
      PutBit(param_4,(long)(iVar7 + 4),4);
    }
    else {
      PutBit(param_4,6,3);
      PutBit(param_4,0xf,4);
      PutBit(param_4,(long)(iVar7 + -10),8);
    }
    PutBit(param_4,0,uVar12);
    PutBit(param_4,0,8);
    PutBit(param_4,0,8);
    if (0 < iVar7 + 1) {
      pcVar19 = acStack_c8;
      do {
        pcVar18 = pcVar19 + 1;
        PutBit(param_4,*pcVar19,8);
        pcVar19 = pcVar18;
      } while (acStack_c8 + (sVar11 & 0xffffffff) + 1 != pcVar18);
    }
    PutBit(param_4,0,8 - (int)uVar12);
  }
  if (0 < param_5) {
    piVar17 = (int *)(param_3 + 0x24);
    piVar16 = (int *)(param_3 + (ulong)(param_5 - 1) * 0x224 + 0x248);
    lVar20 = param_2;
    do {
      while (piVar17[-8] == 0) {
LAB_00108e70:
        piVar17 = piVar17 + 0x89;
        lVar20 = lVar20 + 0x327d8;
        if (piVar16 == piVar17) goto LAB_00108f3c;
      }
      if (piVar17[-4] == 0) {
        uVar2 = param_1[0x19545];
        uVar14 = 3;
        if (piVar17[-2] == 0) {
          uVar14 = 0;
        }
        PutBit(param_4,uVar14,3);
        PutBit(param_4,(long)piVar17[-9],4);
        iVar7 = FUN_001088e0(lVar20,param_4,uVar2);
        iVar4 = iVar4 + iVar7 + 7;
        goto LAB_00108e70;
      }
      if (piVar17[-7] == 0) goto LAB_00108e70;
      iVar6 = piVar17[-6];
      iVar7 = 8;
      uVar2 = param_1[0x19545];
      PutBit(param_4,1,3);
      PutBit(param_4,(long)piVar17[-9],4);
      PutBit(param_4,(long)piVar17[-5],1);
      iVar8 = 0;
      if (piVar17[-5] != 0) {
        iVar10 = FUN_00107f10(lVar20,param_4,uVar2,piVar17[-5],1);
        iVar8 = *(int *)(lVar20 + 0x214);
        iVar5 = *(int *)(lVar20 + 0x238);
        PutBit(param_4,(long)piVar17[-1],2);
        if (piVar17[-1] == 1) {
          if ((iVar8 < 1) || (iVar5 < 1)) {
LAB_001094a8:
            iVar7 = iVar10 + 10 + iVar8 * iVar5;
          }
          else {
            iVar7 = 0;
            local_d8 = piVar17;
            do {
              piVar22 = local_d8;
              do {
                piVar23 = piVar22 + 1;
                PutBit(param_4,(long)*piVar22,1);
                piVar22 = piVar23;
              } while (local_d8 + (ulong)(iVar5 - 1) + 1 != piVar23);
              local_d8 = local_d8 + iVar5;
              iVar7 = iVar7 + 1;
            } while (iVar8 != iVar7);
            iVar7 = iVar10 + 10;
            if (piVar17[-1] == 1) goto LAB_001094a8;
          }
          iVar8 = piVar17[-5];
        }
        else {
          iVar8 = piVar17[-5];
          iVar7 = iVar10 + 10;
        }
      }
      iVar8 = FUN_001083f8(lVar20,param_4,iVar8,uVar2,1);
      piVar22 = piVar17 + -5;
      piVar17 = piVar17 + 0x89;
      lVar20 = lVar20 + 0x327d8;
      iVar6 = FUN_001083f8(param_2 + (long)iVar6 * 0x327d8,param_4,*piVar22,uVar2,1);
      iVar4 = iVar4 + iVar8 + iVar7 + iVar6;
    } while (piVar16 != piVar17);
  }
LAB_00108f3c:
  iVar7 = 0;
  if (iVar4 < 5) {
    iVar7 = 0xb - iVar4;
    do {
      while( true ) {
        iVar7 = iVar7 + -7;
        iVar6 = iVar7 >> 3;
        PutBit(param_4,6,3);
        if (0xe < iVar6) break;
        PutBit(param_4,(long)iVar6,4);
        if (iVar6 != 0) {
          iVar8 = 0;
          do {
            iVar8 = iVar8 + 1;
            PutBit(param_4,0,8);
          } while (iVar6 != iVar8);
        }
        iVar7 = iVar7 + iVar6 * -8;
        if (iVar7 < 7) goto LAB_00108fb8;
      }
      PutBit(param_4,0xf,4);
      iVar8 = 0;
      if (0x10e < iVar6) {
        iVar6 = 0x10e;
      }
      PutBit(param_4,(long)(iVar6 + -0xf),8);
      do {
        iVar8 = iVar8 + 1;
        PutBit(param_4,0,8);
      } while (iVar8 != iVar6 + -1);
      iVar7 = iVar7 + iVar6 * -8;
    } while (6 < iVar7);
LAB_00108fb8:
    iVar7 = (0xb - iVar4) - iVar7;
  }
  PutBit(param_4,7);
  uVar13 = 0;
  uVar9 = (uint)*(ulong *)(param_4 + 8);
  uVar15 = uVar9 & 7;
  if ((*(ulong *)(param_4 + 8) & 7) != 0) {
    uVar9 = -uVar9;
    if (-1 < (int)uVar9) {
      uVar15 = -(uVar9 & 7);
    }
    uVar13 = -uVar15 & 7;
    if (uVar13 != 0) {
      uVar15 = 0;
      do {
        uVar15 = uVar15 + 1;
        PutBit(param_4,0);
      } while (uVar13 != uVar15);
    }
  }
  return iVar4 + iVar7 + 3 + uVar13;
}

