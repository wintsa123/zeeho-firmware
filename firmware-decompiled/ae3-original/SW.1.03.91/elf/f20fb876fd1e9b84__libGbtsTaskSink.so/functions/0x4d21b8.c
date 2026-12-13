// 功能：功能未能确认；可见对 dm_acl_find_by_tbdaddr_acl_type、CsrPmemAlloc 的调用。
// rea decompile_all
// name: dm_ble_accept_connection_par_update_rsp
// address: 0x4d21b8
// body: available
// range: 0x4d21b8-0x4d230b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4d2290 to 0x237960 L2CA_ConnUpdateRsp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_ble_accept_connection_par_update_rsp(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  short sVar3;
  
  lVar1 = dm_acl_find_by_tbdaddr_acl_type(param_1 + 4,1);
  if (lVar1 != 0) {
    if (*(char *)(param_1 + 2) == '\0') {
      if (*(short *)(param_1 + 0x18) == 0) {
        puVar2 = (undefined8 *)CsrPmemAlloc(0x12);
        *(undefined2 *)(puVar2 + 2) = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        *(undefined2 *)puVar2 = 0x2020;
        *(undefined2 *)((long)puVar2 + 6) = *(undefined2 *)(param_1 + 0x10);
        *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_1 + 0x12);
        *(undefined2 *)((long)puVar2 + 10) = *(undefined2 *)(param_1 + 0x14);
        *(undefined2 *)((long)puVar2 + 0xc) = *(undefined2 *)(param_1 + 0x16);
        *(undefined2 *)((long)puVar2 + 0xe) = 1;
        *(undefined2 *)(puVar2 + 2) = 1;
      }
      else {
        puVar2 = (undefined8 *)CsrPmemAlloc(8);
        *puVar2 = 0;
        *(undefined2 *)puVar2 = 0x2021;
        *(undefined1 *)((long)puVar2 + 6) = 0x3b;
      }
    }
    else {
      sVar3 = *(short *)(param_1 + 0x18);
      if (sVar3 != 0) goto LAB_004d2274;
      puVar2 = (undefined8 *)CsrPmemAlloc(0x20);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      *(undefined2 *)puVar2 = 0x2013;
      *(undefined2 *)((long)puVar2 + 0x14) = *(undefined2 *)(param_1 + 0x10);
      *(undefined2 *)((long)puVar2 + 0x16) = *(undefined2 *)(param_1 + 0x12);
      *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(param_1 + 0x14);
      *(undefined2 *)((long)puVar2 + 0x1a) = *(undefined2 *)(param_1 + 0x16);
      *(undefined2 *)((long)puVar2 + 0x1c) = 1;
      *(undefined2 *)((long)puVar2 + 0x1e) = 1;
    }
    *(undefined1 *)((long)puVar2 + 2) = 0xfe;
    *(undefined2 *)((long)puVar2 + 4) = *(undefined2 *)(lVar1 + 8);
    send_to_hci(puVar2);
    if (*(char *)(param_1 + 2) != '\0') {
      sVar3 = *(short *)(param_1 + 0x18);
LAB_004d2274:
      L2CA_ConnUpdateRsp(L2CAP_IFACEQUEUE,param_1 + 4,sVar3);
      return;
    }
  }
  return;
}

