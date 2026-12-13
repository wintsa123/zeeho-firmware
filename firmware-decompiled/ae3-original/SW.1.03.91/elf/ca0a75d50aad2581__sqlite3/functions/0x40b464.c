// 功能：功能未能确认；可见对 sqlite3_mprintf、sqlite3_prepare_v2 的调用。
// rea decompile_all
// name: FUN_0040b464
// address: 0x40b464
// body: available
// range: 0x40b464-0x40b5e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040b464(undefined8 param_1,undefined *param_2,undefined8 param_3)

{
  undefined *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  undefined8 local_18;
  undefined8 local_10 [2];
  
  local_18 = 0;
  puVar1 = &DAT_0041bd51;
  if (param_2 != (undefined *)0x0) {
    puVar1 = param_2;
  }
  uVar6 = sqlite3_mprintf("PRAGMA \"%w\".table_info=%Q;",puVar1);
  sqlite3_prepare_v2(param_1,uVar6,0xffffffff,&local_18,0);
  sqlite3_free(uVar6);
  FUN_00407714(local_10);
  if (param_2 != (undefined *)0x0) {
    cVar2 = FUN_0040b3ec(param_2);
    if ((cVar2 == '\0') || (iVar3 = sqlite3_stricmp(param_2,&DAT_0041c07e), iVar3 == 0)) {
      cVar2 = '\0';
    }
    FUN_0040a334(local_10,param_2,cVar2);
    FUN_0040a334(local_10,".",0);
  }
  uVar4 = FUN_0040b3ec(param_3);
  pcVar7 = "(";
  iVar3 = 0;
  FUN_0040a334(local_10,param_3,uVar4);
  while (iVar5 = sqlite3_step(local_18), iVar5 == 100) {
    iVar3 = iVar3 + 1;
    uVar6 = sqlite3_column_text(local_18,1);
    FUN_0040a334(local_10,pcVar7,0);
    pcVar7 = ",";
    uVar4 = FUN_0040b3ec(uVar6);
    FUN_0040a334(local_10,uVar6,uVar4);
  }
  FUN_0040a334(local_10,")",0);
  sqlite3_finalize(local_18);
  if (iVar3 == 0) {
    FUN_0040a840(local_10);
    local_10[0] = 0;
  }
  return local_10[0];
}

