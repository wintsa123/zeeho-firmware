// 功能：功能未能确认；可见对 celt_lcg_rand、renormalise_vector 的调用。
// rea decompile_all
// name: FUN_00107ad0
// address: 0x107ad0
// body: available
// range: 0x107ad0-0x107e4b inclusive
// range: 0x107e50-0x107ea3 inclusive
// range: 0x107ea8-0x107ee3 inclusive
// range: 0x107ee8-0x108053 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00107ad0(int *param_1,long param_2,int param_3,int param_4,ulong param_5,long param_6,
                 int param_7,short param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  int iVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  short sVar21;
  ulong uVar22;
  int local_24 [3];
  undefined1 auStack_18 [4];
  short local_14;
  short local_10;
  int local_c;
  uint uStack_8;
  int local_4;
  
  lVar11 = *(long *)(param_1 + 2);
  uVar18 = param_5 & 0xffffffff;
  iVar8 = (int)param_8;
  lVar3 = *(long *)(lVar11 + 0x88);
  lVar10 = (long)*(short *)(*(long *)(lVar11 + 0x80) +
                           (long)(*(int *)(lVar11 + 8) + param_7 * *(int *)(lVar11 + 8) + param_1[4]
                                 ) * 2);
  lVar11 = lVar3 + lVar10;
  iVar12 = (int)param_5;
  local_24[0] = param_4;
  if ((param_7 != -1) &&
     ((int)(*(byte *)(lVar11 + (ulong)*(byte *)(lVar3 + lVar10)) + 0xc) < param_4 && 2 < param_3)) {
    uVar7 = param_3 >> 1;
    uVar19 = (ulong)uVar7;
    param_7 = param_7 + -1;
    uVar16 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffe00000000 | uVar19 << 1;
    lVar11 = param_2 + uVar16;
    if (iVar12 == 1) {
      param_9 = param_9 & 1 | param_9 << 1;
      FUN_00107148(param_1,auStack_18,param_2,lVar11,uVar19,local_24,uVar18,param_5 & 0xffffffff,
                   param_7,0,&param_9);
      iVar15 = (int)local_14;
      iVar9 = (int)local_10;
      uVar13 = uStack_8;
    }
    else {
      uVar22 = (ulong)(uint)(iVar12 + 1 >> 1);
      FUN_00107148(param_1,auStack_18,param_2,lVar11,uVar19,local_24,uVar22,uVar18,param_7,0,
                   &param_9);
      iVar15 = (int)local_14;
      iVar9 = (int)local_10;
      uVar18 = uVar22;
      uVar13 = uStack_8;
      if ((1 < iVar12) && ((uStack_8 & 0x3fff) != 0)) {
        if ((int)uStack_8 < 0x2001) {
          local_c = ((int)(uVar7 << 3) >> (5U - param_7 & 0x1f)) + local_c;
          if (0 < local_c) {
            local_c = 0;
          }
        }
        else {
          local_c = local_c - (local_c >> (4U - param_7 & 0x1f));
        }
      }
    }
    lVar3 = param_6 + uVar16;
    iVar6 = param_1[10] - local_4;
    param_1[10] = iVar6;
    iVar20 = (local_24[0] - local_c) / 2;
    if (local_24[0] < iVar20) {
      iVar20 = local_24[0];
    }
    if (iVar20 < 0) {
      iVar20 = 0;
    }
    iVar17 = local_24[0] - iVar20;
    if (param_6 == 0) {
      lVar3 = 0;
    }
    if (iVar20 < iVar17) {
      iVar9 = FUN_00107ad0(param_1,lVar11,uVar19,iVar17,uVar18,lVar3,param_7,
                           iVar9 * iVar8 + 0x4000U >> 0xf,(int)param_9 >> ((uint)uVar18 & 0x1f));
      iVar17 = iVar17 - (iVar6 - param_1[10]);
      if (0x18 < iVar17 && uVar13 != 0x4000) {
        iVar20 = iVar20 + iVar17 + -0x18;
      }
      uVar7 = FUN_00107ad0(param_1,param_2,uVar19,iVar20,uVar18,param_6,param_7,
                           iVar15 * iVar8 + 0x4000U >> 0xf,param_9);
      return iVar9 << (ulong)(iVar12 >> 1 & 0x1f) | uVar7;
    }
    uVar7 = FUN_00107ad0(param_1,param_2,uVar19,iVar20,uVar18,param_6,param_7,
                         iVar15 * iVar8 + 0x4000U >> 0xf,param_9);
    iVar20 = iVar20 - (iVar6 - param_1[10]);
    if (0x18 < iVar20 && uVar13 != 0) {
      iVar17 = iVar17 + iVar20 + -0x18;
    }
    iVar8 = FUN_00107ad0(param_1,lVar11,uVar19,iVar17,uVar18,lVar3,param_7,
                         iVar9 * iVar8 + 0x4000U >> 0xf,(int)param_9 >> ((uint)uVar18 & 0x1f));
    return iVar8 << (ulong)(iVar12 >> 1 & 0x1f) | uVar7;
  }
  iVar12 = param_4 + -1;
  iVar9 = 6;
  uVar7 = 0;
  uVar13 = (uint)*(byte *)(lVar3 + lVar10);
  do {
    uVar1 = (int)(uVar13 + uVar7 + 1) >> 1;
    uVar2 = uVar1;
    if ((int)(uint)*(byte *)(lVar11 + (int)uVar1) < iVar12) {
      uVar2 = uVar13;
      uVar7 = uVar1;
    }
    iVar9 = iVar9 + -1;
    uVar13 = uVar2;
  } while (iVar9 != 0);
  if (uVar7 == 0) {
    if (param_4 <= (int)((uint)*(byte *)(lVar11 + (int)uVar2) - iVar12)) goto joined_r0x00107e20;
LAB_00107d40:
    if (uVar2 == 0) goto joined_r0x00107e20;
    uVar7 = uVar2;
  }
  else if ((int)((uint)*(byte *)(lVar11 + (int)uVar2) - iVar12) <
           (int)(iVar12 - (uint)*(byte *)(lVar11 + (int)uVar7))) goto LAB_00107d40;
  iVar12 = *(byte *)(lVar11 + (int)uVar7) + 1;
  iVar9 = param_1[10] - iVar12;
  param_1[10] = iVar9;
  if (iVar9 < 0) {
    if ((int)uVar7 < 1) {
      if (uVar7 == 0) {
joined_r0x00107e20:
        if (*param_1 == 0) {
          uVar7 = (int)(1L << (param_5 & 0x3f)) - 1;
          param_9 = uVar7 & param_9;
          if (param_9 != 0) {
            if (param_6 == 0) {
              if (0 < param_3) {
                uVar18 = (ulong)(uint)param_1[0xe];
                lVar11 = 0;
                do {
                  uVar18 = celt_lcg_rand(uVar18);
                  param_1[0xe] = (int)uVar18;
                  *(short *)(param_2 + lVar11 * 2) = (short)(uVar18 >> 0x10) >> 4;
                  lVar11 = lVar11 + 1;
                } while (lVar11 != (ulong)(param_3 - 1) + 1);
              }
            }
            else {
              if (0 < param_3) {
                uVar18 = (ulong)(uint)param_1[0xe];
                lVar11 = 0;
                do {
                  uVar18 = celt_lcg_rand(uVar18);
                  sVar5 = *(short *)(param_6 + lVar11 * 2);
                  sVar21 = -4;
                  if ((uVar18 & 0x8000) != 0) {
                    sVar21 = 4;
                  }
                  param_1[0xe] = (int)uVar18;
                  *(short *)(param_2 + lVar11 * 2) = sVar21 + sVar5;
                  lVar11 = lVar11 + 1;
                } while (lVar11 != (ulong)(param_3 - 1) + 1);
              }
              uVar7 = param_9;
            }
            renormalise_vector(param_2,param_3,iVar8);
            return uVar7;
          }
          if (0 < param_3) {
            lVar11 = 0;
            do {
              *(undefined2 *)(param_2 + lVar11 * 2) = 0;
              lVar11 = lVar11 + 1;
            } while ((int)lVar11 < param_3);
          }
        }
        return 0;
      }
      goto LAB_00107e84;
    }
    pbVar14 = (byte *)(lVar3 + lVar10 + -1 + (long)(int)uVar7);
    do {
      iVar9 = iVar9 + iVar12;
      uVar7 = uVar7 - 1;
      param_1[10] = iVar9;
      if (uVar7 == 0) goto joined_r0x00107e20;
      bVar4 = *pbVar14;
      pbVar14 = pbVar14 + -1;
      iVar12 = bVar4 + 1;
      iVar9 = iVar9 - iVar12;
      param_1[10] = iVar9;
    } while (iVar9 < 0);
  }
  if (7 < (int)uVar7) {
    uVar7 = (uVar7 & 7) + 8 << (ulong)(((int)uVar7 >> 3) - 1U & 0x1f);
  }
LAB_00107e84:
  if (*param_1 == 0) {
    uVar7 = alg_unquant(param_2,param_3,uVar7,param_1[6],uVar18,*(undefined8 *)(param_1 + 8),iVar8);
  }
  else {
    uVar7 = alg_quant(param_2,param_3,uVar7,param_1[6],uVar18);
  }
  return uVar7;
}

