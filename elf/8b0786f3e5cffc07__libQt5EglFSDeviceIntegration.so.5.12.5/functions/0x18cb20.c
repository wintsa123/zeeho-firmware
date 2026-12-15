// 功能：功能未能确认；可见关闭文件流的操作。
// rea decompile_all
// name: FUN_0018cb20
// address: 0x18cb20
// body: available
// range: 0x18cb20-0x18cbd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018cb20(long *param_1)

{
  FILE *__stream;
  long lVar1;
  long *plVar2;
  long local_30;
  long lStack_28;
  long local_20;
  long lStack_18;
  long local_10;
  ulong local_8;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  plVar2 = (long *)*param_1;
  if ((plVar2 != (long *)0x0) && (plVar2[2] == 0)) {
    lVar1 = *plVar2;
    if (lVar1 != 0) {
      if ((*(byte *)(plVar2 + 5) >> 1 & 1) != 0) {
        __stream = *(FILE **)(lVar1 + 0x178);
        *(byte *)(plVar2 + 5) = *(byte *)(plVar2 + 5) & 0xfd;
        if (__stream != (FILE *)0x0) {
          *(undefined8 *)(lVar1 + 0x178) = 0;
          fclose(__stream);
        }
      }
      local_30 = *plVar2;
      lStack_28 = plVar2[1];
      local_20 = plVar2[2];
      lStack_18 = plVar2[3];
      local_10 = plVar2[4];
      local_8 = plVar2[5];
      *param_1 = (long)&local_30;
      FUN_0018e740(local_30,plVar2);
      if ((local_8 & 1) == 0) {
        FUN_00191ee0(&local_30,&lStack_28,0);
      }
      else {
        FUN_0019e978(&local_30);
      }
    }
    *param_1 = 0;
  }
  return;
}

