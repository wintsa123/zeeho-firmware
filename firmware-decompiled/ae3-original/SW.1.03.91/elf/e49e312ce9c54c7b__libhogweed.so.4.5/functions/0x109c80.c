// 功能：功能未能确认；可见对 __gmpz_cmp_ui、__gmpz_init 的调用。
// rea decompile_all
// name: FUN_00109c80
// address: 0x109c80
// body: available
// range: 0x109c80-0x109e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109d18 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00109c80(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  bVar1 = false;
  if (((uint)(*(int *)(param_1 + 4) != 0) & (uint)**(undefined8 **)(param_1 + 8)) != 0) {
    iVar2 = __gmpz_cmp_ui(param_1,3);
    if (iVar2 < 0) {
      bVar1 = false;
    }
    else {
      __gmpz_init(auStack_20);
      __gmpz_init(auStack_10);
      uVar3 = __gmpz_scan1(param_2,0);
      if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("k > 0","bignum-random-prime.c",0xc9,"miller_rabin_pocklington");
      }
      __gmpz_fdiv_q_2exp(auStack_20,param_2,uVar3);
      __gmpz_powm(auStack_10,param_4,auStack_20,param_1);
      iVar2 = __gmpz_cmp_ui(auStack_10,1);
      if ((iVar2 == 0) || (iVar2 = __gmpz_cmp(auStack_10,param_2), iVar2 == 0)) {
LAB_00109d50:
        __gmpz_powm(auStack_10,param_4,param_3,param_1);
        __gmpz_sub_ui(auStack_10,auStack_10,1);
        __gmpz_gcd(auStack_10,auStack_10,param_1);
        iVar2 = __gmpz_cmp_ui(auStack_10,1);
        bVar1 = iVar2 == 0;
      }
      else {
        for (uVar4 = 1; uVar4 < uVar3; uVar4 = uVar4 + 1) {
          __gmpz_powm_ui(auStack_10,auStack_10,2,param_1);
          iVar2 = __gmpz_cmp_ui(auStack_10,1);
          if (iVar2 == 0) break;
          iVar2 = __gmpz_cmp(auStack_10,param_2);
          if (iVar2 == 0) goto LAB_00109d50;
        }
        bVar1 = false;
      }
      __gmpz_clear(auStack_20);
      __gmpz_clear(auStack_10);
    }
  }
  return bVar1;
}

