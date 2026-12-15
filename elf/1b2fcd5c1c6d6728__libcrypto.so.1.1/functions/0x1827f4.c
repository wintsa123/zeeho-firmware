// 功能：功能未能确认。
// rea decompile_all
// name: ASN1_put_object
// address: 0x1827f4
// body: available
// range: 0x1827f4-0x1828f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ASN1_put_object(uchar **pp,int constructed,int length,int tag,int xclass)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  
  pbVar7 = *pp;
  bVar3 = (byte)xclass & 0xc0 | (constructed != 0) << 5;
  pbVar5 = pbVar7 + 1;
  if (tag < 0x1f) {
    *pbVar7 = bVar3 | (byte)tag & 0x1f;
  }
  else {
    *pbVar7 = bVar3 | 0x1f;
    iVar6 = tag;
    iVar8 = 0;
    while( true ) {
      iVar6 = iVar6 >> 7;
      iVar1 = iVar8 + 1;
      if (iVar6 == 0) break;
      iVar8 = iVar1;
    }
    for (lVar4 = (long)iVar1; 0 < (int)lVar4; lVar4 = lVar4 + -1) {
      bVar3 = (byte)tag & 0x7f;
      bVar2 = bVar3 | 0x80;
      if ((int)lVar4 + -1 == iVar8) {
        bVar2 = bVar3;
      }
      tag = tag >> 7;
      pbVar7[lVar4] = bVar2;
    }
    pbVar5 = pbVar5 + iVar1;
  }
  pbVar7 = pbVar5 + 1;
  if (constructed == 2) {
    *pbVar5 = 0x80;
  }
  else if (length < 0x80) {
    *pbVar5 = (byte)length;
  }
  else {
    iVar6 = 0;
    iVar8 = length;
    do {
      iVar8 = iVar8 >> 8;
      iVar6 = iVar6 + 1;
    } while (iVar8 != 0);
    *pbVar5 = (byte)iVar6 | 0x80;
    for (lVar4 = (long)iVar6; 0 < (int)lVar4; lVar4 = lVar4 + -1) {
      pbVar5[lVar4] = (byte)length;
      length = length >> 8;
    }
    pbVar7 = pbVar7 + iVar6;
  }
  *pp = pbVar7;
  return;
}

