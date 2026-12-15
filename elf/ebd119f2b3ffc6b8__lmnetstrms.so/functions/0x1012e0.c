// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001012e0
// address: 0x1012e0
// body: available
// range: 0x1012e0-0x101397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f3a0ef5cb20caecfd8b90f60c2367ef1859a6698b5386d476308f03eb4148095
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001012e0(long param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  long local_8;
  
  local_8 = 0;
  iVar2 = (*DAT_001130a8)("netstrms.c","netstrm",0,&DAT_00113120);
  if (iVar2 == 0) {
    iVar2 = (*DAT_00113128)(&local_8);
    lVar1 = local_8;
    if (iVar2 == 0) {
      memcpy((void *)(local_8 + 0x18),(void *)(param_1 + 0x38),0xb0);
      *(long *)(lVar1 + 0xd0) = param_1;
      *param_2 = lVar1;
      return 0;
    }
  }
  if (local_8 != 0) {
    (*DAT_00113138)(&local_8);
  }
  return iVar2;
}

