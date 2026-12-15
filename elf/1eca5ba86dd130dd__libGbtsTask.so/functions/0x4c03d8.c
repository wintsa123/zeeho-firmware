// 功能：功能未能确认；可见对 dm_acl_find_by_handle、L2CA_ConnUpdateReq 的调用。
// rea decompile_all
// name: FUN_004c03d8
// address: 0x4c03d8
// body: available
// range: 0x4c03d8-0x4c0517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c0514 to 0x238720 send_dm_ble_update_connection_parameters_cfm (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c03d8(long param_1)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  
  lVar2 = dm_acl_find_by_handle(*(undefined2 *)(param_1 + 4));
  if (lVar2 != 0) {
    if (*(long *)(lVar2 + 0x40) != 0) {
      if (*(char *)(param_1 + 3) == '\x1a') {
        FUN_004bf518(0x2013,0,*(undefined2 *)(lVar2 + 8));
        lVar4 = *(long *)(lVar2 + 0x40);
        L2CA_ConnUpdateReq(DM_IFACEQUEUE,lVar4 + 8,*(undefined2 *)(lVar4 + 0x14),
                           *(undefined2 *)(lVar4 + 0x16),*(undefined2 *)(lVar4 + 0x18),
                           *(undefined2 *)(lVar4 + 0x1a));
        CsrPmemFree(*(undefined8 *)(lVar2 + 0x40));
        *(undefined8 *)(lVar2 + 0x40) = 0;
        return;
      }
      CsrPmemFree();
      *(undefined8 *)(lVar2 + 0x40) = 0;
    }
    puVar3 = (undefined8 *)CsrPmemAlloc(0x1c);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *(undefined4 *)(puVar3 + 3) = 0;
    *(undefined2 *)puVar3 = 0x2013;
    *(undefined1 *)((long)puVar3 + 4) = *(undefined1 *)(param_1 + 3);
    tbdaddr_copy(puVar3 + 1,lVar2 + 0xc);
    *(undefined2 *)((long)puVar3 + 0x14) = *(undefined2 *)(param_1 + 6);
    *(undefined2 *)((long)puVar3 + 0x16) = *(undefined2 *)(param_1 + 8);
    *(undefined2 *)(puVar3 + 3) = *(undefined2 *)(param_1 + 10);
    DM_SendMessageAMphandle(puVar3);
    cVar1 = FUN_004bf518(0x2013,0,*(undefined2 *)(lVar2 + 8));
    if (cVar1 == '\x02') {
      send_dm_ble_update_connection_parameters_cfm(*(undefined1 *)(param_1 + 3),lVar2 + 0xc);
      return;
    }
  }
  return;
}

