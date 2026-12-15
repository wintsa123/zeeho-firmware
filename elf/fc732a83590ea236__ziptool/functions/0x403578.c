// 功能：功能未能确认；可见对 strtoull、zip_file_extra_field_get_by_id 的调用。
// rea decompile_all
// name: FUN_00403578
// address: 0x403578
// body: available
// range: 0x403578-0x40368f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e201021cfaf4507192a1e1a05379fac9258bd437b3dc0756f136c9df0a6860e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403578(undefined8 param_1,undefined8 *param_2)

{
  uint param1;
  uint param4;
  FILE *param0;
  uint param5;
  ulonglong param2;
  ulonglong uVar1;
  long lVar2;
  char *param6;
  undefined8 uVar3;
  ushort local_2;
  
  param2 = strtoull((char *)*param_2,(char **)0x0,10);
  uVar1 = strtoull((char *)param_2[1],(char **)0x0,10);
  param1 = (uint)uVar1 & 0xffff;
  uVar1 = strtoull((char *)param_2[2],(char **)0x0,10);
  param4 = (uint)uVar1 & 0xffff;
  param5 = FUN_004027e8(param_2[3]);
  lVar2 = zip_file_extra_field_get_by_id(DAT_00416738,param2,param1,param4,&local_2,param5);
  param0 = stderr;
  if (lVar2 == 0) {
    param6 = (char *)zip_strerror(DAT_00416738);
    fprintf(param0,
            "can\'t get extra field data for file at index %llu, extra field id %d, ef index %d, flags %u: %s\n"
            ,param2,param1,param4,param5,param6);
    uVar3 = 0xffffffff;
  }
  else {
    printf("Extra field 0x%04x: len %d",param1,(uint)local_2);
    if (local_2 != 0) {
      printf(", data ");
      FUN_0040351c(lVar2,local_2);
    }
    putchar(10);
    uVar3 = 0;
  }
  return uVar3;
}

