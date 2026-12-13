// 功能：功能未能确认；可见对 sm_find_by_tbdaddr、CsrPmemFree 的调用。
// rea decompile_all
// name: sm_handle_io_capability_request_rsp
// address: 0x4d64dc
// body: available
// range: 0x4d64dc-0x4d6637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_handle_io_capability_request_rsp(long param_1)

{
  long lVar1;
  long lVar2;
  undefined1 uStack_18;
  byte local_17;
  byte local_16;
  undefined1 local_15;
  undefined1 local_14;
  byte local_13;
  byte local_12;
  undefined1 auStack_10 [7];
  byte local_9;
  byte local_8;
  
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) & 7;
  lVar1 = sm_find_by_tbdaddr(param_1 + 4);
  if ((lVar1 != 0) && (*(short *)(lVar1 + 4) != 0)) {
    *(byte *)(lVar1 + 0xd) = *(byte *)(param_1 + 0x14) & 0x80;
    local_16 = *(byte *)(param_1 + 0x15);
    local_17 = *(byte *)(param_1 + 0x14) & 0x7f;
    if (local_16 != 0) {
      if ((*(long *)(param_1 + 0x18) == 0) ||
         ((((local_16 >> 1 & 1) != 0 && (*(long *)(param_1 + 0x20) == 0)) || ((local_16 & 3) == 3)))
         ) {
        CsrPmemFree(*(long *)(param_1 + 0x18));
        CsrPmemFree(*(undefined8 *)(param_1 + 0x20));
        sm_pairing_complete(lVar1,10,1);
        return;
      }
      local_16 = 1;
      memcpy_pack128(lVar1 + 0x2e);
      memcpy_pack128(lVar1 + 0x1e,*(undefined8 *)(param_1 + 0x18));
    }
    local_15 = *(undefined1 *)(param_1 + 0x16);
    local_14 = DAT_00720c30;
    lVar2 = sm_acl_from_pairing(lVar1);
    if ((*(ushort *)(lVar2 + 0x1e) & 1) == 0) {
      local_13 = (byte)*(undefined2 *)(param_1 + 0x28) & 7;
      local_12 = (byte)((ushort)*(undefined2 *)(param_1 + 0x28) >> 8) & 7;
    }
    else {
      memcpy_unpack128(auStack_10,lVar1 + 0x3e);
      local_13 = local_9 & 7 & (byte)*(undefined2 *)(param_1 + 0x28);
      local_12 = local_8 & 7 & (byte)((ushort)*(undefined2 *)(param_1 + 0x28) >> 8);
    }
    sm_pdu_from_air(lVar1,0xc,&uStack_18);
  }
  CsrPmemFree(*(undefined8 *)(param_1 + 0x18));
  CsrPmemFree(*(undefined8 *)(param_1 + 0x20));
  return;
}

