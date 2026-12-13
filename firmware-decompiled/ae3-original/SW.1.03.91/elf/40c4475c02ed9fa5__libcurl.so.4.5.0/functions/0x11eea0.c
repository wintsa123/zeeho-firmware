// 功能：功能未能确认；可见对 send、__errno_location 的调用。
// rea decompile_all
// name: FUN_0011eea0
// address: 0x11eea0
// body: available
// range: 0x11eea0-0x11f05f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11f048 to 0x113d60 FUN_00113d60 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011eea0(long *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  ssize_t sVar4;
  int *piVar5;
  long lVar6;
  void *__buf;
  undefined1 *puVar7;
  long lVar8;
  long lVar9;
  
  if (param_2 != 0x1f) {
    return;
  }
  lVar9 = *param_1;
  lVar8 = *(long *)(lVar9 + 0x1e8);
  puVar1 = (undefined1 *)(lVar8 + 0x1cbb);
  puVar2 = (undefined1 *)(lVar8 + 0x1eb8);
  *(undefined2 *)(lVar8 + 0x1cb8) = 0xfaff;
  *(undefined1 **)(lVar8 + 0x1eb8) = puVar1;
  __buf = (void *)(lVar8 + 0x1cb8);
  *(undefined1 *)(lVar8 + 0x1cba) = 0x1f;
  uVar3 = *(undefined2 *)(lVar8 + 0x1caa);
  if (puVar1 < puVar2) {
    *(long *)(lVar8 + 0x1eb8) = lVar8 + 0x1cbc;
    *puVar1 = (char)((ushort)*(undefined2 *)(lVar8 + 0x1ca8) >> 8);
  }
  puVar7 = *(undefined1 **)(lVar8 + 0x1eb8);
  if (puVar7 < puVar2) {
    *(undefined1 **)(lVar8 + 0x1eb8) = puVar7 + 1;
    *puVar7 = (char)*(undefined2 *)(lVar8 + 0x1ca8);
  }
  puVar7 = *(undefined1 **)(lVar8 + 0x1eb8);
  if (puVar7 < puVar2) {
    *(undefined1 **)(lVar8 + 0x1eb8) = puVar7 + 1;
    *puVar7 = (char)((ushort)uVar3 >> 8);
  }
  puVar7 = *(undefined1 **)(lVar8 + 0x1eb8);
  if (puVar7 < puVar2) {
    *(undefined1 **)(lVar8 + 0x1eb8) = puVar7 + 1;
    *puVar7 = (char)uVar3;
  }
  puVar7 = *(undefined1 **)(lVar8 + 0x1eb8);
  if (puVar7 < puVar2) {
    *(undefined1 **)(lVar8 + 0x1eb8) = puVar7 + 1;
    *puVar7 = 0xff;
  }
  puVar7 = *(undefined1 **)(lVar8 + 0x1eb8);
  if (puVar7 < puVar2) {
    *(undefined1 **)(lVar8 + 0x1eb8) = puVar7 + 1;
    *puVar7 = 0xf0;
  }
  lVar6 = *(long *)(lVar8 + 0x1eb8);
  *(void **)(lVar8 + 0x1eb8) = __buf;
  *(long *)(lVar8 + 0x1ec0) = lVar6;
  FUN_0011ebb4(lVar9,0x3e,lVar8 + 0x1cba,(lVar6 - (long)__buf) + -2);
  sVar4 = send((int)param_1[0x4b],__buf,3,0x4000);
  if (sVar4 < 0) {
    piVar5 = __errno_location();
    FUN_00113d60(lVar9,"Sending data failed (%d)",*piVar5);
  }
  FUN_0011ea2c(param_1,puVar1,4);
  sVar4 = send((int)param_1[0x4b],(void *)(lVar8 + 0x1cbf),2,0x4000);
  if (sVar4 < 0) {
    piVar5 = __errno_location();
    FUN_00113d60(lVar9,"Sending data failed (%d)",*piVar5);
    return;
  }
  return;
}

