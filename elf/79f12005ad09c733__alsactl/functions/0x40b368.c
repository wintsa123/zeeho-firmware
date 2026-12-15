// 功能：功能未能确认；可见对 getenv、access 的调用。
// rea decompile_all
// name: FUN_0040b368
// address: 0x40b368
// body: available
// range: 0x40b368-0x40b463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f18a9238a1271673c1d6a2326e68272e3f1bcf35bda092b21a132f689e4fdb24
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0040b368(void)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  undefined *puVar4;
  char acStack_200 [512];
  
  pcVar2 = getenv("SYSFS_PATH");
  if (pcVar2 == (char *)0x0) {
    FUN_0040b278(&DAT_00423d20,&DAT_00411f7b,0x200);
  }
  else {
    puVar4 = &DAT_00423d20;
    FUN_0040b278(&DAT_00423d20,pcVar2,0x200);
    FUN_0040b2a8(puVar4,0x2f);
  }
  FUN_0040b150("sysfs_init",0x2b,"sysfs_path=\'%s\'",&DAT_00423d20);
  FUN_0040b278(acStack_200,&DAT_00423d20,0x200);
  FUN_0040b2e8(acStack_200,"/kernel/uevent_helper",0x200);
  iVar1 = access(acStack_200,0);
  if (iVar1 == 0) {
    PTR_LOOP_00423c28 = (undefined *)&PTR_LOOP_00423c28;
    PTR_LOOP_00423c30 = (undefined *)&PTR_LOOP_00423c28;
    iVar1 = 0;
  }
  else {
    FUN_0040af80("sysfs_init",0x30,"sysfs path \'%s\' is invalid\n",&DAT_00423d20);
    piVar3 = __errno_location();
    iVar1 = -*piVar3;
  }
  return iVar1;
}

