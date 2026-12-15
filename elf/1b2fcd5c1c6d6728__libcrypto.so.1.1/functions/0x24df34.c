// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: RIPEMD160_Update
// address: 0x24df34
// body: available
// range: 0x24df34-0x24e05f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RIPEMD160_Update(RIPEMD160_CTX *c,void *data,size_t len)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  size_t __n;
  
  if (len == 0) {
    return 1;
  }
  uVar2 = c->Nl + (int)len * 8;
  if (uVar2 < c->Nl) {
    c->Nh = c->Nh + 1;
  }
  uVar3 = (ulong)c->num;
  c->Nl = uVar2;
  c->Nh = c->Nh + (int)(len >> 0x1d);
  if (uVar3 != 0) {
    puVar1 = c->data;
    if ((len < 0x40) && (len + uVar3 < 0x40)) {
      memcpy((void *)((long)puVar1 + uVar3),data,len);
      c->num = c->num + (int)len;
      return 1;
    }
    __n = 0x40 - uVar3;
    memcpy((void *)((long)puVar1 + uVar3),data,__n);
    data = (void *)((long)data + __n);
    len = len - __n;
    FUN_0024c86c(c,puVar1,1);
    c->num = 0;
    puVar1[0] = 0;
    puVar1[1] = 0;
    c->data[2] = 0;
    c->data[3] = 0;
    c->data[4] = 0;
    c->data[5] = 0;
    c->data[6] = 0;
    c->data[7] = 0;
    c->data[8] = 0;
    c->data[9] = 0;
    c->data[10] = 0;
    c->data[0xb] = 0;
    c->data[0xc] = 0;
    c->data[0xd] = 0;
    c->data[0xe] = 0;
    c->data[0xf] = 0;
  }
  if (len >> 6 != 0) {
    FUN_0024c86c(c,data);
    data = (void *)((long)data + (len & 0xffffffffffffffc0));
    len = len - (len & 0xffffffffffffffc0);
  }
  if (len != 0) {
    c->num = (uint)len;
    memcpy(c->data,data,len);
  }
  return 1;
}

