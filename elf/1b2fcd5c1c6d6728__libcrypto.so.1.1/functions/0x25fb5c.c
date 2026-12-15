// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: SHA384_Update
// address: 0x25fb5c
// body: available
// range: 0x25fb5c-0x25fb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int SHA384_Update(SHA512_CTX *c,void *data,size_t len)

{
  _union_314 *__dest;
  void *__dest_00;
  uint uVar1;
  ulong uVar2;
  
  if (len == 0) {
    return 1;
  }
  uVar2 = c->Nl + len * 8;
  if (uVar2 < c->Nl) {
    c->Nh = c->Nh + 1;
  }
  __dest = &c->u;
  c->Nl = uVar2;
  c->Nh = c->Nh + (len >> 0x3d);
  uVar1 = c->num;
  if (uVar1 == 0) {
    if (0x7f < len) {
LAB_0025fb10:
      FUN_0025db80(c,data,len >> 7);
      uVar2 = len & 0x7f;
      data = (void *)((long)data + (len - uVar2));
      goto LAB_0025fb30;
    }
  }
  else {
    uVar2 = 0x80 - (ulong)uVar1;
    __dest_00 = (void *)((long)__dest + (ulong)uVar1);
    if (len < uVar2) {
      memcpy(__dest_00,data,len);
      len = (size_t)(c->num + (int)len);
      goto LAB_0025fac4;
    }
    memcpy(__dest_00,data,uVar2);
    c->num = 0;
    len = len - uVar2;
    FUN_0025db80(c,__dest,1);
    data = (void *)((long)data + uVar2);
    uVar2 = len;
    if (0x7f < len) goto LAB_0025fb10;
LAB_0025fb30:
    len = uVar2;
    if (uVar2 == 0) {
      return 1;
    }
  }
  memcpy(__dest,data,len);
LAB_0025fac4:
  c->num = (uint)len;
  return 1;
}

