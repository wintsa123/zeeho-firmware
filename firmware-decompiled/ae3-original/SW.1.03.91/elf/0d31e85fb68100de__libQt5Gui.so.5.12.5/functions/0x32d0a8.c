// 功能：功能未能确认；可见对 QImage::hasAlphaChannel 的调用。
// rea decompile_all
// name: FUN_0032d0a8
// address: 0x32d0a8
// body: available
// range: 0x32d0a8-0x32d1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32d18c to 0x32c7bc FUN_0032c7bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032d0a8(long param_1,QImage *param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_2 + 0x18);
  if ((lVar7 == 0) || (iVar1 = *(int *)(lVar7 + 8), iVar1 == 0)) {
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined8 *)(param_1 + 0xb0) = 0;
    *(undefined8 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
  }
  else {
    iVar2 = *param_5;
    iVar3 = param_5[2];
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(lVar7 + 0x28);
    uVar4 = *(undefined4 *)(lVar7 + 4);
    *(undefined4 *)(param_1 + 0xa0) = uVar4;
    *(int *)(param_1 + 0xa4) = iVar1;
    if ((iVar3 == iVar2 + -1) && (param_5[3] == param_5[1] + -1)) {
      *(undefined8 *)(param_1 + 0xa8) = 0;
      *(undefined4 *)(param_1 + 0xb0) = uVar4;
      *(int *)(param_1 + 0xb4) = iVar1;
    }
    else {
      iVar1 = *param_5;
      *(int *)(param_1 + 0xa8) = iVar1;
      iVar2 = param_5[1];
      *(int *)(param_1 + 0xac) = iVar2;
      iVar1 = (param_5[2] - *param_5) + 1 + iVar1;
      if (*(int *)(lVar7 + 4) < iVar1) {
        iVar1 = *(int *)(lVar7 + 4);
      }
      *(int *)(param_1 + 0xb0) = iVar1;
      iVar2 = (param_5[3] - param_5[1]) + 1 + iVar2;
      if (*(int *)(lVar7 + 8) < iVar2) {
        iVar2 = *(int *)(lVar7 + 8);
      }
      *(int *)(param_1 + 0xb4) = iVar2;
    }
    *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(lVar7 + 0x38);
    iVar1 = *(int *)(lVar7 + 0x30);
    *(int *)(param_1 + 0xc0) = iVar1;
    if (iVar1 < 4) {
      lVar6 = lVar7 + 0x20;
      if (*(int *)(*(long *)(lVar7 + 0x20) + 4) == 0) {
        lVar6 = 0;
      }
    }
    else {
      lVar6 = 0;
    }
    *(long *)(param_1 + 200) = lVar6;
    cVar5 = QImage::hasAlphaChannel(param_2);
    if (cVar5 != '\0') goto LAB_0032d174;
  }
  cVar5 = param_3 != 0x100;
LAB_0032d174:
  *(char *)(param_1 + 0xd0) = cVar5;
  *(undefined4 *)(param_1 + 0xd4) = param_4;
  *(int *)(param_1 + 0xd8) = param_3;
  FUN_0032c7bc(param_1);
  return;
}

