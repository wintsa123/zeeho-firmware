// 功能：功能未能确认；可见对 rfc_find_chan_by_id、rfc_dequeue_prim 的调用。
// rea decompile_all
// name: rfc_handle_server_connect_rsp
// address: 0x4f5524
// body: available
// range: 0x4f5524-0x4f572b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rfc_handle_server_connect_rsp(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  char cVar10;
  undefined2 *puVar11;
  long lVar12;
  undefined1 local_3;
  undefined2 local_2;
  
  local_2 = 0;
  local_3 = *(undefined1 *)(param_2 + 0x13);
  uVar5 = *(ushort *)(param_2 + 8);
  rfc_find_chan_by_id(param_1,*(undefined2 *)(param_2 + 4));
  if (param_1[2] == 0) {
    cVar10 = rfc_dequeue_prim(param_1,0x687,*(undefined2 *)(param_2 + 4));
    if (cVar10 == '\0') {
      rfc_send_server_connect_cfm
                (param_1,*(undefined2 *)*param_1,*(undefined2 *)(param_2 + 4),0,0x1008);
      return;
    }
    return;
  }
  if (*(short *)(param_2 + 6) != 0x1000) {
    local_2 = 0x1001;
LAB_004f557c:
    crank_channel_fsm(param_1,&local_2,0xc);
    return;
  }
  cVar10 = rfc_validate_msc_params(0,*(undefined1 *)(param_2 + 0x12),&local_3);
  if ((cVar10 == '\0') || (uVar5 < 8)) {
    local_2 = 0x100b;
    goto LAB_004f557c;
  }
  uVar2 = *(undefined1 *)(param_2 + 10);
  uVar6 = *(undefined2 *)(param_2 + 0xc);
  uVar7 = *(undefined2 *)(param_2 + 0xe);
  uVar8 = *(undefined2 *)(param_2 + 0x10);
  uVar3 = *(undefined1 *)(param_2 + 0x13);
  uVar4 = *(undefined1 *)(param_2 + 0x12);
  lVar12 = param_1[2];
  uVar9 = *(undefined2 *)(param_2 + 0x14);
  puVar11 = (undefined2 *)CsrPmemAlloc(0x10);
  if (puVar11 == (undefined2 *)0x0) {
    *(undefined8 *)(lVar12 + 0x80) = 0;
    local_2 = 0x1001;
    goto LAB_004f557c;
  }
  *(undefined1 *)(puVar11 + 2) = uVar2;
  puVar11[1] = uVar5;
  *(undefined1 *)((long)puVar11 + 0xd) = uVar3;
  *(undefined1 *)(puVar11 + 6) = uVar4;
  puVar11[3] = uVar6;
  puVar11[4] = uVar7;
  puVar11[5] = uVar8;
  *puVar11 = 0;
  puVar11[7] = uVar9;
  *(undefined2 **)(lVar12 + 0x80) = puVar11;
  lVar12 = param_1[2];
  iVar1 = *(int *)(lVar12 + 0x88);
  if (iVar1 == 1) {
    if (*(long *)(lVar12 + 0x98) != 0) {
      rfc_send_portneg_ind(*(undefined2 *)(lVar12 + 8),*(undefined2 *)(lVar12 + 0x68));
      CsrPmemFree(*(undefined8 *)(param_1[2] + 0x98));
      *(undefined8 *)(param_1[2] + 0x98) = 0;
    }
    crank_channel_fsm(param_1,0,10);
    cVar10 = rfc_is_timer_running(*(undefined8 *)(param_1[1] + 0x18));
    if (cVar10 != '\0') {
      return;
    }
LAB_004f56a0:
    lVar12 = param_1[2];
  }
  else {
    if (iVar1 != 0) {
      if (iVar1 != 2) goto LAB_004f56a8;
      rfc_send_portneg_ind
                (*(undefined2 *)(lVar12 + 8),*(undefined2 *)(lVar12 + 0x68),
                 *(undefined8 *)(lVar12 + 0x98));
      CsrPmemFree(*(undefined8 *)(param_1[2] + 0x98));
      *(undefined8 *)(param_1[2] + 0x98) = 0;
      goto LAB_004f56a0;
    }
    crank_channel_fsm(param_1,0,0xb);
    lVar12 = param_1[2];
  }
  if (lVar12 == 0) {
    return;
  }
LAB_004f56a8:
  *(undefined4 *)(lVar12 + 0x88) = 3;
  return;
}

