// 功能：功能未能确认；可见返回表达式 sVar4 * iVar5。
// rea decompile_all
// name: FUN_00201d64
// address: 0x201d64
// body: available
// range: 0x201d64-0x201e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00201d64(short param_1,short param_2,short param_3,short *param_4)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  
  sVar4 = FUN_001fa9b8(((int)param_3 >> 1) + 0x20000);
  iVar5 = (int)sVar4 >> 2;
  iVar1 = (int)(short)(param_1 * 8 - param_2);
  sVar3 = (short)(((ulong)(uint)((short)(((ulong)(uint)(iVar5 * iVar5) << 0x2e) >> 0x30) * iVar1) <<
                  0x26) >> 0x30);
  *param_4 = sVar3;
  iVar5 = iVar1 * sVar3 >> 9;
  if (iVar5 < 0x55f5) {
    uVar2 = (uint)(short)-(short)(iVar5 * 0x1715 >> 0xc);
    iVar5 = (int)(uVar2 & 0x3ff | 0x400) >> (((int)~uVar2 >> 10) + 1U & 0x1f);
  }
  else {
    iVar5 = 0;
  }
  return sVar4 * iVar5;
}

