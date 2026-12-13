// 功能：功能未能确认；可见对 CsrPmemAlloc、sdc_service_attribute_req 的调用。
// rea decompile_all
// name: CsrBtCmSdcAttrReqHandle
// address: 0x40e0f0
// body: available
// range: 0x40e0f0-0x40e20b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40e1dc to 0x240950 sdc_service_attribute_req (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtCmSdcAttrReqHandle(long *param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  
  if (((param_1[0x2e] == 0) || (*(int *)((long)param_1 + 0x18c) != 0x2a)) ||
     (*(char *)((long)param_1 + 0x192) != '\0')) {
    return;
  }
  lVar4 = *param_1;
  lVar5 = param_1[0x2f];
  if (*(short *)(lVar4 + 10) == 0) {
    uVar2 = 5;
    uVar6 = 5;
    uVar7 = 9;
    uVar8 = 3;
    iVar9 = 5;
  }
  else {
    uVar2 = 7;
    uVar6 = 7;
    uVar7 = 10;
    uVar8 = 5;
    iVar9 = 7;
  }
  *(undefined1 *)((long)param_1 + 0x191) = 1;
  puVar1 = (undefined1 *)CsrPmemAlloc(uVar2);
  *puVar1 = 0x35;
  puVar1[1] = uVar8;
  puVar1[2] = uVar7;
  puVar1[3] = *(undefined1 *)(lVar4 + 9);
  puVar1[4] = (char)*(undefined2 *)(lVar4 + 8);
  if (iVar9 == 7) {
    puVar1[5] = *(undefined1 *)(lVar4 + 0xb);
    puVar1[6] = (char)*(undefined2 *)(lVar4 + 10);
  }
  uVar3 = 0x70;
  if ((char)param_1[1] == '\0') {
    uVar3 = *(undefined2 *)(lVar4 + 0xc);
  }
  sdc_service_attribute_req
            (CSR_BT_CM_IFACEQUEUE,lVar5 + 4,*(undefined4 *)(lVar4 + 4),uVar6,puVar1,uVar3);
  return;
}

