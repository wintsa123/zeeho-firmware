// 功能：功能未能确认；函数体调用了 FUN_004ab18c、FUN_004c59d8。
// rea decompile_all
// name: FUN_004b345c
// address: 0x4b345c
// body: available
// range: 0x4b345c-0x4b35f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004b345c(long param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  long *plVar5;
  int iVar6;
  int *piVar7;
  int local_18;
  int local_14;
  undefined1 auStack_10 [16];
  
  iVar1 = 0;
  for (plVar5 = *(long **)(param_1 + 8); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    iVar1 = iVar1 + 1;
  }
  *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
  iVar6 = -1;
  uVar3 = FUN_004ab18c(iVar1);
  for (plVar5 = *(long **)(param_1 + 8); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    piVar7 = (int *)plVar5[1];
    if (((*piVar7 == 0) && (*(long *)(piVar7 + 4) != 0)) &&
       (pcVar4 = (char *)FUN_004c59d8(*(undefined8 *)(*(long *)(piVar7 + 4) + 0x10)),
       *pcVar4 == '\0')) {
      FUN_004b2e00(*(undefined8 *)(*(long *)(piVar7 + 4) + 0x10),auStack_10,0,
                   *(long *)(DAT_00529378 + 0x1d0) + 5);
    }
    local_14 = -1;
    if ((*plVar5 != 0) && (iVar1 = FUN_0045f060(&local_18), iVar1 < 0)) {
      FUN_004024f0(iVar6);
      FUN_004a8ccc("can\'t create pipe: %m");
    }
    iVar1 = FUN_004aced4(uVar3,plVar5[1],*(undefined4 *)(param_1 + 4));
    if (iVar1 == 0) {
      FUN_004a8358();
      if (-1 < local_14) {
        FUN_004024f0(local_18);
      }
      if (0 < iVar6) {
        FUN_0045efe8(iVar6,0);
        FUN_004024f0(iVar6);
      }
      if (1 < local_14) {
        FUN_0045efe8(local_14,1);
        FUN_004024f0(local_14);
      }
      FUN_004aea68(plVar5[1],param_2 | 1);
    }
    if (-1 < iVar6) {
      FUN_004024f0(iVar6);
    }
    iVar6 = local_18;
    if (local_14 != -1) {
      FUN_004024f0();
    }
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = FUN_004aaa70(uVar3);
  }
  FUN_004a8358();
  return uVar2;
}

