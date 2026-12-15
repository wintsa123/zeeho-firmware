// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// rea decompile_all
// name: RIPEMD160_Final
// address: 0x24e068
// body: available
// range: 0x24e068-0x24e1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RIPEMD160_Final(uchar *md,RIPEMD160_CTX *c)

{
  uint *ptr;
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = c->num;
  ptr = c->data;
  *(undefined1 *)((long)ptr + (ulong)uVar1) = 0x80;
  uVar3 = (ulong)uVar1 + 1;
  if (0x38 < uVar3) {
    memset((void *)((long)ptr + uVar3),0,0x40 - uVar3);
    FUN_0024c86c(c,ptr,1);
    uVar3 = 0;
  }
  memset((void *)((long)ptr + uVar3),0,0x38 - uVar3);
  uVar1 = c->Nl;
  *(char *)(c->data + 0xe) = (char)uVar1;
  *(char *)((long)c->data + 0x39) = (char)(uVar1 >> 8);
  *(char *)((long)c->data + 0x3b) = (char)(uVar1 >> 0x18);
  uVar2 = c->Nh;
  *(char *)((long)c->data + 0x3a) = (char)(uVar1 >> 0x10);
  *(char *)(c->data + 0xf) = (char)uVar2;
  *(char *)((long)c->data + 0x3d) = (char)(uVar2 >> 8);
  *(char *)((long)c->data + 0x3e) = (char)(uVar2 >> 0x10);
  *(char *)((long)c->data + 0x3f) = (char)(uVar2 >> 0x18);
  FUN_0024c86c(c,ptr,1);
  c->num = 0;
  OPENSSL_cleanse(ptr,0x40);
  uVar1 = c->A;
  *md = (uchar)uVar1;
  md[1] = (uchar)(uVar1 >> 8);
  md[2] = (uchar)(uVar1 >> 0x10);
  md[3] = (uchar)(uVar1 >> 0x18);
  uVar1 = c->B;
  md[4] = (uchar)uVar1;
  md[5] = (uchar)(uVar1 >> 8);
  md[6] = (uchar)(uVar1 >> 0x10);
  md[7] = (uchar)(uVar1 >> 0x18);
  uVar1 = c->C;
  md[8] = (uchar)uVar1;
  md[9] = (uchar)(uVar1 >> 8);
  md[10] = (uchar)(uVar1 >> 0x10);
  md[0xb] = (uchar)(uVar1 >> 0x18);
  uVar1 = c->D;
  md[0xc] = (uchar)uVar1;
  md[0xd] = (uchar)(uVar1 >> 8);
  md[0xe] = (uchar)(uVar1 >> 0x10);
  md[0xf] = (uchar)(uVar1 >> 0x18);
  uVar1 = c->E;
  md[0x10] = (uchar)uVar1;
  md[0x11] = (uchar)(uVar1 >> 8);
  md[0x12] = (uchar)(uVar1 >> 0x10);
  md[0x13] = (uchar)(uVar1 >> 0x18);
  return 1;
}

