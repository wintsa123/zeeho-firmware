// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0xf68 处的操作。
// rea decompile_all
// name: FUN_00419ac4
// address: 0x419ac4
// body: available
// range: 0x419ac4-0x419b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00419ac4(long param_1,uint param_2,ulong param_3)

{
  long lVar1;
  code *pcVar2;
  byte bVar3;
  long lVar4;
  
  lVar1 = param_1 + ((param_3 & 0xffffffff) + (ulong)(param_2 & 0xff) * 3) * 8;
  lVar4 = *(long *)(lVar1 + 0xf68);
  if (lVar4 != 0) {
    bVar3 = *(byte *)(lVar4 + 8) >> 1 & 0xf;
    FUN_004161dc(2,"WMM AC: Del TS ac=%d tsid=%d",param_2 & 0xff,bVar3);
    if ((*(byte *)(lVar4 + 8) >> 5 & 3) != 1) {
      pcVar2 = *(code **)(*(long *)(param_1 + 0x240) + 0x358);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(*(undefined8 *)(param_1 + 0x160),bVar3,param_1 + 0x100);
      }
    }
    FUN_0041654c(param_1,3,"TSPEC-REMOVED tsid=%d addr=%02x:%02x:%02x:%02x:%02x:%02x",bVar3,
                 *(undefined1 *)(param_1 + 0x100),*(undefined1 *)(param_1 + 0x101),
                 *(undefined1 *)(param_1 + 0x102),*(undefined1 *)(param_1 + 0x103),
                 *(undefined1 *)(param_1 + 0x104),*(undefined1 *)(param_1 + 0x105));
    free(*(void **)(lVar1 + 0xf68));
    *(undefined8 *)(lVar1 + 0xf68) = 0;
  }
  return;
}

