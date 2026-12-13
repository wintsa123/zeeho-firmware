// 功能：功能未能确认；可见对 __gmpz_init_set、__gmpz_sub_ui 的调用。
// rea decompile_all
// name: nettle_dsa_sign
// address: 0x10e328
// body: available
// range: 0x10e328-0x10e4cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint nettle_dsa_sign(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5,undefined8 param_6,long param_7)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  uVar5 = (uint)(*(int *)(param_1 + 4) != 0) & (uint)**(undefined8 **)(param_1 + 8);
  if (uVar5 != 0) {
    lVar1 = param_1 + 0x10;
    __gmpz_init_set(auStack_10,lVar1);
    __gmpz_sub_ui(auStack_10,auStack_10,1);
    __gmpz_init(auStack_30);
    nettle_mpz_random(auStack_30,param_3,param_4,auStack_10);
    __gmpz_add_ui(auStack_30,auStack_30,1);
    __gmpz_powm_sec(auStack_10,param_1 + 0x20,auStack_30,param_1);
    __gmpz_fdiv_r(param_7,auStack_10,lVar1);
    __gmpz_init(auStack_20);
    uVar3 = __gmpz_sizeinbase(lVar1,2);
    _nettle_dsa_hash(auStack_20,uVar3,param_5,param_6);
    iVar4 = __gmpz_invert(auStack_30,auStack_30,lVar1);
    uVar2 = 0;
    if (iVar4 != 0) {
      __gmpz_mul(auStack_10,param_7,param_2);
      __gmpz_fdiv_r(auStack_10,auStack_10,lVar1);
      __gmpz_add(auStack_10,auStack_10,auStack_20);
      __gmpz_mul(auStack_10,auStack_10,auStack_30);
      __gmpz_fdiv_r(param_7 + 0x10,auStack_10,lVar1);
      uVar2 = uVar5;
    }
    uVar5 = uVar2;
    __gmpz_clear(auStack_30);
    __gmpz_clear(auStack_20);
    __gmpz_clear(auStack_10);
  }
  return uVar5;
}

