// 功能：功能未能确认；函数体调用了 FUN_004048f0。
// rea decompile_all
// name: FUN_00404a10
// address: 0x404a10
// body: available
// range: 0x404a10-0x404aaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00404a10(undefined4 *param_1,undefined8 param_2,long param_3)

{
  ushort uVar1;
  char cVar2;
  long lVar3;
  
  cVar2 = FUN_004048f0(param_2,param_3,*param_1);
  if (cVar2 == '\0') {
    lVar3 = 1;
  }
  else {
    uVar1 = *(ushort *)(param_3 + 0x10);
    if ((((uVar1 & 0x60) == 0x20) && ((*(ushort *)(param_3 + 0xc) >> 5 & 1) == 0)) &&
       ((*(char *)(param_1 + 1) != '\0' || (((uVar1 & 0x1f) != 1 || ((uVar1 >> 9 & 1) == 0)))))) {
      if ((*(char *)((long)param_1 + 5) == '\0') && ((uVar1 & 0x1f) == 1)) {
        lVar3 = (ulong)((uVar1 & 0x100) == 0) << 1;
      }
      else {
        lVar3 = 2;
      }
    }
    else {
      lVar3 = 0;
    }
  }
  return lVar3;
}

