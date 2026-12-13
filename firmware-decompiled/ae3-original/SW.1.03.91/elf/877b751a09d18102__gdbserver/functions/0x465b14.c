// 功能：功能未能确认；可见对 ptrace 的调用。
// rea decompile_all
// name: FUN_00465b14
// address: 0x465b14
// body: available
// range: 0x465b14-0x465dab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00465b14(long param_1,char param_2)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_98 [132];
  int local_14;
  long local_10;
  undefined1 *local_8;
  
  local_10 = FUN_00425044(param_1);
  if (*(long *)(local_10 + 0x98) == 0) {
    return;
  }
  if (*(int *)(*(long *)(local_10 + 0x98) + 0x18) == 2) {
    if (DAT_004ce358 != 0) {
      uVar2 = FUN_0045c98c(param_1);
      FUN_0040b5b8("resume_stop request for LWP %ld\n",uVar2);
    }
    if (*(int *)(local_10 + 0x10) == 0) {
      if (DAT_004ce358 != 0) {
        uVar2 = FUN_0045c98c(param_1);
        FUN_0040b5b8("stopping LWP %ld\n",uVar2);
      }
      FUN_004639c4(local_10);
    }
    else {
      if (DAT_004ce358 != 0) {
        uVar2 = FUN_0045c98c(param_1);
        FUN_0040b5b8("already stopped LWP %ld\n",uVar2);
      }
      if (*(long *)(local_10 + 0xa8) == 0) {
        FUN_004639c4(local_10);
      }
    }
    *(undefined8 *)(local_10 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0xb;
    return;
  }
  if (((*(int *)(local_10 + 0xc) == 0) && (*(int *)(local_10 + 0x50) == 0)) && (param_2 == '\0')) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  if (*(int *)(*(long *)(local_10 + 0x98) + 0x1c) == 0) goto LAB_00465d14;
  if (((*(uint *)(local_10 + 0x18) & 0xff) == 0x7f) &&
     ((*(int *)(local_10 + 0x18) >> 8 & 0xffU) == *(uint *)(*(long *)(local_10 + 0x98) + 0x1c))) {
    uVar2 = FUN_0045c98c(param_1);
    lVar3 = ptrace(PTRACE_GETSIGINFO,uVar2,0,auStack_98);
    if (lVar3 != 0) goto LAB_00465cdc;
    bVar1 = true;
  }
  else {
LAB_00465cdc:
    bVar1 = false;
  }
  if (bVar1) {
    local_8 = auStack_98;
  }
  else {
    local_8 = (undefined1 *)0x0;
  }
  FUN_00464368(local_10,*(undefined4 *)(*(long *)(local_10 + 0x98) + 0x1c),local_8);
LAB_00465d14:
  if (local_14 == 0) {
    if (DAT_004ce358 != 0) {
      uVar2 = FUN_0045c98c(param_1);
      FUN_0040b5b8("resuming LWP %ld\n",uVar2);
    }
    FUN_00465fe8(param_1,0);
  }
  else if (DAT_004ce358 != 0) {
    uVar2 = FUN_0045c98c(param_1);
    FUN_0040b5b8("leaving LWP %ld stopped\n",uVar2);
  }
  *(undefined4 *)(param_1 + 0x30) = 0xb;
  *(undefined8 *)(local_10 + 0x98) = 0;
  return;
}

