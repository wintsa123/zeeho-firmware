// 功能：功能未能确认；可见对 CsrBtSdcGetAttribute 的调用。
// rea decompile_all
// name: CsrBtSdcGetUint128ByteStringDirect
// address: 0x501efc
// body: available
// range: 0x501efc-0x502057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
CsrBtSdcGetUint128ByteStringDirect
          (ushort param_1,long param_2,undefined8 param_3,undefined1 *param_4)

{
  char cVar1;
  byte local_9;
  undefined1 auStack_8 [4];
  uint local_4;
  
  cVar1 = CsrBtSdcGetAttribute(param_1,param_2,param_3,&local_9,auStack_8,&local_4);
  if (cVar1 != '\0') {
    if (local_9 == 0x30) {
      local_9 = *(byte *)(param_2 + (ulong)local_4) & 0xf8;
      local_4 = local_4 + 1;
    }
    if ((local_9 == 8) && (local_4 + 0xf < (uint)param_1)) {
      *param_4 = *(undefined1 *)(param_2 + (ulong)local_4);
      param_4[1] = *(undefined1 *)(param_2 + (ulong)(local_4 + 1));
      param_4[2] = *(undefined1 *)(param_2 + (ulong)(local_4 + 2));
      param_4[3] = *(undefined1 *)(param_2 + (ulong)(local_4 + 3));
      param_4[4] = *(undefined1 *)(param_2 + (ulong)(local_4 + 4));
      param_4[5] = *(undefined1 *)(param_2 + (ulong)(local_4 + 5));
      param_4[6] = *(undefined1 *)(param_2 + (ulong)(local_4 + 6));
      param_4[7] = *(undefined1 *)(param_2 + (ulong)(local_4 + 7));
      param_4[8] = *(undefined1 *)(param_2 + (ulong)(local_4 + 8));
      param_4[9] = *(undefined1 *)(param_2 + (ulong)(local_4 + 9));
      param_4[10] = *(undefined1 *)(param_2 + (ulong)(local_4 + 10));
      param_4[0xb] = *(undefined1 *)(param_2 + (ulong)(local_4 + 0xb));
      param_4[0xc] = *(undefined1 *)(param_2 + (ulong)(local_4 + 0xc));
      param_4[0xd] = *(undefined1 *)(param_2 + (ulong)(local_4 + 0xd));
      param_4[0xe] = *(undefined1 *)(param_2 + (ulong)(local_4 + 0xe));
      param_4[0xf] = *(undefined1 *)(param_2 + (ulong)(local_4 + 0xf));
      return 1;
    }
  }
  return 0;
}

