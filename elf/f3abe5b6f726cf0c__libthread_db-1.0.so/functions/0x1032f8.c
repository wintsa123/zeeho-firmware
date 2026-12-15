// 功能：功能未能确认；可见对 write 的调用。
// rea decompile_all
// name: td_thr_validate
// address: 0x1032f8
// body: available
// range: 0x1032f8-0x103417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8508d42fe1d19ac7c3229c02e70866428ccce422c6faed072db192f404b30957
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong td_thr_validate(long *param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  char local_1;
  
  if (DAT_001172d8 == 0) {
    lVar5 = *param_1;
    lVar4 = *(long *)(lVar5 + 0x100);
  }
  else {
    write(2,"td_thr_validate\n",0x10);
    lVar5 = *param_1;
    lVar4 = *(long *)(lVar5 + 0x100);
  }
  if (lVar4 == 0) {
    local_1 = '\0';
    iVar2 = FUN_00104620(*(undefined8 *)(lVar5 + 0x10),"libpthread.so.0",0x16,lVar5 + 0x100);
    if (iVar2 != 0) {
      return 1;
    }
    lVar4 = *(long *)(*param_1 + 0x100);
  }
  else {
    local_1 = '\0';
  }
  uVar3 = FUN_001031d8(param_1,lVar4,&local_1);
  if ((int)uVar3 == 2) {
    lVar4 = *param_1;
    lVar5 = *(long *)(lVar4 + 0xf8);
    if (lVar5 == 0) {
      iVar2 = FUN_00104620(*(undefined8 *)(lVar4 + 0x10),"libpthread.so.0",0x15,lVar4 + 0xf8);
      if (iVar2 != 0) {
        return 1;
      }
      lVar5 = *(long *)(*param_1 + 0xf8);
    }
    uVar3 = FUN_001031d8(param_1,lVar5,&local_1);
    if (((int)uVar3 == 2) && (local_1 != '\0')) {
      uVar1 = 2;
      if (param_1[1] == 0) {
        uVar1 = 0;
      }
      uVar3 = (ulong)uVar1;
    }
  }
  return uVar3;
}

