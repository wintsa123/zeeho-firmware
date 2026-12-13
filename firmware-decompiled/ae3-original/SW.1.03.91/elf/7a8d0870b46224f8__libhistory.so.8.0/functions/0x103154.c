// 功能：移除 history_range。
// rea decompile_all
// name: remove_history_range
// address: 0x103154
// body: available
// range: 0x103154-0x103247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 38d841241d06adbaff5819c733b0a907330151cba9c972202eeed6e8c2f094b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * remove_history_range(int param_1,int param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  
  iVar3 = history_length;
  lVar2 = DAT_00118230;
  if ((((DAT_00118230 != 0) && (history_length != 0)) && (-1 < param_1)) &&
     (((param_1 < history_length && (-1 < param_2)) &&
      ((param_2 < history_length && (param_1 <= param_2)))))) {
    uVar1 = (param_2 - param_1) + 2;
    pvVar4 = malloc(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
    if (pvVar4 != (void *)0x0) {
      lVar5 = (long)param_1;
      lVar6 = lVar5;
      do {
        *(undefined8 *)((long)pvVar4 + lVar6 * 8 + lVar5 * -8) = *(undefined8 *)(lVar2 + lVar6 * 8);
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 <= param_2);
      *(undefined8 *)((long)pvVar4 + (long)((param_2 + 1) - param_1) * 8) = 0;
      memmove((void *)(lVar2 + lVar5 * 8),(void *)(lVar2 + (long)param_2 * 8 + 8),
              -(ulong)((uint)(iVar3 - param_2) >> 0x1f) & 0xfffffff800000000 |
              (ulong)(uint)(iVar3 - param_2) << 3);
      history_length = history_length - ((param_2 - param_1) + 1);
      return pvVar4;
    }
  }
  return (void *)0x0;
}

