// 功能：功能未能确认；可见对 hcievt_ulp_id_pdufmt、hcievt_id_pdufmt 的调用。
// rea decompile_all
// name: CsrBtConvertHciEvent
// address: 0x4b38e0
// body: available
// range: 0x4b38e0-0x4b3df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * CsrBtConvertHciEvent(byte *param_1)

{
  byte **ppbVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  byte *local_28 [2];
  byte local_11;
  byte local_10;
  byte local_f;
  byte local_e;
  byte *local_8;
  
  local_f = param_1[1];
  if (local_f == 0) {
    return (byte *)0x0;
  }
  local_8 = (byte *)0x0;
  local_28[0] = param_1 + 2;
  local_10 = *param_1;
  if (local_10 == 0x3e) {
    local_e = param_1[2];
    local_28[0] = param_1 + 3;
    lVar4 = hcievt_ulp_id_pdufmt();
  }
  else {
    lVar4 = hcievt_id_pdufmt();
  }
  if (lVar4 == 0) {
    if (local_10 == 0x15) {
      cVar3 = hcievt_array_deserialise(local_28,&local_10,&ret_linkkeys_array_info);
      goto joined_r0x004b3b78;
    }
    if (local_10 < 0x16) {
      if (local_10 == 7) {
        local_8 = (byte *)CsrPmemAlloc(0x50);
        local_8[0] = 0;
        local_8[1] = 0;
        local_8[2] = 0;
        local_8[3] = 0;
        local_8[4] = 0;
        local_8[5] = 0;
        local_8[6] = 0;
        local_8[7] = 0;
        local_8[8] = 0;
        local_8[9] = 0;
        local_8[10] = 0;
        local_8[0xb] = 0;
        local_8[0xc] = 0;
        local_8[0xd] = 0;
        local_8[0xe] = 0;
        local_8[0xf] = 0;
        local_8[0x10] = 0;
        local_8[0x11] = 0;
        local_8[0x12] = 0;
        local_8[0x13] = 0;
        local_8[0x14] = 0;
        local_8[0x15] = 0;
        local_8[0x16] = 0;
        local_8[0x17] = 0;
        local_8[0x18] = 0;
        local_8[0x19] = 0;
        local_8[0x1a] = 0;
        local_8[0x1b] = 0;
        local_8[0x1c] = 0;
        local_8[0x1d] = 0;
        local_8[0x1e] = 0;
        local_8[0x1f] = 0;
        local_8[0x20] = 0;
        local_8[0x21] = 0;
        local_8[0x22] = 0;
        local_8[0x23] = 0;
        local_8[0x24] = 0;
        local_8[0x25] = 0;
        local_8[0x26] = 0;
        local_8[0x27] = 0;
        local_8[0x28] = 0;
        local_8[0x29] = 0;
        local_8[0x2a] = 0;
        local_8[0x2b] = 0;
        local_8[0x2c] = 0;
        local_8[0x2d] = 0;
        local_8[0x2e] = 0;
        local_8[0x2f] = 0;
        local_8[0x30] = 0;
        local_8[0x31] = 0;
        local_8[0x32] = 0;
        local_8[0x33] = 0;
        local_8[0x34] = 0;
        local_8[0x35] = 0;
        local_8[0x36] = 0;
        local_8[0x37] = 0;
        local_8[0x38] = 0;
        local_8[0x39] = 0;
        local_8[0x3a] = 0;
        local_8[0x3b] = 0;
        local_8[0x3c] = 0;
        local_8[0x3d] = 0;
        local_8[0x3e] = 0;
        local_8[0x3f] = 0;
        local_8[0x40] = 0;
        local_8[0x41] = 0;
        local_8[0x42] = 0;
        local_8[0x43] = 0;
        local_8[0x44] = 0;
        local_8[0x45] = 0;
        local_8[0x46] = 0;
        local_8[0x47] = 0;
        local_8[0x48] = 0;
        local_8[0x49] = 0;
        local_8[0x4a] = 0;
        local_8[0x4b] = 0;
        local_8[0x4c] = 0;
        local_8[0x4d] = 0;
        local_8[0x4e] = 0;
        local_8[0x4f] = 0;
        rdpdu_struct(local_28,0x5e4d04,local_8);
        cVar3 = hcievt_array_deserialise_got_count
                          (local_28,local_8,&remote_name_request_array_info,local_f - 7);
        goto joined_r0x004b3b78;
      }
      if (local_10 < 8) {
        if (local_10 != 2) goto LAB_004b39d8;
        cVar3 = hcievt_array_deserialise(local_28,&local_10,&inquiry_result_array_info);
        goto joined_r0x004b3b78;
      }
      if (local_10 != 0xe) {
        if (local_10 != 0x13) goto LAB_004b39d8;
        cVar3 = hcievt_array_deserialise(local_28,&local_10,&num_compl_pkts_array_info);
        goto joined_r0x004b3b78;
      }
      local_8 = (byte *)CsrPmemAlloc(0x10);
      local_8[0] = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      local_8[3] = 0;
      local_8[4] = 0;
      local_8[5] = 0;
      local_8[6] = 0;
      local_8[7] = 0;
      local_8[8] = 0;
      local_8[9] = 0;
      local_8[10] = 0;
      local_8[0xb] = 0;
      local_8[0xc] = 0;
      local_8[0xd] = 0;
      local_8[0xe] = 0;
      local_8[0xf] = 0;
      *local_8 = local_10;
      local_8[1] = local_f;
      cVar3 = hcievt_cmd_complete_deserialise(local_28,local_8);
      if (cVar3 == '\0') {
        CsrPmemFree(*(undefined8 *)(local_8 + 8));
        local_8[8] = 0;
        local_8[9] = 0;
        local_8[10] = 0;
        local_8[0xb] = 0;
        local_8[0xc] = 0;
        local_8[0xd] = 0;
        local_8[0xe] = 0;
        local_8[0xf] = 0;
        goto LAB_004b39d8;
      }
      goto LAB_004b3954;
    }
    if (local_10 == 0x2f) {
      local_8 = (byte *)CsrPmemAlloc(0x58);
      local_8[0x50] = 0;
      local_8[0x51] = 0;
      local_8[0x52] = 0;
      local_8[0x53] = 0;
      local_8[0x54] = 0;
      local_8[0x55] = 0;
      local_8[0x56] = 0;
      local_8[0x57] = 0;
      local_8[0] = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      local_8[3] = 0;
      local_8[4] = 0;
      local_8[5] = 0;
      local_8[6] = 0;
      local_8[7] = 0;
      local_8[8] = 0;
      local_8[9] = 0;
      local_8[10] = 0;
      local_8[0xb] = 0;
      local_8[0xc] = 0;
      local_8[0xd] = 0;
      local_8[0xe] = 0;
      local_8[0xf] = 0;
      local_8[0x10] = 0;
      local_8[0x11] = 0;
      local_8[0x12] = 0;
      local_8[0x13] = 0;
      local_8[0x14] = 0;
      local_8[0x15] = 0;
      local_8[0x16] = 0;
      local_8[0x17] = 0;
      local_8[0x18] = 0;
      local_8[0x19] = 0;
      local_8[0x1a] = 0;
      local_8[0x1b] = 0;
      local_8[0x1c] = 0;
      local_8[0x1d] = 0;
      local_8[0x1e] = 0;
      local_8[0x1f] = 0;
      local_8[0x20] = 0;
      local_8[0x21] = 0;
      local_8[0x22] = 0;
      local_8[0x23] = 0;
      local_8[0x24] = 0;
      local_8[0x25] = 0;
      local_8[0x26] = 0;
      local_8[0x27] = 0;
      local_8[0x28] = 0;
      local_8[0x29] = 0;
      local_8[0x2a] = 0;
      local_8[0x2b] = 0;
      local_8[0x2c] = 0;
      local_8[0x2d] = 0;
      local_8[0x2e] = 0;
      local_8[0x2f] = 0;
      local_8[0x30] = 0;
      local_8[0x31] = 0;
      local_8[0x32] = 0;
      local_8[0x33] = 0;
      local_8[0x34] = 0;
      local_8[0x35] = 0;
      local_8[0x36] = 0;
      local_8[0x37] = 0;
      local_8[0x38] = 0;
      local_8[0x39] = 0;
      local_8[0x3a] = 0;
      local_8[0x3b] = 0;
      local_8[0x3c] = 0;
      local_8[0x3d] = 0;
      local_8[0x3e] = 0;
      local_8[0x3f] = 0;
      local_8[0x40] = 0;
      local_8[0x41] = 0;
      local_8[0x42] = 0;
      local_8[0x43] = 0;
      local_8[0x44] = 0;
      local_8[0x45] = 0;
      local_8[0x46] = 0;
      local_8[0x47] = 0;
      local_8[0x48] = 0;
      local_8[0x49] = 0;
      local_8[0x4a] = 0;
      local_8[0x4b] = 0;
      local_8[0x4c] = 0;
      local_8[0x4d] = 0;
      local_8[0x4e] = 0;
      local_8[0x4f] = 0;
      rdpdu_struct(local_28,0x5e4d58,local_8);
      cVar3 = hcievt_array_deserialise_got_count
                        (local_28,local_8,&extended_inquiry_result_array_info,0xfffffff0);
      goto joined_r0x004b3b78;
    }
    if (0x2f < local_10) {
      if (local_10 != 0x3e) {
        if (local_10 != 0xff) goto LAB_004b39d8;
        local_11 = local_8[2];
        rdpdu_type(local_28,1);
        rdpdu_type(local_28,1,local_8 + 8);
        rdpdu_struct(local_28,0x5e33d8,local_8 + 8);
        rdpdu_struct(local_28,0x5e3450,local_8 + 8);
        goto LAB_004b395c;
      }
      if (local_e != 2) goto LAB_004b395c;
      local_8 = (byte *)CsrPmemAlloc(0x28);
      local_8[0x20] = 0;
      local_8[0x21] = 0;
      local_8[0x22] = 0;
      local_8[0x23] = 0;
      local_8[0x24] = 0;
      local_8[0x25] = 0;
      local_8[0x26] = 0;
      local_8[0x27] = 0;
      local_8[0] = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      local_8[3] = 0;
      local_8[4] = 0;
      local_8[5] = 0;
      local_8[6] = 0;
      local_8[7] = 0;
      local_8[8] = 0;
      local_8[9] = 0;
      local_8[10] = 0;
      local_8[0xb] = 0;
      local_8[0xc] = 0;
      local_8[0xd] = 0;
      local_8[0xe] = 0;
      local_8[0xf] = 0;
      local_8[0x10] = 0;
      local_8[0x11] = 0;
      local_8[0x12] = 0;
      local_8[0x13] = 0;
      local_8[0x14] = 0;
      local_8[0x15] = 0;
      local_8[0x16] = 0;
      local_8[0x17] = 0;
      local_8[0x18] = 0;
      local_8[0x19] = 0;
      local_8[0x1a] = 0;
      local_8[0x1b] = 0;
      local_8[0x1c] = 0;
      local_8[0x1d] = 0;
      local_8[0x1e] = 0;
      local_8[0x1f] = 0;
      rdpdu_struct(local_28,0x5e33c0,local_8 + 3);
      rdpdu_struct(local_28,0x5e33c0,local_8 + 4);
      rdpdu_struct(local_28,0x5e33c0,local_8 + 5);
      rdpdu_struct(local_28,0x5e3798,local_8 + 8);
      rdpdu_struct(local_28,0x5e33c0,local_8 + 0x10);
      cVar3 = hcievt_array_deserialise_got_count
                        (local_28,local_8,&advertising_report_array_info,local_8[0x10]);
      rdpdu_type(local_28,1,local_8 + 0x20);
      goto joined_r0x004b3b78;
    }
    if (local_10 != 0x19) {
      if (local_10 != 0x22) goto LAB_004b39d8;
      cVar3 = hcievt_array_deserialise(local_28,&local_10,&inquiry_result_with_rssi_array_info);
      goto joined_r0x004b3b78;
    }
    pbVar5 = (byte *)CsrPmemAlloc(0x48);
    pbVar5[0x40] = 0;
    pbVar5[0x41] = 0;
    pbVar5[0x42] = 0;
    pbVar5[0x43] = 0;
    pbVar5[0x44] = 0;
    pbVar5[0x45] = 0;
    pbVar5[0x46] = 0;
    pbVar5[0x47] = 0;
    pbVar5[0] = 0;
    pbVar5[1] = 0;
    pbVar5[2] = 0;
    pbVar5[3] = 0;
    pbVar5[4] = 0;
    pbVar5[5] = 0;
    pbVar5[6] = 0;
    pbVar5[7] = 0;
    pbVar5[8] = 0;
    pbVar5[9] = 0;
    pbVar5[10] = 0;
    pbVar5[0xb] = 0;
    pbVar5[0xc] = 0;
    pbVar5[0xd] = 0;
    pbVar5[0xe] = 0;
    pbVar5[0xf] = 0;
    local_8 = pbVar5;
    *pbVar5 = local_10;
    pbVar5[0x10] = 0;
    pbVar5[0x11] = 0;
    pbVar5[0x12] = 0;
    pbVar5[0x13] = 0;
    pbVar5[0x14] = 0;
    pbVar5[0x15] = 0;
    pbVar5[0x16] = 0;
    pbVar5[0x17] = 0;
    pbVar5[0x18] = 0;
    pbVar5[0x19] = 0;
    pbVar5[0x1a] = 0;
    pbVar5[0x1b] = 0;
    pbVar5[0x1c] = 0;
    pbVar5[0x1d] = 0;
    pbVar5[0x1e] = 0;
    pbVar5[0x1f] = 0;
    pbVar5[1] = local_f;
    pbVar5[0x20] = 0;
    pbVar5[0x21] = 0;
    pbVar5[0x22] = 0;
    pbVar5[0x23] = 0;
    pbVar5[0x24] = 0;
    pbVar5[0x25] = 0;
    pbVar5[0x26] = 0;
    pbVar5[0x27] = 0;
    pbVar5[0x28] = 0;
    pbVar5[0x29] = 0;
    pbVar5[0x2a] = 0;
    pbVar5[0x2b] = 0;
    pbVar5[0x2c] = 0;
    pbVar5[0x2d] = 0;
    pbVar5[0x2e] = 0;
    pbVar5[0x2f] = 0;
    pbVar5[0x30] = 0;
    pbVar5[0x31] = 0;
    pbVar5[0x32] = 0;
    pbVar5[0x33] = 0;
    pbVar5[0x34] = 0;
    pbVar5[0x35] = 0;
    pbVar5[0x36] = 0;
    pbVar5[0x37] = 0;
    pbVar5[0x38] = 0;
    pbVar5[0x39] = 0;
    pbVar5[0x3a] = 0;
    pbVar5[0x3b] = 0;
    pbVar5[0x3c] = 0;
    pbVar5[0x3d] = 0;
    pbVar5[0x3e] = 0;
    pbVar5[0x3f] = 0;
    if (local_f != 0) {
      uVar9 = 0;
      do {
        uVar8 = (uint)uVar9;
        uVar7 = uVar9 >> 5;
        if ((uVar9 & 0x1f) == 0) {
          puVar6 = (undefined4 *)CsrPmemAlloc(4);
          *puVar6 = 0;
          uVar7 = (ulong)(int)(uVar8 >> 5);
          *(undefined4 **)(pbVar5 + uVar7 * 8 + 8) = puVar6;
          pbVar5 = local_8;
        }
        ppbVar1 = local_28 + uVar9;
        uVar9 = (ulong)(byte)(uVar8 + 1);
        *(undefined1 *)(*(long *)(pbVar5 + uVar7 * 8 + 8) + (long)(int)(uVar8 & 0x1f)) =
             *(undefined1 *)ppbVar1;
      } while ((uVar8 + 1 & 0xff) < (uint)local_f);
    }
  }
  else {
    lVar2 = lVar4 + 0x18;
    if (local_10 == 0x3e) {
      lVar2 = lVar4 + 0x24;
    }
    cVar3 = hcievt_rdpdu_struct(local_28,&local_10,lVar2);
joined_r0x004b3b78:
    if (cVar3 == '\0') {
LAB_004b39d8:
      CsrPmemFree(local_8);
      return (byte *)0x0;
    }
LAB_004b3954:
    pbVar5 = local_8;
  }
  local_8 = pbVar5;
LAB_004b395c:
  *local_8 = local_10;
  local_8[1] = local_f;
  if (local_10 == 0x3e) {
    local_8[2] = local_e;
    return local_8;
  }
  return local_8;
}

