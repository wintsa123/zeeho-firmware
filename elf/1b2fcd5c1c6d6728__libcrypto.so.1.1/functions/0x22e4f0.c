// 功能：功能未能确认；可见对 DES_set_odd_parity、DES_set_key_unchecked 的调用。
// rea decompile_all
// name: FUN_0022e4f0
// address: 0x22e4f0
// body: available
// range: 0x22e4f0-0x22e667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022e4f0(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  DES_cblock *key;
  ulong uVar3;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint uStack_84;
  DES_key_schedule DStack_80;
  
  for (uVar3 = 0; uVar3 < param_3; uVar3 = uVar3 + 8) {
    uVar2 = *(uint *)(param_2 + uVar3);
    uVar1 = *(uint *)(param_2 + uVar3 + 4);
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x9f | 0x40;
    key = (DES_cblock *)(param_1 + 0x14);
    (*key)[0] = *(byte *)(param_1 + 0x14) & 0x9f | 0x20;
    local_90 = uVar2;
    local_8c = uVar1;
    local_88 = uVar2;
    uStack_84 = uVar1;
    DES_set_odd_parity((DES_cblock *)(param_1 + 0xc));
    DES_set_key_unchecked((DES_cblock *)(param_1 + 0xc),&DStack_80);
    DES_encrypt1(&local_90,&DStack_80,1);
    DES_set_odd_parity(key);
    DES_set_key_unchecked(key,&DStack_80);
    DES_encrypt1(&local_88,&DStack_80,1);
    local_88 = uVar2 ^ local_88;
    uStack_84 = uVar1 ^ uStack_84;
    uVar2 = uVar2 ^ local_90;
    *(char *)(param_1 + 0x10) = (char)uStack_84;
    uVar1 = uVar1 ^ local_8c;
    *(char *)(param_1 + 0xd) = (char)(uVar2 >> 8);
    *(char *)(param_1 + 0xe) = (char)(uVar2 >> 0x10);
    *(char *)(param_1 + 0x11) = (char)(uStack_84 >> 8);
    *(char *)(param_1 + 0x13) = (char)(uStack_84 >> 0x18);
    *(char *)(param_1 + 0x14) = (char)local_88;
    *(char *)(param_1 + 0x15) = (char)(local_88 >> 8);
    *(char *)(param_1 + 0x17) = (char)(local_88 >> 0x18);
    *(char *)(param_1 + 0xc) = (char)uVar2;
    *(char *)(param_1 + 0x12) = (char)(uStack_84 >> 0x10);
    *(char *)(param_1 + 0xf) = (char)(uVar2 >> 0x18);
    *(char *)(param_1 + 0x16) = (char)(local_88 >> 0x10);
    *(char *)(param_1 + 0x18) = (char)uVar1;
    *(char *)(param_1 + 0x19) = (char)(uVar1 >> 8);
    *(char *)(param_1 + 0x1a) = (char)(uVar1 >> 0x10);
    *(char *)(param_1 + 0x1b) = (char)(uVar1 >> 0x18);
  }
  return;
}

