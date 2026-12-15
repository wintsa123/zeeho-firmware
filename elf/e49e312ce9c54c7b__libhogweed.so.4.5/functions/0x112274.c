// 功能：功能未能确认；可见对 _nettle_ecc_mod_sqr、_nettle_ecc_mod_mul 的调用。
// rea decompile_all
// name: FUN_00112274
// address: 0x112274
// body: available
// range: 0x112274-0x112433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x112430 to 0x107790 _nettle_ecc_mod_mul (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00112274(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_4 + 0x60;
  lVar2 = param_4 + 0x20;
  FUN_001121ec(param_1,lVar2,param_3,1,lVar1);
  _nettle_ecc_mod_sqr(param_1,param_2,lVar2);
  _nettle_ecc_mod_mul(param_1,param_4,param_2,param_3);
  FUN_001121ec(param_1,param_2,param_4,3,lVar2);
  _nettle_ecc_mod_sqr(param_1,lVar2,param_2);
  _nettle_ecc_mod_mul(param_1,param_2,lVar2,param_3);
  FUN_001121ec(param_1,lVar2,param_2,7,lVar1);
  FUN_001121ec(param_1,param_2,lVar2,0xe,lVar1);
  _nettle_ecc_mod_sqr(param_1,lVar2,param_2);
  _nettle_ecc_mod_sqr(param_1,lVar1,lVar2);
  _nettle_ecc_mod_sqr(param_1,lVar2,lVar1);
  _nettle_ecc_mod_mul(param_1,param_2,lVar2,param_4);
  FUN_001121ec(param_1,lVar2,param_2,0x1f,lVar1);
  FUN_001121ec(param_1,param_2,lVar2,0x3e,lVar1);
  _nettle_ecc_mod_sqr(param_1,lVar2,param_2);
  _nettle_ecc_mod_mul(param_1,param_2,lVar2,param_3);
  FUN_001121ec(param_1,lVar2,param_2,0x7d,lVar1);
  _nettle_ecc_mod_sqr(param_1,param_2,lVar2);
  _nettle_ecc_mod_sqr(param_1,lVar2,param_2);
  _nettle_ecc_mod_mul(param_1,param_2,lVar2,param_3);
  return;
}

