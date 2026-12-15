// 功能：功能未能确认。
// rea decompile_all
// name: u32toutf8
// address: 0x47e638
// body: available
// range: 0x47e638-0x47e79f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void u32toutf8(ulong param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)param_1;
  bVar1 = (byte)param_1;
  if (uVar3 < 0x80) {
    *param_2 = bVar1;
    iVar4 = 1;
  }
  else if (uVar3 < 0x800) {
    *param_2 = (byte)(uVar3 >> 6) | 0xc0;
    param_2[1] = bVar1 & 0x3f | 0x80;
    iVar4 = 2;
  }
  else if (uVar3 < 0x10000) {
    *param_2 = (byte)(uVar3 >> 0xc) | 0xe0;
    param_2[1] = (byte)(param_1 >> 6) & 0x3f | 0x80;
    param_2[2] = bVar1 & 0x3f | 0x80;
    iVar4 = 3;
  }
  else if (uVar3 < 0x200000) {
    *param_2 = (byte)(uVar3 >> 0x12) | 0xf0;
    param_2[1] = (byte)(param_1 >> 0xc) & 0x3f | 0x80;
    param_2[2] = (byte)(param_1 >> 6) & 0x3f | 0x80;
    param_2[3] = bVar1 & 0x3f | 0x80;
    iVar4 = 4;
  }
  else {
    bVar2 = (byte)(param_1 >> 0x18);
    if (uVar3 < 0x4000000) {
      *param_2 = bVar2 | 0xf8;
      param_2[1] = (byte)(param_1 >> 0x12) & 0x3f | 0x80;
      param_2[2] = (byte)(param_1 >> 0xc) & 0x3f | 0x80;
      param_2[3] = (byte)(param_1 >> 6) & 0x3f | 0x80;
      param_2[4] = bVar1 & 0x3f | 0x80;
      iVar4 = 5;
    }
    else if ((int)uVar3 < 0) {
      iVar4 = 0;
    }
    else {
      *param_2 = bVar2 >> 6 | 0xf8;
      param_2[1] = bVar2 & 0x3f | 0x80;
      param_2[2] = (byte)(param_1 >> 0x12) & 0x3f | 0x80;
      param_2[3] = (byte)(param_1 >> 0xc) & 0x3f | 0x80;
      param_2[4] = (byte)(param_1 >> 6) & 0x3f | 0x80;
      param_2[5] = bVar1 & 0x3f | 0x80;
      iVar4 = 6;
    }
  }
  param_2[iVar4] = 0;
  return;
}

