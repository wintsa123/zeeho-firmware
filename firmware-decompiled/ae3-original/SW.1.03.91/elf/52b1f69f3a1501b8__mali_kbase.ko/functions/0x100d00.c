// 功能：功能未能确认；可见对 _mcount、mutex_lock 的调用。
// rea decompile_all
// name: FUN_00100d00
// address: 0x100d00
// body: available
// range: 0x100d00-0x100d7b inclusive
// range: 0x100d80-0x100def inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00100d00(long param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  undefined8 *puVar1;
  int iVar2;
  size_t sVar3;
  undefined8 *puVar4;
  
  _mcount();
  puVar4 = *(undefined8 **)(param_1 + 200);
  puVar1 = puVar4 + 1;
  mutex_lock(puVar1);
  if (*param_4 == 0) {
    if (((code *)*puVar4 == (code *)0x0) || (iVar2 = (*(code *)*puVar4)(puVar4), iVar2 != 0)) {
      mutex_unlock(puVar1);
      return -0xd;
    }
    iVar2 = scnprintf(puVar4 + 10,0x32,"%llu,%llu,%llu",puVar4[7],puVar4[8],puVar4[9]);
    sVar3 = (size_t)iVar2;
  }
  else {
    sVar3 = strnlen((char *)(puVar4 + 10),0x32);
  }
  iVar2 = simple_read_from_buffer(param_2,param_3,param_4,puVar4 + 10,sVar3);
  mutex_unlock(puVar1);
  return (long)iVar2;
}

