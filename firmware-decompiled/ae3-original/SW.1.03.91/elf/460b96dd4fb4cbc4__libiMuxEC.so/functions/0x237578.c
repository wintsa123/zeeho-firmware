// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_malloc 的调用。
// rea decompile_all
// name: BUF_MEM_grow_clean
// address: 0x237578
// body: available
// range: 0x237578-0x2376d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BUF_MEM_grow_clean(BUF_MEM *str,size_t len)

{
  int num;
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  size_t sVar4;
  
  uVar3 = str->length;
  iVar1 = (int)len;
  if (len <= uVar3) {
    memset(str->data + len,0,uVar3 - len);
    str->length = len;
    return iVar1;
  }
  if (len <= str->max) {
    memset(str->data + uVar3,0,len - uVar3);
    str->length = len;
    return iVar1;
  }
  if (0x5ffffffc < len) {
    ERR_put_error(7,0x69,0x41,"buffer.c",0x96);
    return 0;
  }
  sVar4 = (len + 3) / 3 << 2;
  num = (int)sVar4;
  if (str->data == (char *)0x0) {
    pcVar2 = CRYPTO_malloc(num,"buffer.c",0x9b);
  }
  else {
    pcVar2 = CRYPTO_realloc_clean(str->data,(int)str->max,num,"buffer.c",0x9d);
  }
  if (pcVar2 == (char *)0x0) {
    ERR_put_error(7,0x69,0x41,"buffer.c",0x9f);
    return 0;
  }
  str->data = pcVar2;
  str->max = sVar4;
  memset(pcVar2 + str->length,0,len - str->length);
  str->length = len;
  return iVar1;
}

