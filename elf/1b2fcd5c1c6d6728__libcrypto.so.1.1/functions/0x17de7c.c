// 功能：功能未能确认；检查 bVar2 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: ASN1_PRINTABLE_type
// address: 0x17de7c
// body: available
// range: 0x17de7c-0x17df1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_PRINTABLE_type(uchar *s,int max)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  
  if (max < 1) {
    max = 0xffffffff;
  }
  if (s == (uchar *)0x0) {
    return 0x13;
  }
  pbVar1 = s + (uint)max;
  bVar3 = false;
  bVar4 = false;
  while ((bVar2 = *s, bVar2 != 0 && (s != pbVar1))) {
    iVar5 = FUN_001bf340(bVar2,0x800);
    if (iVar5 == 0) {
      bVar4 = true;
    }
    s = s + 1;
    if ((bVar2 & 0x80) != 0) {
      bVar3 = true;
    }
  }
  if (bVar3) {
    iVar5 = 0x14;
  }
  else if (bVar4) {
    iVar5 = 0x16;
  }
  else {
    iVar5 = 0x13;
  }
  return iVar5;
}

