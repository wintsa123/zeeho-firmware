// 功能：功能未能确认；可见对 rfc_create_address_field、write_uint8 的调用。
// rea decompile_all
// name: rfc_precalc_fcs_values
// address: 0x4f4794
// body: available
// range: 0x4f4794-0x4f48b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rfc_precalc_fcs_values(long param_1)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined1 uStack_10;
  undefined1 auStack_f [7];
  undefined1 *local_8;
  
  uVar4 = *(ushort *)(param_1 + 0x60) >> 7 & 1;
  local_8 = &uStack_10;
  uVar3 = rfc_create_address_field(*(undefined1 *)(param_1 + 0xb),uVar4 ^ 1,2,0);
  write_uint8(&local_8,uVar3);
  write_uint8(&local_8,0xffffffef);
  bVar1 = rfc_frame_crc(&uStack_10,2);
  *(ushort *)(param_1 + 0x62) = (ushort)bVar1;
  local_8 = auStack_f;
  write_uint8(&local_8,0xffffffff);
  sVar2 = rfc_frame_crc(&uStack_10,2);
  *(ushort *)(param_1 + 0x62) = sVar2 << 8 | *(ushort *)(param_1 + 0x62);
  uVar3 = rfc_create_address_field(*(undefined1 *)(param_1 + 0xb),uVar4,2,0);
  local_8 = &uStack_10;
  write_uint8(&local_8,uVar3);
  write_uint8(&local_8,0xffffffef);
  bVar1 = rfc_frame_crc(&uStack_10,2);
  *(ushort *)(param_1 + 100) = (ushort)bVar1;
  local_8 = auStack_f;
  write_uint8(&local_8,0xffffffff);
  sVar2 = rfc_frame_crc(&uStack_10,2);
  *(ushort *)(param_1 + 100) = sVar2 << 8 | *(ushort *)(param_1 + 100);
  return;
}

