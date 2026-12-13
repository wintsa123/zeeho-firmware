// 功能：功能未能确认；可见对 rfc_validate_msc_params、rfc_send_client_connect_cfm 的调用。
// rea decompile_all
// name: rfc_handle_client_connect_req
// address: 0x4efb98
// body: available
// range: 0x4efb98-0x4eff6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rfc_handle_client_connect_req(long *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  byte bVar9;
  char cVar10;
  undefined2 *puVar11;
  long lVar12;
  ushort uVar13;
  long lVar14;
  ushort uVar15;
  
  uVar1 = *(undefined1 *)(param_2 + 0x29);
  uVar13 = *(ushort *)(param_2 + 0x12);
  cVar10 = rfc_validate_msc_params(0,*(undefined1 *)(param_2 + 0x28));
  if ((cVar10 == '\0') || (uVar13 < 8)) {
    rfc_send_client_connect_cfm
              (param_1,*(undefined2 *)(param_2 + 2),0,*(undefined2 *)(param_2 + 0xe),0x100b);
  }
  else {
    lVar12 = param_2 + 4;
    rfc_find_mux_by_bd_addr(param_1,lVar12);
    lVar14 = param_1[1];
    if (lVar14 == 0) {
      cVar10 = rfc_mux_new(param_1,*(undefined2 *)(param_2 + 2),lVar12,
                           *(undefined2 *)(param_2 + 0x1a),1);
      if (cVar10 != '\0') {
        uVar4 = *(undefined2 *)(param_2 + 0x1a);
        uVar5 = *(undefined2 *)(param_2 + 0x10);
        uVar6 = *(undefined2 *)(param_2 + 0x2a);
        uVar2 = *(undefined1 *)(param_2 + 0x14);
        uVar7 = *(undefined2 *)(param_2 + 0x16);
        uVar8 = *(undefined2 *)(param_2 + 0x18);
        uVar3 = *(undefined1 *)(param_2 + 0x28);
        puVar11 = (undefined2 *)CsrPmemAlloc(0x10);
        if (puVar11 == (undefined2 *)0x0) {
          rfc_channel_destroy(*param_1 + 8,param_1 + 1);
        }
        else {
          *(undefined1 *)(puVar11 + 2) = uVar2;
          *(undefined1 *)((long)puVar11 + 0xd) = uVar1;
          *(undefined1 *)(puVar11 + 6) = uVar3;
          puVar11[1] = uVar13;
          puVar11[3] = uVar7;
          puVar11[4] = uVar8;
          puVar11[5] = uVar4;
          *puVar11 = uVar5;
          puVar11[7] = uVar6;
          cVar10 = rfc_dlc_new(param_1,(ulong)*(byte *)(param_2 + 0xc) << 1,
                               *(undefined2 *)(param_2 + 2),puVar11,1,*(undefined2 *)(param_2 + 0xe)
                              );
          if (cVar10 != '\0') {
            uVar13 = 0;
            if ((*(int *)(param_2 + 0x18) == 0) && ((*(byte *)(param_2 + 0xd) & 1) != 0)) {
              uVar13 = (ushort)(((ulong)*(byte *)(param_2 + 0xd) ^ 2) >> 1) & 1 | 0x300;
            }
            puVar11 = (undefined2 *)CsrPmemAlloc(0x1a);
            puVar11[2] = 0xffff;
            puVar11[4] = 0xffff;
            *puVar11 = 0x8000;
            puVar11[3] = 1;
            puVar11[1] = 0x21;
            puVar11[6] = 0x4003;
            puVar11[5] = 0x22;
            puVar11[7] = 0x23;
            puVar11[8] = *(undefined2 *)(param_2 + 0x10);
            puVar11[9] = 0x12;
            puVar11[10] = uVar13;
            puVar11[0xb] = 0x19;
            puVar11[0xc] = 0;
            L2CA_AutoConnectReq(0,3,lVar12,3,0xf0,*(undefined2 *)(param_2 + 0x18),
                                *(undefined2 *)(param_2 + 0x1a),0xd,puVar11);
            return;
          }
          rfc_channel_destroy(*param_1 + 8,param_1 + 1);
          CsrPmemFree(puVar11);
        }
      }
    }
    else {
      if ((*(ushort *)(lVar14 + 0x60) >> 6 & 1) != 0) {
        rfc_queue_prim(*param_1,param_2,0x30);
        return;
      }
      uVar15 = *(ushort *)(lVar14 + 0x60) >> 7 & 1;
      bVar9 = (byte)uVar15 ^ 1 | *(char *)(param_2 + 0xc) << 1;
      rfc_find_chan_by_dlci(param_1,bVar9);
      if (param_1[2] != 0) {
        rfc_send_client_connect_cfm
                  (param_1,*(undefined2 *)(param_2 + 2),0,*(undefined2 *)(param_2 + 0xe),0x1007);
        return;
      }
      uVar4 = *(undefined2 *)(param_2 + 0x18);
      uVar5 = *(undefined2 *)(param_2 + 0x1a);
      uVar6 = *(undefined2 *)(param_2 + 0x10);
      param_1[1] = lVar14;
      param_1[2] = 0;
      uVar7 = *(undefined2 *)(param_2 + 0x16);
      uVar1 = *(undefined1 *)(param_2 + 0x14);
      uVar2 = *(undefined1 *)(param_2 + 0x29);
      uVar3 = *(undefined1 *)(param_2 + 0x28);
      uVar8 = *(undefined2 *)(param_2 + 0x2a);
      puVar11 = (undefined2 *)CsrPmemAlloc(0x10);
      if (puVar11 != (undefined2 *)0x0) {
        *(undefined1 *)(puVar11 + 2) = uVar1;
        *(undefined1 *)((long)puVar11 + 0xd) = uVar2;
        *(undefined1 *)(puVar11 + 6) = uVar3;
        puVar11[1] = uVar13;
        puVar11[3] = uVar7;
        puVar11[4] = uVar4;
        uVar4 = *(undefined2 *)(param_2 + 0xe);
        uVar7 = *(undefined2 *)(param_2 + 2);
        puVar11[5] = uVar5;
        *puVar11 = uVar6;
        puVar11[7] = uVar8;
        cVar10 = rfc_dlc_new(param_1,bVar9,uVar7,puVar11,uVar15,uVar4);
        if (cVar10 != '\0') {
          rfc_timer_cancel(param_1[1] + 0x18);
          lVar12 = param_1[1];
          if (*(short *)(lVar12 + 0x70) != 0) {
            rfc_send_client_connect_cfm
                      (param_1,*(undefined2 *)(param_1[2] + 8),*(undefined2 *)(param_1[2] + 0x68),
                       *(undefined2 *)(param_2 + 0xe),0x1002);
            lVar12 = param_1[1];
          }
          if (*(char *)(lVar12 + 10) == '\a') {
            crank_channel_fsm(param_1,0,2);
            return;
          }
          return;
        }
        CsrPmemFree(puVar11);
      }
    }
    rfc_send_client_connect_cfm
              (param_1,*(undefined2 *)(param_2 + 2),0,*(undefined2 *)(param_2 + 0xe),0x1001);
  }
  return;
}

