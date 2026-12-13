// 功能：功能未能确认；可见对 find_service、dm_sm_trust 的调用。
// rea decompile_all
// name: dm_sm_handle_access_req
// address: 0x4d1dcc
// body: available
// range: 0x4d1dcc-0x4d1f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d1e78 to 0x4ce2a4 FUN_004ce2a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d1eec to 0x4d1d58 FUN_004d1d58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d1f04 to 0x4d1d58 FUN_004d1d58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d1f1c to 0x4d1d58 FUN_004d1d58 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_handle_access_req(undefined8 *param_1)

{
  undefined8 uVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ushort uVar8;
  ushort uVar9;
  
  cVar2 = *(char *)((long)param_1 + 0x14);
  if (DAT_00710c9a < 2) {
LAB_004d1ed8:
    FUN_004d1d58(param_1,0);
    return;
  }
  if (DAT_00710c9a < 5) {
    lVar5 = (long)param_1 + 0xc;
    if (cVar2 != '\0') {
      lVar5 = 0;
    }
    plVar7 = (long *)find_service((long)param_1 + 4,lVar5);
    if (*plVar7 == 0) {
      uVar3 = DAT_00710c98;
    }
    else {
      uVar3 = *(ushort *)(*plVar7 + 0xc);
    }
    uVar9 = 0x4707;
    if (cVar2 == '\0') {
      uVar9 = 0xb838;
    }
    uVar8 = uVar9 & uVar3 & 0x3f;
    if (DAT_00710c9a == 4) {
      uVar8 = uVar9 & uVar3;
    }
    if ((*(ushort *)((long)param_1 + 4) >> 0xe & 1) != 0) {
      uVar8 = uVar8 & 0xff80;
    }
    if (uVar8 == 0) goto LAB_004d1ed8;
  }
  else if (((DAT_00710c9a != 0x80) || (iVar4 = dm_sm_trust(param_1 + 1,0), iVar4 == 0)) ||
          (uVar8 = 0x12, (*(ushort *)((long)param_1 + 4) >> 0xe & 1) != 0)) goto LAB_004d1ed8;
  lVar5 = dm_acl_find_by_tbdaddr_acl_type(param_1 + 1,0);
  if (lVar5 == 0) {
    FUN_004d1d58(param_1,2);
    return;
  }
  lVar6 = FUN_004cddbc();
  if (lVar6 == 0) {
    FUN_004d1d58(param_1,7);
    return;
  }
  uVar1 = param_1[1];
  *(undefined8 *)(lVar6 + 8) = *param_1;
  *(undefined8 *)(lVar6 + 0x10) = uVar1;
  *(undefined8 *)(lVar6 + 0x18) = param_1[2];
  *(undefined4 *)(lVar6 + 0x20) = *(undefined4 *)(param_1 + 3);
  *(ushort *)(lVar6 + 0x2e) = uVar8;
  FUN_004ce2a4(lVar5);
  return;
}

