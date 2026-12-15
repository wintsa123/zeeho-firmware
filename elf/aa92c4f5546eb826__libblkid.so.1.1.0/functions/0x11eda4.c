// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0011eda4
// address: 0x11eda4
// body: available
// range: 0x11eda4-0x11ee9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011eda4(undefined8 param_1,char *param_2,size_t param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = FUN_0010f304();
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    return 0xffffffea;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
  }
  uVar1 = *(uint *)(lVar2 + 0xc) & 0x10;
  if (((*(uint *)(lVar2 + 0xc) >> 4 & 1) != 0) &&
     (uVar1 = FUN_0011028c(param_1,"UUID_RAW",param_2,param_3), (int)uVar1 < 0)) {
    return uVar1;
  }
  if ((*(uint *)(lVar2 + 0xc) >> 3 & 1) == 0) {
LAB_0011ee1c:
    uVar1 = 0;
  }
  else {
    lVar2 = FUN_00110168(param_1,&DAT_0013882a);
    if (lVar2 == 0) {
      uVar1 = 0xfffffff4;
    }
    else if ((uVar1 == 0) && (uVar1 = FUN_00110230(lVar2,param_2,param_3), uVar1 == 0)) {
      lVar3 = FUN_00110bf8(*(undefined8 *)(lVar2 + 8));
      *(ulong *)(lVar2 + 0x10) = lVar3 + 1U;
      if (1 < lVar3 + 1U) goto LAB_0011ee1c;
    }
    FUN_0010ef10(lVar2);
  }
  return uVar1;
}

