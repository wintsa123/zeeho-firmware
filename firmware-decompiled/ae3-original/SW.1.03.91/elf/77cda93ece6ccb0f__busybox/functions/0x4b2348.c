// 功能：功能未能确认；可见将 0 写入 *DAT_00526d80 的操作。
// rea decompile_all
// name: FUN_004b2348
// address: 0x4b2348
// body: available
// range: 0x4b2348-0x4b24cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004b2348(long param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long local_40;
  long *local_38;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  lVar6 = DAT_00529378;
  lVar5 = DAT_00529370;
  iVar2 = *(int *)(param_1 + 4);
  *(int *)(DAT_00529378 + 0x2c0) = iVar2;
  *(int *)(lVar5 + 0x10) = iVar2;
  if (DAT_005292f8 != 0) {
    *(int *)(lVar6 + 0x2c0) = iVar2 - (DAT_005292f8 + -1);
  }
  FUN_004a9408(auStack_30);
  local_38 = &local_40;
  local_40 = 0;
  FUN_004afbc8(*(undefined8 *)(param_1 + 8),local_38,2);
  lVar5 = *(long *)(param_1 + 0x10);
  do {
    if ((lVar5 == 0) || (DAT_005292e8 != 0)) {
LAB_004b23cc:
      uVar3 = 0;
LAB_004b24a4:
      FUN_004a8b08(auStack_30);
      return uVar3;
    }
    for (lVar6 = *(long *)(lVar5 + 0x10); lVar6 != 0; lVar6 = *(long *)(lVar6 + 8)) {
      uVar7 = *(undefined8 *)(local_40 + 8);
      FUN_004a9408(auStack_18);
      lVar1 = DAT_00529368;
      DAT_00526d70 = *(undefined8 *)(lVar6 + 0x18);
      DAT_00526d80 = *(undefined1 **)(DAT_00529368 + 8);
      FUN_004aed14(*(undefined8 *)(lVar6 + 0x10),0x12);
      if (*(undefined1 **)(lVar1 + 0x10) == DAT_00526d80) {
        DAT_00526d80 = (undefined1 *)FUN_004abbec();
      }
      *DAT_00526d80 = 0;
      FUN_004a8540();
      uVar4 = FUN_004ab840(*(undefined8 *)(lVar1 + 8),2,0);
      iVar2 = FUN_0044bc28(uVar4,uVar7,0);
      FUN_004a8b08(auStack_18);
      if (iVar2 == 0) {
        if ((DAT_005292e8 != 0) || (*(long *)(lVar5 + 0x18) == 0)) goto LAB_004b23cc;
        uVar3 = FUN_004aea68(*(long *)(lVar5 + 0x18),param_2);
        goto LAB_004b24a4;
      }
    }
    lVar5 = *(long *)(lVar5 + 8);
  } while( true );
}

