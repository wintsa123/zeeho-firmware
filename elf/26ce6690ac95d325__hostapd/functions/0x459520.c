// 功能：功能未能确认；可见返回表达式 lVar5 + 0xc。
// rea decompile_all
// name: FUN_00459520
// address: 0x459520
// body: available
// range: 0x459520-0x45960b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00459520(uint param_1,uint param_2,long param_3,long *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  
  iVar3 = FUN_004594ac(param_3,1);
  if (iVar3 != 0) {
    lVar5 = *(long *)(param_3 + 0x10);
    uVar2 = (uint)(*(ushort *)(lVar5 + 2) >> 8) | (*(ushort *)(lVar5 + 2) & 0xff00ff) << 8;
    if (*(byte *)(lVar5 + 4) == 0xfe) {
      if (uVar2 < 0xc) {
        pcVar4 = "EAP: Invalid expanded EAP length";
      }
      else {
        uVar1 = (*(uint *)(lVar5 + 8) & 0xff00ff00) >> 8 | (*(uint *)(lVar5 + 8) & 0xff00ff) << 8;
        if (((uint)*(byte *)(lVar5 + 6) << 8 | (uint)*(byte *)(lVar5 + 5) << 0x10 |
            (uint)*(byte *)(lVar5 + 7)) == param_1 && param_2 == (uVar1 >> 0x10 | uVar1 << 0x10)) {
          *param_4 = (ulong)uVar2 - 0xc;
          return lVar5 + 0xc;
        }
        pcVar4 = "EAP: Invalid expanded frame type";
      }
    }
    else {
      if ((param_1 == 0) && (*(byte *)(lVar5 + 4) == param_2)) {
        *param_4 = (ulong)uVar2 - 5;
        return lVar5 + 5;
      }
      pcVar4 = "EAP: Invalid frame type";
    }
    FUN_00427ff0(3,pcVar4);
  }
  return 0;
}

