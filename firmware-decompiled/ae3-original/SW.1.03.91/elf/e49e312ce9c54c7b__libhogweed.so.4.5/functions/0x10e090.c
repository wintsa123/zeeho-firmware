// 功能：功能未能确认；可见对 nettle_dsa_generate_params、nettle_dsa_generate_keypair 的调用。
// rea decompile_all
// name: nettle_dsa_compat_generate_keypair
// address: 0x10e090
// body: available
// range: 0x10e090-0x10e12f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
nettle_dsa_compat_generate_keypair
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,uint param_7,int param_8)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  
  if ((param_8 == 0xe0) || (param_8 == 0x100)) {
    bVar1 = 0x3fe < param_7;
    bVar2 = param_7 == 0x3ff;
  }
  else {
    if (param_8 != 0xa0) {
      return 0;
    }
    bVar1 = 0x1fe < param_7;
    bVar2 = param_7 == 0x1ff;
  }
  if ((bVar1 && !bVar2) &&
     (iVar3 = nettle_dsa_generate_params(param_1,param_3,param_4,param_5,param_6,param_7,param_8),
     iVar3 != 0)) {
    nettle_dsa_generate_keypair(param_1,param_1 + 0x30,param_2,param_3,param_4);
    return 1;
  }
  return 0;
}

