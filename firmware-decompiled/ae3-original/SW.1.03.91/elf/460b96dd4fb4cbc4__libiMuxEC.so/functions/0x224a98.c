// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// rea decompile_all
// name: SHA1_Final
// address: 0x224a98
// body: available
// range: 0x224a98-0x224c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SHA1_Final(uchar *md,SHA_CTX *c)

{
  uint *ptr;
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint *__s;
  size_t __n;
  
  ptr = c->data;
  uVar1 = (ulong)c->num + 1;
  *(undefined1 *)((long)ptr + (ulong)c->num) = 0x80;
  if (uVar1 < 0x39) {
    __n = 0x38 - uVar1;
    __s = (uint *)((long)ptr + uVar1);
  }
  else {
    memset((uint *)((long)ptr + uVar1),0,0x40 - uVar1);
    FUN_00223920(c,ptr,1);
    __n = 0x38;
    __s = ptr;
  }
  memset(__s,0,__n);
  uVar2 = c->Nl;
  uVar3 = c->Nh;
  *(char *)((long)c->data + 0x3b) = (char)uVar3;
  *(char *)((long)c->data + 0x3f) = (char)uVar2;
  *(char *)(c->data + 0xe) = (char)(uVar3 >> 0x18);
  *(char *)((long)c->data + 0x39) = (char)(uVar3 >> 0x10);
  *(char *)((long)c->data + 0x3a) = (char)(uVar3 >> 8);
  *(char *)(c->data + 0xf) = (char)(uVar2 >> 0x18);
  *(char *)((long)c->data + 0x3d) = (char)(uVar2 >> 0x10);
  *(char *)((long)c->data + 0x3e) = (char)(uVar2 >> 8);
  FUN_00223920(c,ptr,1);
  c->num = 0;
  OPENSSL_cleanse(ptr,0x40);
  uVar2 = c->h0;
  md[3] = (uchar)uVar2;
  *md = (uchar)(uVar2 >> 0x18);
  md[1] = (uchar)(uVar2 >> 0x10);
  md[2] = (uchar)(uVar2 >> 8);
  uVar2 = c->h1;
  md[7] = (uchar)uVar2;
  md[4] = (uchar)(uVar2 >> 0x18);
  md[5] = (uchar)(uVar2 >> 0x10);
  md[6] = (uchar)(uVar2 >> 8);
  uVar2 = c->h2;
  md[0xb] = (uchar)uVar2;
  md[8] = (uchar)(uVar2 >> 0x18);
  md[9] = (uchar)(uVar2 >> 0x10);
  md[10] = (uchar)(uVar2 >> 8);
  uVar2 = c->h3;
  md[0xf] = (uchar)uVar2;
  md[0xc] = (uchar)(uVar2 >> 0x18);
  md[0xd] = (uchar)(uVar2 >> 0x10);
  md[0xe] = (uchar)(uVar2 >> 8);
  uVar2 = c->h4;
  md[0x13] = (uchar)uVar2;
  md[0x10] = (uchar)(uVar2 >> 0x18);
  md[0x11] = (uchar)(uVar2 >> 0x10);
  md[0x12] = (uchar)(uVar2 >> 8);
  return 1;
}

