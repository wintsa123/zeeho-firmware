// 功能：功能未能确认；可见对 lseek64、strcmp 的调用。
// rea decompile_all
// name: FUN_001fd108
// address: 0x1fd108
// body: available
// range: 0x1fd108-0x1fd2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001fd1c4) */

undefined8 FUN_001fd108(void)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  char *__s1;
  
  __s1 = PTR_s__var_run_utmp_002482b0;
  if (-1 < DAT_00247220) {
    lseek64(DAT_00247220,0,0);
    DAT_0024ba88 = 0;
    DAT_0024ba90 = 0xffff;
    return 1;
  }
  iVar3 = strcmp(PTR_s__var_run_utmp_002482b0,"/var/run/utmp");
  if (iVar3 == 0) {
    iVar3 = access("/var/run/utmpx",0);
    if (iVar3 == 0) goto LAB_001fd19c;
    __s1 = PTR_s__var_run_utmp_002482b0;
  }
  iVar3 = strcmp(__s1,"/var/log/wtmp");
  if (iVar3 == 0) {
    iVar3 = access("/var/log/wtmpx",0);
    if (iVar3 == 0) goto LAB_001fd19c;
    __s1 = PTR_s__var_run_utmp_002482b0;
  }
  iVar3 = strcmp(__s1,"/var/run/utmpx");
  if (iVar3 == 0) {
    iVar3 = access("/var/run/utmpx",0);
    if (iVar3 != 0) goto LAB_001fd19c;
    __s1 = PTR_s__var_run_utmp_002482b0;
  }
  iVar3 = strcmp(__s1,"/var/log/wtmpx");
  if (iVar3 == 0) {
    access("/var/log/wtmpx",0);
  }
LAB_001fd19c:
  DAT_0024ba80 = 0;
  CallSupervisor(0);
  puVar2 = PTR_00246e40;
  lVar1 = tpidr_el0;
  DAT_00247220 = 0xffffffff;
  *(undefined4 *)(puVar2 + lVar1) = 100;
  return 0;
}

