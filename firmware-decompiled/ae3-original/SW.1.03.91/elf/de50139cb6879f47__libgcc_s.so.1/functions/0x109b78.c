// 功能：功能未能确认；函数体调用了 FUN_00106880。
// rea decompile_all
// name: __fixunstfdi
// address: 0x109b78
// body: available
// range: 0x109b78-0x109c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __fixunstfdi(undefined1 param_1 [16])

{
  undefined8 uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = param_1._8_8_;
  uVar6 = param_1._0_8_;
  uVar1 = fpcr;
  uVar3 = uVar5 >> 0x30 & 0x7fff;
  if (uVar3 < 0x3fff) {
    if ((uVar3 == 0) && ((uVar5 & 0xffffffffffff) == 0 && uVar6 == 0)) {
      return 0;
    }
    uVar5 = 0;
    FUN_00106880(0x10);
  }
  else {
    if ((long)uVar5 < 0) {
      uVar1 = 1;
      uVar5 = 0;
    }
    else {
      iVar2 = (int)uVar3;
      if (uVar3 < 0x403f) {
        uVar5 = uVar5 & 0xffffffffffff | 0x1000000000000;
        if ((long)(0x406f - uVar3) < 0x40) {
          uVar4 = uVar6 << ((ulong)(iVar2 - 0x402f) & 0x3f);
          uVar5 = uVar6 >> ((ulong)(0x406f - iVar2) & 0x3f) |
                  uVar5 << ((ulong)(iVar2 - 0x402f) & 0x3f);
        }
        else {
          uVar4 = uVar6 | uVar5 << ((ulong)(iVar2 - 0x3fef) & 0x3f);
          if (0x406f - uVar3 == 0x40) {
            uVar4 = uVar6;
          }
          uVar5 = uVar5 >> ((ulong)(0x402f - iVar2) & 0x3f);
        }
        uVar1 = 0x10;
        if (uVar4 == 0) {
          return uVar5;
        }
      }
      else {
        uVar1 = 1;
        uVar5 = 0xffffffffffffffff;
      }
    }
    FUN_00106880(uVar1);
  }
  return uVar5;
}

