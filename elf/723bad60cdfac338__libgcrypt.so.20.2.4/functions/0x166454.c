// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00166454
// address: 0x166454
// body: available
// range: 0x166454-0x16662b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00166454(long param_1,int param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  if (param_2 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = LZCOUNT(param_3);
    if ((int)uVar9 == 0) {
      iVar4 = param_2 + -1;
      uVar9 = *(ulong *)(param_1 + (long)iVar4 * 8);
      if (uVar9 < param_3) {
        iVar4 = param_2 + -2;
      }
      else {
        uVar9 = 0;
      }
      uVar5 = param_3 >> 0x20;
      for (lVar7 = (long)iVar4; -1 < (int)lVar7; lVar7 = lVar7 + -1) {
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = uVar9 / uVar5;
        }
        uVar3 = *(ulong *)(param_1 + lVar7 * 8);
        uVar8 = uVar2 * (param_3 & 0xffffffff);
        uVar9 = uVar3 >> 0x20 | uVar9 - uVar2 * uVar5 << 0x20;
        if (((uVar9 < uVar8) && (uVar9 = uVar9 + param_3, param_3 <= uVar9)) && (uVar9 < uVar8)) {
          uVar9 = uVar9 + param_3;
        }
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = (uVar9 - uVar8) / uVar5;
        }
        uVar12 = uVar2 * (param_3 & 0xffffffff);
        uVar9 = uVar3 & 0xffffffff | (uVar9 - uVar8) - uVar2 * uVar5 << 0x20;
        if (((uVar9 < uVar12) && (uVar9 = uVar9 + param_3, param_3 <= uVar9)) && (uVar9 < uVar12)) {
          uVar9 = uVar9 + param_3;
        }
        uVar9 = uVar9 - uVar12;
      }
    }
    else {
      param_3 = param_3 << (uVar9 & 0x3f);
      uVar12 = (ulong)(0x40 - (int)uVar9);
      lVar7 = (long)(param_2 + -2);
      uVar3 = *(ulong *)(param_1 + (long)param_2 * 8 + -8);
      uVar8 = param_3 >> 0x20;
      uVar2 = param_3 & 0xffffffff;
      uVar5 = uVar3 >> (uVar12 & 0x3f);
      while( true ) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar5 / uVar8;
        }
        uVar10 = uVar3 << (uVar9 & 0x3f);
        uVar6 = uVar1 * uVar2;
        uVar5 = uVar5 - uVar1 * uVar8 << 0x20;
        if ((int)lVar7 < 0) break;
        uVar3 = *(ulong *)(param_1 + lVar7 * 8);
        uVar10 = uVar3 >> (uVar12 & 0x3f) | uVar10;
        uVar5 = uVar5 | uVar10 >> 0x20;
        if (((uVar5 < uVar6) && (uVar5 = uVar5 + param_3, param_3 <= uVar5)) && (uVar5 < uVar6)) {
          uVar5 = uVar5 + param_3;
        }
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = (uVar5 - uVar6) / uVar8;
        }
        uVar11 = uVar1 * uVar2;
        uVar5 = uVar10 & 0xffffffff | (uVar5 - uVar6) - uVar1 * uVar8 << 0x20;
        if (((uVar5 < uVar11) && (uVar5 = uVar5 + param_3, param_3 <= uVar5)) && (uVar5 < uVar11)) {
          uVar5 = uVar5 + param_3;
        }
        lVar7 = lVar7 + -1;
        uVar5 = uVar5 - uVar11;
      }
      uVar5 = uVar5 | uVar10 >> 0x20;
      if (((uVar5 < uVar6) && (uVar5 = uVar5 + param_3, param_3 <= uVar5)) && (uVar5 < uVar6)) {
        uVar5 = uVar5 + param_3;
      }
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = (uVar5 - uVar6) / uVar8;
      }
      uVar2 = uVar3 * uVar2;
      uVar5 = uVar10 & 0xffffffff | (uVar5 - uVar6) - uVar3 * uVar8 << 0x20;
      if (((uVar5 < uVar2) && (uVar5 = uVar5 + param_3, param_3 <= uVar5)) && (uVar5 < uVar2)) {
        uVar5 = uVar5 + param_3;
      }
      uVar9 = uVar5 - uVar2 >> (uVar9 & 0x3f);
    }
  }
  return uVar9;
}

