// 功能：功能未能确认。
// rea decompile_all
// name: ASN1_put_object
// address: 0x257d48
// body: available
// range: 0x257d48-0x257e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ASN1_put_object(uchar **pp,int constructed,int length,int tag,int xclass)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  
  pbVar7 = *pp;
  bVar3 = (byte)xclass & 0xc0 | (constructed != 0) << 5;
  pbVar2 = pbVar7 + 1;
  if (tag < 0x1f) {
    *pbVar7 = bVar3 | (byte)tag & 0x1f;
    pbVar7 = pbVar7 + 2;
  }
  else {
    *pbVar7 = bVar3 | 0x1f;
    iVar6 = tag;
    iVar4 = 0;
    while( true ) {
      iVar6 = iVar6 >> 7;
      if (iVar6 == 0) break;
      iVar4 = iVar4 + 1;
    }
    pbVar7 = pbVar7 + iVar4;
    pbVar2[iVar4] = (byte)tag & 0x7f;
    iVar6 = iVar4;
    while (iVar6 = iVar6 + -1, iVar6 != -1) {
      tag = tag >> 7;
      bVar3 = (byte)tag & 0x7f;
      if (iVar6 == iVar4) {
        *pbVar7 = bVar3;
      }
      else {
        *pbVar7 = bVar3 | 0x80;
      }
      pbVar7 = pbVar7 + -1;
    }
    pbVar2 = pbVar2 + (iVar4 + 1);
    pbVar7 = pbVar2 + 1;
  }
  if (constructed == 2) {
    *pbVar2 = 0x80;
    *pp = pbVar7;
    return;
  }
  if (length < 0x80) {
    *pbVar2 = (byte)length;
    *pp = pbVar7;
    return;
  }
  iVar6 = length;
  iVar4 = 0;
  while( true ) {
    iVar1 = iVar4 + 1;
    iVar6 = iVar6 >> 8;
    if (iVar6 == 0) break;
    iVar4 = iVar1;
  }
  pbVar5 = pbVar2 + iVar4;
  *pbVar2 = (byte)iVar1 | 0x80;
  do {
    pbVar5[1] = (byte)length;
    pbVar5 = pbVar5 + -1;
    length = length >> 8;
  } while (pbVar2 + -1 != pbVar5);
  *pp = pbVar7 + iVar1;
  return;
}

