// 功能：功能未能确认；检查 bVar2 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: ASN1_PRINTABLE_type
// address: 0x2ba418
// body: available
// range: 0x2ba418-0x2ba4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_PRINTABLE_type(uchar *s,int max)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  
  if (max < 1) {
    max = 0xffffffff;
  }
  if (s == (uchar *)0x0) {
    return 0x13;
  }
  pbVar1 = s + (uint)max;
  bVar3 = false;
  bVar4 = false;
  while( true ) {
    bVar2 = *s;
    bVar5 = s == pbVar1;
    s = s + 1;
    if ((bVar2 == 0) || (bVar5)) break;
    if ((((bVar2 != 0x20 && 0x19 < (byte)((bVar2 & 0xdf) + 0xbf)) && (2 < (byte)(bVar2 - 0x27))) &&
        (0xf < (byte)(bVar2 - 0x2b))) && ((bVar2 & 0xfd) != 0x3d)) {
      bVar4 = true;
    }
    if ((bVar2 & 0x80) != 0) {
      bVar3 = true;
    }
  }
  iVar6 = 0x14;
  if ((!bVar3) && (iVar6 = 0x13, bVar4)) {
    iVar6 = 0x16;
  }
  return iVar6;
}

