// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: SHA512_Update
// address: 0x2274f8
// body: available
// range: 0x2274f8-0x227627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SHA512_Update(SHA512_CTX *c,void *data,size_t len)

{
  _union_314 *__dest;
  void *__dest_00;
  ulonglong uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  if (len == 0) {
    return 1;
  }
  __dest = &c->u;
  uVar2 = c->num;
  uVar1 = c->Nh;
  uVar4 = c->Nl + len * 8;
  if (uVar4 < c->Nl) {
    uVar1 = uVar1 + 1;
  }
  c->Nl = uVar4;
  c->Nh = uVar1 + (len >> 0x3d);
  if (uVar2 == 0) {
    if (len < 0x80) goto LAB_00227590;
LAB_002275c4:
    lVar3 = len - (len & 0x7f);
    FUN_00225ff0(c,data,len >> 7);
    len = len & 0x7f;
    data = (void *)((long)data + lVar3);
  }
  else {
    uVar4 = 0x80 - (ulong)uVar2;
    __dest_00 = (void *)((long)__dest + (ulong)uVar2);
    if (len < uVar4) {
      memcpy(__dest_00,data,len);
      c->num = c->num + (int)len;
      return 1;
    }
    memcpy(__dest_00,data,uVar4);
    c->num = 0;
    len = len - uVar4;
    FUN_00225ff0(c,__dest,1);
    data = (void *)((long)data + uVar4);
    if (0x7f < len) goto LAB_002275c4;
  }
  if (len == 0) {
    return 1;
  }
LAB_00227590:
  memcpy(__dest,data,len);
  c->num = (uint)len;
  return 1;
}

