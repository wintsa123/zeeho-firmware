// 功能：功能未能确认；可见对 QV4::Heap::String::simplifyString 的调用。
// rea decompile_all
// name: FUN_002ad898
// address: 0x2ad898
// body: available
// range: 0x2ad898-0x2ad953 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ad90c to 0x1b7020 QV4::Heap::String::simplifyString (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ad898(String *param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  lVar7 = *(long *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x18) = 4;
  *(long *)(param_1 + 0x20) = param_2;
  *(long *)(param_1 + 0x28) = param_3;
  if (lVar7 == 0) {
    iVar8 = *(int *)(param_2 + 0x34);
  }
  else {
    iVar8 = *(int *)(lVar7 + 4);
  }
  lVar6 = *(long *)(param_3 + 8);
  if (lVar6 == 0) {
    iVar5 = *(int *)(param_3 + 0x34);
  }
  else {
    iVar5 = *(int *)(lVar6 + 4);
  }
  iVar5 = iVar5 + iVar8;
  uVar1 = *(uint *)(param_2 + 0x18);
  *(int *)(param_1 + 0x34) = iVar5;
  if (uVar1 < 4) {
    if (lVar7 == 0) {
      uVar2 = *(undefined4 *)(param_2 + 0x34);
    }
    else {
      uVar2 = *(undefined4 *)(lVar7 + 4);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 0x30);
  }
  uVar1 = *(uint *)(param_3 + 0x18);
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  iVar8 = *(int *)(param_1 + 0x30);
  if (uVar1 < 4) {
    if (lVar6 == 0) {
      iVar4 = *(int *)(param_3 + 0x34);
    }
    else {
      iVar4 = *(int *)(lVar6 + 4);
    }
    iVar3 = iVar8;
    if (iVar8 < iVar4) {
      iVar3 = iVar4;
    }
  }
  else {
    iVar3 = *(int *)(param_3 + 0x30);
    if (*(int *)(param_3 + 0x30) < iVar8) {
      iVar3 = iVar8;
    }
  }
  *(int *)(param_1 + 0x30) = iVar3;
  if ((iVar5 < 0x101) || (iVar5 < *(int *)(param_1 + 0x30) * 2)) {
    return;
  }
  QV4::Heap::String::simplifyString(param_1);
  return;
}

