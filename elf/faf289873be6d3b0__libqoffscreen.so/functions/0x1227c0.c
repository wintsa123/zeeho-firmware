// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_001227c0
// address: 0x1227c0
// body: available
// range: 0x1227c0-0x12292f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001227c0(ulong *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  uVar6 = (uint)*param_1;
  uVar5 = param_1[1] & 0xffffffff;
  if ((int)uVar6 < 0) {
    uVar6 = -uVar6;
    iVar10 = -1;
  }
  else {
    iVar10 = 1;
  }
  iVar7 = (int)param_1[1];
  if (iVar7 < 0) {
    uVar5 = (ulong)(uint)-iVar7;
    iVar7 = -1;
  }
  else {
    iVar7 = 1;
  }
  uVar4 = (uint)uVar5;
  if (uVar6 == 0) {
    if (uVar4 != 0) {
      param_1[1] = (long)(iVar7 << 0x10);
    }
  }
  else if (uVar4 == 0) {
    uVar5 = (ulong)uVar6;
    *param_1 = (long)(iVar10 << 0x10);
  }
  else {
    uVar8 = uVar4 + (uVar6 >> 1);
    if (uVar4 < uVar6) {
      uVar8 = uVar6 + (uVar4 >> 1);
    }
    uVar3 = (int)LZCOUNT(uVar8) - ((0xaaaaaaaaUL >> LZCOUNT(uVar8) <= (ulong)uVar8) + 0xf);
    if ((int)uVar3 < 1) {
      uVar1 = -uVar3;
      uVar6 = uVar6 >> (ulong)(uVar1 & 0x1f);
      uVar8 = uVar8 >> (ulong)(uVar1 & 0x1f);
      uVar4 = uVar4 >> (ulong)(uVar1 & 0x1f);
    }
    else {
      uVar6 = uVar6 << (ulong)(uVar3 & 0x1f);
      uVar4 = uVar4 << (ulong)(uVar3 & 0x1f);
      uVar8 = uVar4 + (uVar6 >> 1);
      if (uVar4 < uVar6) {
        uVar8 = uVar6 + (uVar4 >> 1);
      }
    }
    iVar9 = 0x10000 - uVar8;
    do {
      uVar8 = uVar4 + ((int)(iVar9 * uVar4) >> 0x10);
      uVar1 = uVar6 + ((int)(iVar9 * uVar6) >> 0x10);
      iVar2 = -(((int)(uVar8 * uVar8 + uVar1 * uVar1) / 0x200) * (iVar9 + 0x10000 >> 8)) / 0x10000;
      iVar9 = iVar9 + iVar2;
    } while (0 < iVar2);
    uVar5 = (ulong)uVar1;
    if (iVar10 == -1) {
      uVar5 = -uVar5;
    }
    *param_1 = uVar5;
    uVar5 = (ulong)uVar8;
    if (iVar7 == -1) {
      uVar5 = -uVar5;
    }
    param_1[1] = uVar5;
    iVar10 = (int)(uVar4 * uVar8 + uVar6 * uVar1) / 0x10000 + 0x10000;
    uVar6 = iVar10 << (ulong)(-uVar3 & 0x1f);
    if (0 < (int)uVar3) {
      uVar6 = (uint)((1 << (ulong)(uVar3 - 1 & 0x1f)) + iVar10) >> (ulong)(uVar3 & 0x1f);
    }
    uVar5 = (ulong)uVar6;
  }
  return uVar5;
}

