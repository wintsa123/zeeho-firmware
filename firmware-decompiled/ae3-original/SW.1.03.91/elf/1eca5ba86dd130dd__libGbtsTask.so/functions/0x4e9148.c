// 功能：功能未能确认；可见对 read_uint16、att_attr_find 的调用。
// rea decompile_all
// name: att_handle_find_info_req
// address: 0x4e9148
// body: available
// range: 0x4e9148-0x4e9377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 att_handle_find_info_req(undefined8 param_1,long param_2)

{
  long lVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  byte *pbVar6;
  undefined8 uVar7;
  ushort uVar8;
  ushort local_2;
  
  uVar2 = read_uint16(param_2 + 0x38);
  uVar3 = read_uint16(param_2 + 0x38);
  if ((uVar3 < uVar2) || (uVar2 == 0)) {
    pbVar6 = *(byte **)(param_2 + 0x30);
    uVar7 = 1;
  }
  else {
    lVar5 = att_attr_find(param_1,uVar2,&local_2);
    if ((lVar5 != 0) && (local_2 <= uVar3)) {
      uVar8 = 2;
      uVar4 = 0;
      lVar1 = param_2 + 0x58;
      do {
        if (*(long *)(param_2 + 0x58) == 0) {
          uVar4 = att_pkt_create(param_2,5);
          if (((((*(uint *)(lVar5 + 8) & 0xffff0000) == 0) && (*(int *)(lVar5 + 0xc) == 0x1000)) &&
              (*(int *)(lVar5 + 0x10) == -0x7fffff80)) && (*(int *)(lVar5 + 0x14) == 0x5f9b34fb)) {
            uVar8 = uVar8 + 2;
            write_uint8(lVar1,1);
          }
          else {
            uVar8 = uVar8 + 0x10;
            write_uint8(lVar1,2);
          }
        }
        if ((*(uint *)(lVar5 + 8) & 0xffff0000) == 0) {
          if (((*(int *)(lVar5 + 0xc) != 0x1000) || (*(int *)(lVar5 + 0x10) != -0x7fffff80)) ||
             (*(int *)(lVar5 + 0x14) != 0x5f9b34fb)) goto LAB_004e91dc;
          if (uVar8 != 4) break;
        }
        else {
LAB_004e91dc:
          if (uVar8 != 0x12) break;
        }
        uVar4 = uVar4 - uVar8;
        write_uint16(lVar1,local_2);
        att_attr_read_uuid(lVar1,lVar5);
        if (((uVar4 < uVar8) || (lVar5 = att_attr_next(param_1,lVar5,&local_2), lVar5 == 0)) ||
           (uVar3 < local_2)) break;
      } while( true );
    }
    if (*(long *)(param_2 + 0x58) != 0) {
      att_pkt_send(param_2);
      return 1;
    }
    pbVar6 = *(byte **)(param_2 + 0x30);
    uVar7 = 10;
  }
  att_send_error_rsp(param_2,*pbVar6 & 0x3f,uVar2,uVar7);
  return 1;
}

