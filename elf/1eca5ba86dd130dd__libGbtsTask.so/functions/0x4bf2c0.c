// 功能：功能未能确认；可见对 dm_acl_find_by_handle、dm_amp_get_fc_type 的调用。
// rea decompile_all
// name: dm_hci_handle_completed_packets
// address: 0x4bf2c0
// body: available
// range: 0x4bf2c0-0x4bf427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_hci_handle_completed_packets(short param_1,ushort param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  char cVar7;
  
  if ((param_1 == 0xbbc) || (param_1 == -1)) {
    if (param_1 == 0xbbc) {
      DAT_00720bda = DAT_00720bda - param_2;
    }
  }
  else {
    lVar4 = dm_acl_find_by_handle();
    if (lVar4 == 0) {
      return;
    }
    lVar5 = dm_amp_get_fc_type();
    uVar1 = *(ushort *)(lVar4 + 0x22);
    *(ushort *)(lVar5 + 6) = *(short *)(lVar5 + 6) - param_2;
    if ((uint)param_2 < (uint)uVar1 || (uint)param_2 == (uint)uVar1) {
      *(ushort *)(lVar4 + 0x22) = uVar1 - param_2;
    }
    else {
      *(undefined2 *)(lVar4 + 0x22) = 0;
      CH_CompletedPackets(lVar4 + 0x70,(uint)param_2 - (uint)uVar1);
    }
  }
  cVar7 = '\0';
  do {
    puVar2 = &p_acl_list;
    for (puVar3 = p_acl_list; puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)*puVar3) {
      if ((DAT_00720bda == DAT_00720bd8) && (DAT_00720be2 == DAT_00720be0)) break;
      if (*(short *)(puVar3 + 1) != -1) {
        CH_DataSendQueued(puVar3 + 0xe,puVar3 + 0x18,cVar7,1);
      }
      puVar2 = puVar3;
    }
    cVar7 = cVar7 + '\x01';
    if (cVar7 == '\x03') {
      if ((puVar3 != (undefined8 *)0x0) && (puVar6 = puVar3, p_acl_list != puVar3)) {
        while ((undefined8 *)*puVar6 != (undefined8 *)0x0) {
          puVar6 = (undefined8 *)*puVar6;
        }
        *puVar6 = p_acl_list;
        p_acl_list = puVar3;
        *puVar2 = 0;
      }
      return;
    }
  } while( true );
}

