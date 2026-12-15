// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_004a7df8
// address: 0x4a7df8
// body: available
// range: 0x4a7df8-0x4a804b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a7e38 to 0x4a7d7c FUN_004a7d7c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a7ebc to 0x49a7f4 FUN_0049a7f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a7ff0 to 0x418be0 FUN_00418be0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a7df8(long param_1,int param_2)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *(long *)(param_1 + 0x20);
  lVar6 = *(long *)(param_1 + 0x30);
  if (param_2 == 0) {
    iVar3 = FUN_0049a0c0(lVar5);
    if (iVar3 < 0) {
      FUN_0041654c(lVar5,3,"Failed to assign random MAC address for a scan");
      FUN_004a7d7c(lVar6);
      FUN_0041654c(lVar5,3,"CTRL-EVENT-SCAN-FAILED ret=-1");
      FUN_0049a7f4(param_1);
      return;
    }
    FUN_004a68d4(lVar5,1);
    if ((*(byte *)(lVar5 + 0x330) >> 5 & 1) != 0) {
      FUN_004161dc(2,"Request driver to clear scan cache due to local BSS flush");
      *(byte *)(lVar6 + 0x134) = *(byte *)(lVar6 + 0x134) | 2;
    }
    pcVar4 = *(code **)(*(long *)(lVar5 + 0x240) + 0xf8);
    if (pcVar4 == (code *)0x0) {
      iVar3 = -1;
    }
    else {
      iVar3 = (*pcVar4)(*(undefined8 *)(lVar5 + 0x160),lVar6);
      if (iVar3 == 0) {
        *(undefined8 *)(lVar5 + 0x348) = *(undefined8 *)(lVar6 + 0x160);
      }
    }
    FUN_004a7d7c(lVar6);
    *(undefined8 *)(param_1 + 0x30) = 0;
    if (iVar3 == 0) {
      FUN_0041af0c(lVar5 + 0x2d8);
      *(long *)(lVar5 + 0x270) = param_1;
      *(int *)(lVar5 + 0x308) = *(int *)(lVar5 + 0x308) + 1;
      *(int *)(lVar5 + 0x33c) = *(int *)(lVar5 + 0x33c) + 1;
      *(byte *)(lVar5 + 0x330) = *(byte *)(lVar5 + 0x330) & 0xdf | 8;
    }
    else {
      if (*(int *)(lVar5 + 0x2d0) == 2) {
        bVar2 = false;
      }
      else {
        bVar2 = *(char *)(lVar5 + 0x1008) == '\0';
      }
      if (*(int *)(lVar5 + 0x114) != 0) {
        bVar2 = false;
      }
      FUN_004a68d4(lVar5,0);
      FUN_00412918(lVar5,0);
      if (*(int *)(lVar5 + 0x268) == 3) {
        FUN_0049ca30(lVar5,*(undefined4 *)(lVar5 + 0x2d4));
      }
      pcVar1 = " retry=1";
      if (!bVar2) {
        pcVar1 = "";
      }
      FUN_0041654c(lVar5,3,"CTRL-EVENT-SCAN-FAILED ret=%d%s",iVar3,pcVar1);
      FUN_0049a7f4(param_1);
      if (bVar2) {
        *(undefined4 *)(lVar5 + 0x2cc) = *(undefined4 *)(lVar5 + 0x2d0);
        FUN_004a66a8(lVar5,1,0);
      }
      else if (*(long *)(lVar5 + 0x1e8) != 0) {
        *(undefined8 *)(lVar5 + 0x1e8) = 0;
      }
      if (*(char *)(lVar5 + 0x1008) != '\0') {
        FUN_00418be0(lVar5);
        return;
      }
    }
  }
  else {
    if ((*(byte *)(param_1 + 0x38) & 1) == 0) {
      FUN_004a7d7c(lVar6);
      return;
    }
    FUN_004a68d4(lVar5,0);
    FUN_00412918(lVar5,0);
    *(undefined8 *)(lVar5 + 0x270) = 0;
  }
  return;
}

