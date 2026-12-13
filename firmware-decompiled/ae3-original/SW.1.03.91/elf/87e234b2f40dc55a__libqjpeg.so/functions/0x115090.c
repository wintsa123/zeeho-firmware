// 功能：功能未能确认；可见将 0x4d 写入 lVar5 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00115090
// address: 0x115090
// body: available
// range: 0x115090-0x1151c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x115154 to 0x114dac FUN_00114dac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00115090(long *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  
  lVar5 = 0;
  lVar7 = param_1[0xd];
  iVar6 = 0;
  while( true ) {
    iVar3 = (int)lVar5;
    lVar5 = lVar5 + 1;
    if (*(int *)((long)param_1 + 0x5c) <= iVar3) break;
    iVar3 = FUN_00114bc8(param_1,*(undefined4 *)(lVar7 + lVar5 * 0x60 + -0x50));
    iVar6 = iVar6 + iVar3;
  }
  if (((*(int *)((long)param_1 + 0x124) == 0) && ((int)param_1[0x2b] == 0)) &&
     ((int)param_1[0xb] == 8)) {
    lVar5 = param_1[0xd];
    bVar2 = true;
    for (iVar3 = 0; iVar3 < *(int *)((long)param_1 + 0x5c); iVar3 = iVar3 + 1) {
      if (*(int *)(lVar5 + 0x14) < 2) {
        if (1 < *(int *)(lVar5 + 0x18)) {
          bVar2 = false;
        }
      }
      else {
        bVar2 = false;
      }
      lVar5 = lVar5 + 0x60;
    }
    bVar1 = bVar2;
    if (iVar6 == 0) {
      bVar1 = false;
    }
    if (!bVar1) goto LAB_0011512c;
    lVar5 = *param_1;
    *(undefined4 *)(lVar5 + 0x28) = 0x4d;
    (**(code **)(lVar5 + 8))(param_1,0);
  }
  bVar2 = false;
LAB_0011512c:
  if (*(int *)((long)param_1 + 0x124) == 0) {
    if ((int)param_1[0x2b] == 0) {
      if (bVar2) {
        uVar4 = 0xc0;
      }
      else {
        uVar4 = 0xc1;
      }
    }
    else {
      uVar4 = 0xc2;
    }
  }
  else if ((int)param_1[0x2b] == 0) {
    uVar4 = 0xc9;
  }
  else {
    uVar4 = 0xca;
  }
  FUN_00114dac(param_1,uVar4);
  return;
}

