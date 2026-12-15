// 功能：功能未能确认；可见查找子串的操作。
// rea decompile_all
// name: FUN_004a6318
// address: 0x4a6318
// body: available
// range: 0x4a6318-0x4a64db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004a6318(long *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 local_20;
  undefined1 auStack_18 [24];
  
  local_20 = 0;
  if ((int)param_1[0x185] == 3) {
    uVar7 = 4;
  }
  else {
    uVar7 = 0;
  }
  FUN_004a6040(param_1,uVar7);
  iVar2 = FUN_004993e4(param_1,auStack_18,0x12);
  if (0 < iVar2) {
    iVar3 = FUN_00417000(&local_20,(long)iVar2);
    if (iVar3 == 0) {
      FUN_004a620c(local_20,auStack_18,(long)iVar2);
    }
  }
  uVar4 = 0;
  bVar1 = false;
  for (plVar8 = *(long **)param_1[0x1c]; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    if ((*(uint *)(plVar8 + 0x18) >> 9 & 1) != 0) {
      uVar4 = FUN_0044d318(plVar8);
      if (((char *)plVar8[0x38] != (char *)0x0) &&
         (pcVar6 = strstr((char *)plVar8[0x38],"pbc=1"), pcVar6 != (char *)0x0)) {
        uVar7 = 4;
        goto LAB_004a63d4;
      }
      bVar1 = true;
    }
  }
  if (((*(int *)(*param_1 + 0x110) == 0) && (*(long *)(*param_1 + 0xb8) != 0)) &&
     (*(int *)(param_1[0x1c] + 0x2dc) == 0)) {
    if (!bVar1) {
      uVar4 = 0;
    }
    *(undefined4 *)(param_1[0x82] + 0x118) = 1;
    uVar7 = 0;
  }
  else {
    if (!bVar1) goto LAB_004a644c;
    uVar7 = 0;
  }
LAB_004a63d4:
  lVar5 = FUN_0044fd08(uVar7,param_1[0x82] + 0x50,param_1[0x82] + 0x18,uVar4,0,0);
  if (lVar5 != 0) {
    iVar2 = FUN_00417000(&local_20,*(undefined8 *)(lVar5 + 8));
    if ((iVar2 == 0) && (*(long *)(lVar5 + 0x10) != 0)) {
      FUN_004a620c(local_20,*(long *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 8));
    }
    FUN_0041711c(lVar5);
  }
  uVar7 = FUN_00437d34(*(undefined8 *)(*param_1 + 0xb8));
  iVar2 = FUN_00417000(&local_20,uVar7);
  if (iVar2 == 0) {
    FUN_004317fc(param_1,local_20);
  }
LAB_004a644c:
  lVar5 = param_1[0x1eb];
  if (((lVar5 != 0) && (iVar2 = FUN_00417000(&local_20,*(undefined8 *)(lVar5 + 8)), iVar2 == 0)) &&
     (*(long *)(lVar5 + 0x10) != 0)) {
    FUN_004a620c(local_20,*(long *)(lVar5 + 0x10),*(undefined8 *)(lVar5 + 8));
  }
  return local_20;
}

