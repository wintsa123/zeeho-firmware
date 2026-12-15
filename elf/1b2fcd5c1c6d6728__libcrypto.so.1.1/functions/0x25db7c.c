// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// rea decompile_all
// name: SHA224_Final
// address: 0x25db7c
// body: available
// range: 0x25db7c-0x25db7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SHA224_Final(uchar *md,SHA256_CTX *c)

{
  uint *ptr;
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  
  uVar1 = c->num;
  ptr = c->data;
  *(undefined1 *)((long)ptr + (ulong)uVar1) = 0x80;
  uVar4 = (ulong)uVar1 + 1;
  if (0x38 < uVar4) {
    memset((void *)((long)ptr + uVar4),0,0x40 - uVar4);
    FUN_0025b7c0(c,ptr,1);
    uVar4 = 0;
  }
  memset((void *)((long)ptr + uVar4),0,0x38 - uVar4);
  uVar1 = c->Nh;
  *(char *)((long)c->data + 0x3b) = (char)uVar1;
  *(char *)(c->data + 0xe) = (char)(uVar1 >> 0x18);
  *(char *)((long)c->data + 0x39) = (char)(uVar1 >> 0x10);
  uVar2 = c->Nl;
  *(char *)((long)c->data + 0x3a) = (char)(uVar1 >> 8);
  *(char *)((long)c->data + 0x3f) = (char)uVar2;
  *(char *)(c->data + 0xf) = (char)(uVar2 >> 0x18);
  *(char *)((long)c->data + 0x3d) = (char)(uVar2 >> 0x10);
  *(char *)((long)c->data + 0x3e) = (char)(uVar2 >> 8);
  FUN_0025b7c0(c,ptr,1);
  c->num = 0;
  OPENSSL_cleanse(ptr,0x40);
  uVar1 = c->md_len;
  if (uVar1 == 0x1c) {
    lVar5 = 0;
    do {
      uVar3 = *(undefined4 *)((long)c->h + lVar5);
      lVar5 = lVar5 + 4;
      *md = (uchar)((uint)uVar3 >> 0x18);
      md[1] = (uchar)((uint)uVar3 >> 0x10);
      md[2] = (uchar)((uint)uVar3 >> 8);
      md[3] = (uchar)uVar3;
      md = md + 4;
    } while (lVar5 != 0x1c);
  }
  else if (uVar1 == 0x20) {
    lVar5 = 0;
    do {
      uVar3 = *(undefined4 *)((long)c->h + lVar5);
      lVar5 = lVar5 + 4;
      *md = (uchar)((uint)uVar3 >> 0x18);
      md[1] = (uchar)((uint)uVar3 >> 0x10);
      md[2] = (uchar)((uint)uVar3 >> 8);
      md[3] = (uchar)uVar3;
      md = md + 4;
    } while (lVar5 != 0x20);
  }
  else {
    if (0x20 < uVar1) {
      return 0;
    }
    for (lVar5 = 0; (uint)lVar5 < c->md_len >> 2; lVar5 = lVar5 + 1) {
      uVar1 = c->h[lVar5];
      *md = (uchar)(uVar1 >> 0x18);
      md[1] = (uchar)(uVar1 >> 0x10);
      md[2] = (uchar)(uVar1 >> 8);
      md[3] = (uchar)uVar1;
      md = md + 4;
    }
  }
  return 1;
}

