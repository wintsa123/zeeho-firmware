// 功能：功能未能确认；可见对 ptrace、__errno_location 的调用。
// rea decompile_all
// name: FUN_0045ef7c
// address: 0x45ef7c
// body: available
// range: 0x45ef7c-0x45f213 inclusive
// range: 0x45f298-0x45f2a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045ef7c(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 *local_88;
  uint local_7c;
  undefined1 auStack_78 [8];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  int local_24;
  int local_20;
  uint local_1c;
  int local_c;
  undefined8 local_8;
  
  local_8 = *param_1;
  local_88 = param_1;
  if (*(int *)(param_1 + 1) != 0) {
    if (DAT_004ce358 != 0) {
      FUN_0045c940(&local_70,local_8);
      local_b0 = local_70;
      uStack_a8 = uStack_68;
      local_a0 = local_60;
      uVar1 = FUN_0043d920(&local_b0);
      FUN_0040b5b8("Sending SIGCONT to %s\n",uVar1);
    }
    uVar1 = FUN_0045c98c(local_8);
    FUN_00463950(uVar1,0x12);
    *(undefined4 *)(local_88 + 1) = 0;
  }
  local_c = FUN_0045ec30(local_8);
                    /* try { // try from 0045f024 to 0045f027 has its CatchHandler @ 0045f230 */
  FUN_004166a8(auStack_78);
                    /* try { // try from 0045f02c to 0045f057 has its CatchHandler @ 0045f214 */
  FUN_0042b754(local_8);
  if (PTR_FUN_004caee8 != (undefined *)0x0) {
    (*(code *)PTR_FUN_004caee8)(local_88);
  }
  FUN_004166d0(auStack_78);
  local_1c = FUN_0045c98c(local_8);
  lVar2 = ptrace(PTRACE_DETACH,(ulong)local_1c,0,(long)local_c);
  if (lVar2 < 0) {
    piVar3 = __errno_location();
    local_20 = *piVar3;
    if (local_20 == 3) {
      local_24 = FUN_00472600(local_1c,&local_7c,0x40000000);
      if (local_24 == -1) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        FUN_0040d450("Couldn\'t reap LWP %d while detaching: %s",local_1c,pcVar4);
      }
      else if (((local_7c & 0x7f) != 0) && ((char)(((byte)local_7c & 0x7f) + 1) >> 1 < '\x01')) {
        FUN_0040d450("Reaping LWP %d while detaching returned unexpected status 0x%x",local_1c,
                     local_7c);
      }
      goto LAB_0045f208;
    }
    FUN_0045c940(&local_58,local_8);
    local_b0 = local_58;
    uStack_a8 = uStack_50;
    local_a0 = local_48;
    uVar1 = FUN_0043d920(&local_b0);
    pcVar4 = strerror(local_20);
    FUN_0040d4f4("Can\'t detach %s: %s",uVar1,pcVar4);
  }
  if (DAT_004ce358 != 0) {
    FUN_0045c940(&local_40,local_8);
    local_b0 = local_40;
    uStack_a8 = uStack_38;
    local_a0 = local_30;
    uVar1 = FUN_0043d920(&local_b0);
    pcVar4 = strsignal(local_c);
    FUN_0040b5b8("PTRACE_DETACH (%s, %s, 0) (OK)\n",uVar1,pcVar4);
  }
LAB_0045f208:
  FUN_0045cd94(local_88);
  return;
}

