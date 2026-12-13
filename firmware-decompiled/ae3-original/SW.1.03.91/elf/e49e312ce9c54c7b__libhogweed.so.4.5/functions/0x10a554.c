// 功能：功能未能确认；可见对 __assert_fail、_nettle_gmp_alloc 的调用。
// rea decompile_all
// name: nettle_pkcs1_encrypt
// address: 0x10a554
// body: available
// range: 0x10a554-0x10a667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a5bc to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
nettle_pkcs1_encrypt
          (ulong param_1,undefined8 param_2,code *param_3,size_t param_4,void *param_5,
          undefined8 param_6)

{
  undefined1 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if (param_1 < param_4 + 0xb) {
    return 0;
  }
  lVar4 = param_1 - param_4;
  uVar5 = lVar4 - 3;
  if (uVar5 < 8) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("padding >= 8","pkcs1-encrypt.c",0x48,"nettle_pkcs1_encrypt");
  }
  lVar3 = param_1 - 1;
  puVar1 = (undefined1 *)_nettle_gmp_alloc(lVar3);
  *puVar1 = 2;
  (*param_3)(param_2,uVar5,puVar1 + 1);
  uVar2 = 0;
  do {
    uVar2 = uVar2 + 1;
    if (puVar1[uVar2] == '\0') {
      puVar1[uVar2] = 1;
    }
  } while (uVar2 < uVar5);
  puVar1[lVar4 + -2] = 0;
  memcpy(puVar1 + lVar4 + -1,param_5,param_4);
  nettle_mpz_set_str_256_u(param_6,lVar3,puVar1);
  _nettle_gmp_free(puVar1,lVar3);
  return 1;
}

