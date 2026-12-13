// 功能：功能未能确认；可见对 _nettle_eddsa_sign_itch、_nettle_gmp_alloc_limbs 的调用。
// rea decompile_all
// name: nettle_ed25519_sha512_sign
// address: 0x116144
// body: available
// range: 0x116144-0x11622b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_ed25519_sha512_sign
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_118 [32];
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [216];
  
  lVar1 = _nettle_eddsa_sign_itch(&_nettle_curve25519);
  lVar2 = _nettle_gmp_alloc_limbs(lVar1 + 4);
  _nettle_eddsa_expand_key(&_nettle_curve25519,&nettle_sha512,auStack_d8,param_2,auStack_118,lVar2);
  nettle_sha512_update(auStack_d8,0x20,auStack_f8);
  _nettle_eddsa_sign(&_nettle_curve25519,&nettle_sha512,param_1,auStack_d8,lVar2,param_3,param_4,
                     param_5,lVar2 + 0x20);
  _nettle_gmp_free_limbs(lVar2,lVar1 + 4);
  return;
}

