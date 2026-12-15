// 功能：功能未能确认；可见对 CsrPmemAlloc、read_uint16 的调用。
// rea decompile_all
// name: dm_sm_handle_pin_request_rsp
// address: 0x4ce83c
// body: available
// range: 0x4ce83c-0x4ce927 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_sm_handle_pin_request_rsp(long param_1)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined8 *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  byte *local_8;
  
  bVar2 = *(byte *)(param_1 + 0x10);
  if (bVar2 == 0) {
    FUN_004cde9c(param_1 + 8);
    return;
  }
  local_8 = (byte *)(param_1 + 0x11);
  puVar5 = (undefined8 *)CsrPmemAlloc(0x20);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  uVar4 = (uint)bVar2;
  if (0x10 < bVar2) {
    uVar4 = 0x10;
  }
  *(undefined8 *)((long)puVar5 + 4) = *(undefined8 *)(param_1 + 8);
  puVar6 = (ushort *)((long)puVar5 + 0xe);
  *(char *)((long)puVar5 + 0xc) = (char)uVar4;
  if (uVar4 != 1) {
    puVar1 = (ushort *)((long)puVar6 + ((ulong)(uVar4 - 2) & 0xfe) + 2);
    do {
      uVar3 = read_uint16(&local_8);
      puVar7 = puVar6 + 1;
      *puVar6 = uVar3;
      puVar6 = puVar7;
    } while (puVar7 != puVar1);
    puVar6 = puVar1;
    if ((uVar4 & 1) == 0) goto LAB_004ce8f4;
  }
  *puVar6 = (ushort)*local_8;
LAB_004ce8f4:
  *(undefined1 *)((long)puVar5 + 2) = 4;
  *(undefined2 *)puVar5 = 0x40d;
  send_to_hci(puVar5);
  return;
}

