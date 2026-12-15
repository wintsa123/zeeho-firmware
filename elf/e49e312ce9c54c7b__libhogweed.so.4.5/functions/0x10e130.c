// 功能：功能未能确认；可见对 __gmpz_init、nettle_random_prime 的调用。
// rea decompile_all
// name: nettle_dsa_generate_params
// address: 0x10e130
// body: available
// range: 0x10e130-0x10e327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
nettle_dsa_generate_params
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,code *param_5,
          uint param_6,uint param_7)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if ((param_7 < 0x1e) || (param_6 < param_7 + 0x1e)) {
    return 0;
  }
  lVar1 = param_1 + 0x10;
  __gmpz_init(auStack_30);
  nettle_random_prime(lVar1,param_7,0,param_2,param_3,param_4,param_5);
  if (param_7 < (param_6 + 2) / 3) {
    __gmpz_init(auStack_20);
    __gmpz_init(auStack_10);
    nettle_random_prime(auStack_20,param_6 + 3 >> 1,0,param_2,param_3,param_4,param_5);
    if (param_5 != (code *)0x0) {
      (*param_5)(param_4,0x71);
    }
    __gmpz_mul(auStack_10,auStack_20,lVar1);
    _nettle_generate_pocklington_prime
              (param_1,auStack_30,param_6,0,param_2,param_3,auStack_20,lVar1,auStack_10);
    __gmpz_mul(auStack_30,auStack_30,auStack_20);
    __gmpz_clear(auStack_20);
    __gmpz_clear(auStack_10);
  }
  else {
    _nettle_generate_pocklington_prime(param_1,auStack_30,param_6,0,param_2,param_3,lVar1,0,lVar1);
  }
  if (param_5 != (code *)0x0) {
    (*param_5)(param_4,0x70);
  }
  lVar1 = param_1 + 0x20;
  iVar3 = 2;
  while( true ) {
    __gmpz_set_ui(lVar1,iVar3);
    __gmpz_powm(lVar1,lVar1,auStack_30,param_1);
    iVar2 = __gmpz_cmp_ui(lVar1,1);
    if (iVar2 != 0) break;
    iVar3 = iVar3 + 1;
  }
  __gmpz_clear(auStack_30);
  if (param_5 != (code *)0x0) {
    (*param_5)(param_4,0x67);
  }
  return 1;
}

