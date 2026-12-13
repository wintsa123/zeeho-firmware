// 功能：功能未能确认；可见对 ec_enc_bit_logp、LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00112218
// address: 0x112218
// body: available
// range: 0x112218-0x112573 inclusive
// range: 0x112578-0x1125a3 inclusive
// range: 0x1125a8-0x1125d3 inclusive
// range: 0x1125d8-0x1125eb inclusive
// range: 0x1125f0-0x11261b inclusive
// range: 0x112620-0x11262b inclusive
// range: 0x112630-0x11264b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00112218(int *param_1,int param_2,int param_3,long param_4,long param_5,int param_6,
                int param_7,long param_8,long param_9,long param_10,int param_11,int param_12,
                int param_13,short param_14,int param_15)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  short sVar19;
  int local_30;
  int local_2c;
  uint local_c;
  int local_8 [2];
  
  local_8[0] = 0;
  local_8[1] = 0;
  if (param_7 + 2 < param_6) {
    ec_enc_bit_logp(param_10,param_13,3);
  }
  if (param_13 == 0) {
    local_2c = (int)*(short *)(&DAT_00129730 + (long)param_12 * 2);
    local_30 = (int)*(short *)(&DAT_00129738 + (long)param_12 * 2);
  }
  else {
    local_30 = 0;
    local_2c = 0x1333;
  }
  if (param_3 <= param_2) {
    iVar14 = 0;
LAB_001125f4:
    if (param_15 != 0) {
      iVar14 = 0;
    }
    return iVar14;
  }
  iVar14 = 0;
  iVar13 = *param_1;
  iVar15 = (param_3 - param_2) * param_11 * 3;
  iVar17 = param_2;
  iVar18 = 0;
LAB_0011230c:
  iVar7 = iVar17;
  if (0x14 < iVar17) {
    iVar7 = 0x14;
  }
  lVar16 = 0;
  do {
    lVar10 = (long)(iVar17 + iVar13 * (int)lVar16);
    sVar19 = *(short *)(param_5 + lVar10 * 2);
    sVar2 = *(short *)(param_4 + lVar10 * 2);
    uVar11 = lVar10 * 2;
    iVar8 = (int)sVar19;
    if (sVar19 < -0x2400) {
      sVar19 = -0x2400;
    }
    iVar9 = (int)(short)(iVar8 - param_14);
    if (iVar8 - param_14 < -0x7000) {
      iVar9 = -0x7000;
    }
    iVar8 = sVar19 * local_30 + 0x80 >> 8;
    iVar4 = (sVar2 * 0x80 - iVar8) - iVar18;
    local_c = iVar4 + 0x10000 >> 0x11;
    if (((int)local_c < 0 && sVar2 < iVar9) &&
       (local_c = local_c + (iVar9 - sVar2 >> 10), 0 < (int)local_c)) {
      local_c = 0;
    }
    uVar6 = local_c;
    iVar9 = param_6 - (*(int *)(param_10 + 0x18) -
                      (0x20 - (int)LZCOUNT(*(undefined4 *)(param_10 + 0x20))));
    if (param_2 != iVar17 && iVar9 - iVar15 < 0x18) {
      if (0 < (int)local_c) {
        local_c = 1;
      }
      if ((iVar9 - iVar15 < 0x10) && ((int)local_c < 0)) {
        local_c = 0xffffffff;
      }
    }
    if ((param_15 != 0 && 1 < iVar17) && (0 < (int)local_c)) {
      local_c = 0;
    }
    if (iVar9 < 0xf) {
      if (1 < iVar9) {
        if (0 < (int)local_c) {
          local_c = 1;
        }
        if ((int)local_c < 0) {
          local_c = 0xffffffff;
        }
        ec_enc_icdf(param_10,local_c << 1 ^ (int)local_c >> 0x1f,&DAT_00129740,2);
        goto LAB_001124b0;
      }
      if (iVar9 == 1) {
        if (0 < (int)local_c) {
          local_c = 0;
        }
        ec_enc_bit_logp(param_10,-local_c);
        goto LAB_001124b0;
      }
      iVar12 = -4;
      iVar9 = -0x20000;
      sVar19 = -0x400;
      local_c = 0xffffffff;
    }
    else {
      ec_laplace_encode(param_10,&local_c,(ulong)*(byte *)(param_8 + (iVar7 << 1)) << 7,
                        (ulong)*(byte *)(param_8 + (long)(iVar7 << 1) + 1) << 6);
LAB_001124b0:
      iVar13 = *param_1;
      sVar19 = (short)((local_c & 0x3f) << 10);
      iVar9 = local_c << 0x11;
      uVar3 = iVar17 + (int)lVar16 * iVar13;
      iVar12 = (int)(short)((local_c << 10) >> 8);
      uVar11 = -(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1;
    }
    iVar5 = uVar6 - local_c;
    iVar1 = -iVar5;
    if (-1 < iVar5) {
      iVar1 = iVar5;
    }
    iVar8 = iVar8 + iVar18 + iVar9;
    iVar14 = iVar14 + iVar1;
    if (iVar8 < -0x380000) {
      iVar8 = -0x380000;
    }
    *(short *)(param_9 + uVar11) = (short)(iVar4 + 0x40 >> 7) - sVar19;
    local_8[lVar16] = (iVar18 + iVar9) - local_2c * iVar12;
    lVar16 = lVar16 + 1;
    *(short *)(param_5 + uVar11) = (short)(iVar8 + 0x40 >> 7);
    if (param_11 <= (int)lVar16) break;
    iVar18 = local_8[lVar16];
  } while( true );
  iVar17 = iVar17 + 1;
  iVar15 = iVar15 + param_11 * -3;
  if (param_3 == iVar17) goto LAB_001125f4;
  iVar18 = local_8[0];
  goto LAB_0011230c;
}

