// 功能：功能未能确认；可见对 pipe、close 的调用。
// rea decompile_all
// name: FUN_0043de28
// address: 0x43de28
// body: available
// range: 0x43de28-0x43dfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0043de28(long param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  long *plVar5;
  int iVar6;
  int *piVar7;
  int local_18;
  int local_14;
  undefined1 auStack_10 [16];
  
  iVar6 = 0;
  for (plVar5 = *(long **)(param_1 + 8); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    iVar6 = iVar6 + 1;
  }
  *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
  uVar3 = FUN_00435d50(iVar6);
  iVar6 = -1;
  for (plVar5 = *(long **)(param_1 + 8); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    piVar7 = (int *)plVar5[1];
    if (((*piVar7 == 0) && (*(long *)(piVar7 + 4) != 0)) &&
       (pcVar4 = (char *)FUN_0047b570(*(undefined8 *)(*(long *)(piVar7 + 4) + 0x10)),
       *pcVar4 == '\0')) {
      FUN_0043d7c4(*(undefined8 *)(*(long *)(piVar7 + 4) + 0x10),auStack_10,0,
                   *(long *)(DAT_004be050 + 400) + 5);
    }
    local_14 = -1;
    if ((*plVar5 != 0) && (iVar2 = pipe(&local_18), iVar2 < 0)) {
      close(iVar6);
      FUN_00433874("can\'t create pipe: %m");
    }
    iVar2 = FUN_00437a88(uVar3,plVar5[1],*(undefined4 *)(param_1 + 4));
    if (iVar2 == 0) {
      FUN_00432ef4();
      if (-1 < local_14) {
        close(local_18);
      }
      if (0 < iVar6) {
        dup2(iVar6,0);
        close(iVar6);
      }
      if (1 < local_14) {
        dup2(local_14,1);
        close(local_14);
      }
      FUN_0043a85c(plVar5[1],param_2 | 1);
    }
    if (-1 < iVar6) {
      close(iVar6);
    }
    iVar6 = local_18;
    if (local_14 != -1) {
      close(local_14);
    }
  }
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = FUN_00435638(uVar3);
  }
  else {
    uVar1 = 0;
  }
  FUN_00432ef4();
  return uVar1;
}

