// 功能：功能未能确认；可见对 FT_RoundFix 的调用。
// rea decompile_all
// name: FUN_001588c0
// address: 0x1588c0
// body: available
// range: 0x1588c0-0x158953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001588c0(long param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  long lVar1;
  long lVar2;
  short sVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  lVar5 = *(long *)(param_1 + 0x28);
  if (*(char *)(param_1 + 0x84) != '\0') {
    sVar3 = *(short *)(lVar5 + 2);
    lVar1 = *(long *)(lVar5 + 8);
    lVar2 = *(long *)(lVar5 + 0x10);
    uVar6 = -((ulong)(long)sVar3 >> 0x1f & 1) & 0xfffffff000000000 |
            ((long)sVar3 & 0xffffffffU) << 4;
    lVar4 = FT_RoundFix(param_2);
    *(long *)(lVar1 + uVar6) = lVar4 >> 0x10;
    lVar4 = FT_RoundFix(param_3);
    *(long *)(lVar1 + uVar6 + 8) = lVar4 >> 0x10;
    *(char *)(lVar2 + sVar3) = (param_4 == '\0') + '\x01';
  }
  *(short *)(lVar5 + 2) = *(short *)(lVar5 + 2) + 1;
  return;
}

