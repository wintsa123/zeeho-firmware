// 功能：功能未能确认；可见对 sm_handle_io_capability_request_rsp、dm_acl_find_by_tbdaddr_acl_type 的调用。
// rea decompile_all
// name: dm_sm_handle_io_capability_request_rsp
// address: 0x4d54e8
// body: available
// range: 0x4d54e8-0x4d566b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d55a0 to 0x4d36b4 FUN_004d36b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d5600 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4d5614 to 0x23fd90 sm_handle_io_capability_request_rsp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_handle_io_capability_request_rsp(long param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  
  if (*(int *)(param_1 + 0x10) == 1) {
    sm_handle_io_capability_request_rsp();
    return;
  }
  lVar5 = dm_acl_find_by_tbdaddr_acl_type(param_1 + 4);
  if ((lVar5 == 0) || (puVar6 = *(undefined1 **)(lVar5 + 0x68), puVar6 == (undefined1 *)0x0))
  goto LAB_004d55e4;
  bVar1 = *(byte *)(param_1 + 0x16);
  *puVar6 = *(undefined1 *)(param_1 + 0x14);
  if ((*(char *)(lVar5 + 0x5a) == '\t') || (((byte)puVar6[3] >> 1 & 1) != 0)) {
    bVar3 = 3;
    if ((DAT_00726580 & 0x1200) == 0) {
      iVar4 = dm_sm_mitm_services();
      bVar3 = 2;
      if (iVar4 != 0) {
        bVar3 = 3;
      }
    }
    puVar6[2] = bVar3 | bVar1 & 1;
LAB_004d55cc:
    cVar2 = *(char *)(param_1 + 0x15);
  }
  else {
    if (((bVar1 >> 2 & 1) != 0) &&
       ((((byte)puVar6[3] >> 2 & 1) != 0 || (*(char *)(lVar5 + 0x5a) == '\x06')))) {
      bVar3 = 3;
      if ((DAT_00726580 & 0x1200) == 0) {
        iVar4 = dm_sm_mitm_services();
        bVar3 = 0;
        if (iVar4 != 0) {
          bVar3 = 3;
        }
      }
      puVar6[2] = (bVar3 | bVar1) & 0xfd;
      goto LAB_004d55cc;
    }
    bVar3 = auth_key_required(lVar5 + 0xc);
    puVar6[2] = bVar1 & 0xfd | bVar3;
    cVar2 = *(char *)(param_1 + 0x15);
  }
  if (cVar2 == '\x01') {
    *(undefined8 *)(puVar6 + 8) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(puVar6 + 0x10) = *(undefined8 *)(param_1 + 0x20);
    FUN_004d36b4(lVar5 + 0xc,puVar6);
    return;
  }
  FUN_004d36b4(lVar5 + 0xc,puVar6);
LAB_004d55e4:
  CsrPmemFree(*(undefined8 *)(param_1 + 0x18));
  CsrPmemFree(*(undefined8 *)(param_1 + 0x20));
  return;
}

