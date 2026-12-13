// 功能：功能未能确认；可见对 close、signal 的调用。
// rea decompile_all
// name: FUN_00452120
// address: 0x452120
// body: available
// range: 0x452120-0x4522b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x452234 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x452284 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00452120(long param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  int local_38;
  int local_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar6 = *(undefined8 **)(param_1 + 0x28);
  if ((*(uint *)(puVar6 + 4) & 0xf000) != 0x8000) {
    return;
  }
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  FUN_00408d54(&local_38);
  iVar2 = FUN_0040954c();
  if (iVar2 == 0) {
    local_30 = FUN_00408f08("TAR_%s=%lo","MODE",*(undefined4 *)(puVar6 + 4));
    FUN_004520cc();
    local_28 = FUN_00408f08("TAR_%s=%s","FILENAME",*puVar6);
    FUN_004520cc();
    local_20 = FUN_00408f08("TAR_%s=%s","REALNAME",*puVar6);
    FUN_004520cc();
    FUN_004520e4(&local_30,3,puVar6[2]);
    FUN_004520e4(&local_30,4,*(undefined4 *)(puVar6 + 3));
    FUN_004520e4(&local_30,5,*(undefined4 *)((long)puVar6 + 0x1c));
    close(local_34);
    FUN_00408d74(local_38,0);
    signal(0xd,(__sighandler_t)0x0);
    execl(*(char **)(param_1 + 0x78),*(char **)(param_1 + 0x78),&DAT_0049aac6,
          *(undefined8 *)(param_1 + 0x70),0);
                    /* WARNING: Subroutine does not return */
    FUN_004080b8("can\'t execute \'%s\'",*(undefined8 *)(param_1 + 0x78));
  }
  close(local_38);
  FUN_00409910(*(undefined4 *)(param_1 + 4),local_34,-puVar6[2]);
  close(local_34);
  uVar3 = FUN_00408ad4(iVar2);
  uVar1 = (uint)uVar3 & 0x7f;
  if (((uVar3 & 0x7f) == 0) && ((uVar3 >> 8 & 0xff) != 0)) {
    uVar5 = *(undefined8 *)(param_1 + 0x70);
    pcVar4 = "\'%s\' returned status %d";
    uVar1 = (uint)(uVar3 >> 8) & 0xff;
  }
  else {
    if ((int)((long)((ulong)(uVar1 + 1) << 0x38) >> 0x39) < 1) {
      return;
    }
    pcVar4 = "\'%s\' terminated by signal %d";
    uVar5 = *(undefined8 *)(param_1 + 0x70);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004083a8(pcVar4,uVar5,uVar1);
}

