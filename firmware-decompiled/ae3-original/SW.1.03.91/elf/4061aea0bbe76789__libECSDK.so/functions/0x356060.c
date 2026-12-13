// 功能：功能未能确认；可见调用方 std::__codecvt_utf8_utf16_base::do_out。
// rea decompile_all
// name: FUN_00356060
// address: 0x356060
// body: available
// range: 0x356060-0x3561b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00356060(long *param_1,ulong param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined8 uVar5;
  char *pcVar6;
  
  uVar4 = (uint)param_2;
  bVar2 = (byte)param_2;
  if (uVar4 < 0x80) {
    pbVar1 = (byte *)*param_1;
    uVar5 = 0;
    if ((byte *)param_1[1] != pbVar1) {
      *param_1 = (long)(pbVar1 + 1);
      *pbVar1 = bVar2;
      uVar5 = 1;
    }
  }
  else if (uVar4 < 0x800) {
    pcVar6 = (char *)*param_1;
    uVar5 = 0;
    if (1 < (ulong)(param_1[1] - (long)pcVar6)) {
      *param_1 = (long)(pcVar6 + 1);
      *pcVar6 = (char)(uVar4 >> 6) + -0x40;
      pcVar6 = (char *)*param_1;
      *param_1 = (long)(pcVar6 + 1);
      *pcVar6 = (bVar2 & 0x3f) + 0x80;
      return 1;
    }
  }
  else {
    if (uVar4 < 0x10000) {
      pcVar6 = (char *)*param_1;
      if ((ulong)(param_1[1] - (long)pcVar6) < 3) {
        return 0;
      }
      *param_1 = (long)(pcVar6 + 1);
      *pcVar6 = (char)(uVar4 >> 0xc) + -0x20;
      bVar3 = (byte)(param_2 >> 6);
      pcVar6 = (char *)*param_1;
    }
    else {
      if (0x10ffff < uVar4) {
        return 0;
      }
      pcVar6 = (char *)*param_1;
      if ((ulong)(param_1[1] - (long)pcVar6) < 4) {
        return 0;
      }
      *param_1 = (long)(pcVar6 + 1);
      *pcVar6 = (char)(uVar4 >> 0x12) + -0x10;
      bVar3 = (byte)(param_2 >> 6);
      pcVar6 = (char *)*param_1;
      *param_1 = (long)(pcVar6 + 1);
      *pcVar6 = ((byte)(param_2 >> 0xc) & 0x3f) + 0x80;
      pcVar6 = (char *)*param_1;
    }
    uVar5 = 1;
    *param_1 = (long)(pcVar6 + 1);
    *pcVar6 = (bVar3 & 0x3f) + 0x80;
    pcVar6 = (char *)*param_1;
    *param_1 = (long)(pcVar6 + 1);
    *pcVar6 = (bVar2 & 0x3f) + 0x80;
  }
  return uVar5;
}

