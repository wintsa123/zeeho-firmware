// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_cipher、EVP_CIPHER_flags 的调用。
// rea decompile_all
// name: FUN_00124d54
// address: 0x124d54
// body: available
// range: 0x124d54-0x124e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00124d54(long param_1,long param_2,long param_3,long param_4)

{
  byte bVar1;
  uint uVar2;
  EVP_CIPHER *cipher;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  uVar3 = param_4 + 1;
  uVar5 = *(ulong *)(param_2 + 8);
  if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) & 1) == 0) {
    if (uVar5 < uVar3) {
      return 0;
    }
  }
  else {
    if (uVar5 < uVar3 + param_3) {
      return 0;
    }
    *(ulong *)(param_2 + 8) = uVar5 - param_3;
    *(long *)(param_2 + 0x20) = *(long *)(param_2 + 0x20) + param_3;
    *(long *)(param_2 + 0x28) = *(long *)(param_2 + 0x28) + param_3;
    *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) - param_3;
  }
  bVar1 = *(byte *)(*(long *)(param_2 + 0x20) + *(long *)(param_2 + 8) + -1);
  uVar9 = (ulong)bVar1;
  cipher = EVP_CIPHER_CTX_cipher(*(EVP_CIPHER_CTX **)(param_1 + 0x438));
  uVar5 = EVP_CIPHER_flags(cipher);
  uVar6 = *(ulong *)(param_2 + 8);
  if (((uint)uVar5 >> 0x15 & 1) == 0) {
    uVar5 = FUN_00124330(uVar6,uVar3 + uVar9);
    uVar3 = uVar6;
    if (0xff < uVar6) {
      uVar3 = 0x100;
    }
    lVar8 = uVar6 - 1;
    for (uVar7 = 0; uVar3 != uVar7; uVar7 = uVar7 + 1) {
      uVar4 = FUN_00124330(uVar9,uVar7);
      uVar5 = uVar5 & ((bVar1 ^ *(byte *)(*(long *)(param_2 + 0x20) + (lVar8 - uVar7))) & uVar4 ^
                      0xffffffffffffffff);
    }
    uVar3 = (~uVar5 & 0xff) - 1 & (~uVar5 & 0xff ^ 0xffffffffffffffff);
    uVar2 = ~((uint)((long)uVar3 >> 0x3f) & 0xfffffffe);
    *(ulong *)(param_2 + 8) = uVar6 - (uVar9 + 1 & (long)uVar3 >> 0x3f);
  }
  else {
    uVar2 = 1;
    *(ulong *)(param_2 + 8) = (uVar6 - 1) - uVar9;
  }
  return uVar2;
}

