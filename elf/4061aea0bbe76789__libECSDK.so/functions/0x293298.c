// 功能：功能未能确认；可见对 md5_block_host_order 的调用。
// rea decompile_all
// name: MD5_Final
// address: 0x293298
// body: available
// range: 0x293298-0x2933f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int MD5_Final(uchar *md,MD5_CTX *c)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  
  puVar1 = c->data;
  uVar6 = 0x80;
  uVar2 = c->num & 3;
  iVar4 = (int)c->num >> 2;
  if (uVar2 != 0) {
    uVar3 = puVar1[iVar4];
    uVar6 = uVar3 | 0x800000;
    if (uVar2 != 2) {
      uVar6 = uVar3 | 0x80000000;
      if (uVar2 != 3) {
        uVar6 = uVar3 | 0x8000;
      }
    }
  }
  puVar1[iVar4] = uVar6;
  iVar4 = iVar4 + 1;
  if (iVar4 < 0xf) {
    if (iVar4 == 0xe) goto LAB_00293330;
  }
  else {
    if (iVar4 == 0xf) {
      c->data[0xf] = 0;
    }
    md5_block_host_order(c,puVar1,1);
    iVar4 = 0;
  }
  lVar5 = (long)iVar4;
  do {
    puVar1[lVar5] = 0;
    lVar5 = lVar5 + 1;
  } while ((int)lVar5 != 0xe);
LAB_00293330:
  uVar2 = c->Nh;
  c->data[0xe] = c->Nl;
  c->data[0xf] = uVar2;
  md5_block_host_order(c,puVar1,1);
  uVar2 = c->A;
  *md = (uchar)uVar2;
  md[1] = (uchar)(uVar2 >> 8);
  md[2] = (uchar)(uVar2 >> 0x10);
  md[3] = (uchar)(uVar2 >> 0x18);
  uVar2 = c->B;
  md[4] = (uchar)uVar2;
  md[5] = (uchar)(uVar2 >> 8);
  md[6] = (uchar)(uVar2 >> 0x10);
  md[7] = (uchar)(uVar2 >> 0x18);
  uVar2 = c->C;
  md[8] = (uchar)uVar2;
  md[9] = (uchar)(uVar2 >> 8);
  md[10] = (uchar)(uVar2 >> 0x10);
  md[0xb] = (uchar)(uVar2 >> 0x18);
  uVar2 = c->D;
  md[0xc] = (uchar)uVar2;
  md[0xd] = (uchar)(uVar2 >> 8);
  md[0xe] = (uchar)(uVar2 >> 0x10);
  md[0xf] = (uchar)(uVar2 >> 0x18);
  c->num = 0;
  return 1;
}

