// 功能：功能未能确认；可见对 nettle_cnd_memcpy 的调用。
// rea decompile_all
// name: _nettle_pkcs1_sec_decrypt_variable
// address: 0x10a7b0
// body: available
// range: 0x10a7b0-0x10a94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint _nettle_pkcs1_sec_decrypt_variable(ulong *param_1,long param_2,ulong param_3,byte *param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  uint local_10;
  ulong local_8;
  
  local_10 = 1;
  local_8 = 3;
  for (uVar2 = 2; uVar2 < param_3; uVar2 = uVar2 + 1) {
    local_10 = local_10 & -(uint)param_4[uVar2] >> 0x1f;
    local_8 = local_8 + (long)(int)local_10;
  }
  uVar2 = param_3;
  if (*param_1 < param_3) {
    uVar2 = *param_1;
  }
  uVar4 = param_3 - local_8;
  uVar1 = ((int)uVar2 - (int)uVar4 >> 0x1f) + 1U &
          ((int)local_8 + -0xb >> 0x1f) + 1U &
          (*param_4 - 1 & (param_4[1] ^ 2) - 1 & -(local_10 ^ 1)) >> 0x1f;
  nettle_cnd_memcpy(uVar1,param_2,param_4 + (param_3 - uVar2),uVar2);
  local_8 = local_8 - (param_3 - uVar2);
  for (uVar3 = 1; uVar3 < uVar2; uVar3 = uVar3 << 1) {
    nettle_cnd_memcpy(uVar1 & (uint)local_8,param_2,param_2 + uVar3,uVar2 - uVar3);
    local_8 = local_8 >> 1;
  }
  *param_1 = ((long)(int)uVar1 - 1U & *param_1) + (-(long)(int)uVar1 & uVar4);
  return uVar1;
}

