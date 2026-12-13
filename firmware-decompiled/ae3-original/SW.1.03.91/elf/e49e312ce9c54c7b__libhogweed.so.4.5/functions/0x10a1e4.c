// 功能：功能未能确认；可见对 __gmpz_set_ui、__gmpz_init 的调用。
// rea decompile_all
// name: nettle_random_prime
// address: 0x10a1e4
// body: available
// range: 0x10a1e4-0x10a413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a22c to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_random_prime(undefined8 param_1,uint param_2,int param_3,undefined8 param_4,
                        code *param_5,undefined8 param_6,code *param_7)

{
  uint *puVar1;
  uint uVar2;
  char *__assertion;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  undefined1 auStack_20 [16];
  byte local_10;
  byte local_f;
  byte local_e;
  
  if (param_2 < 3) {
    __assertion = "bits >= 3";
    uVar4 = 0x1d5;
  }
  else {
    if (param_2 < 0xb) {
      if (param_3 == 0) {
        (*param_5)(param_4,1,&local_10);
        uVar4 = (uint)(byte)(&DAT_00116468)[param_2 - 2] - (uint)(byte)(&DAT_00116468)[param_2 - 3];
        uVar2 = 0;
        if (uVar4 != 0) {
          uVar2 = local_10 / uVar4;
        }
        uVar3 = (ulong)*(ushort *)
                        (&DAT_00116472 +
                        (ulong)(((uint)local_10 - uVar2 * uVar4) +
                               (uint)(byte)(&DAT_00116468)[param_2 - 3]) * 2);
LAB_0010a2bc:
        __gmpz_set_ui(param_1,uVar3);
        return;
      }
      uVar4 = 0x1dc;
    }
    else {
      if (0x14 < param_2) {
        __gmpz_init(auStack_20);
        __gmpz_init(&local_10);
        nettle_random_prime(auStack_20,param_2 + 3 >> 1,0,param_4,param_5,param_6,param_7);
        _nettle_generate_pocklington_prime
                  (param_1,&local_10,param_2,param_3,param_4,param_5,auStack_20,0,auStack_20);
        if (param_7 != (code *)0x0) {
          (*param_7)(param_6,0x78);
        }
        __gmpz_clear(auStack_20);
        __gmpz_clear(&local_10);
        return;
      }
      if (param_3 == 0) {
        uVar7 = 1L << ((ulong)(param_2 - 1) & 0x3f);
        do {
          (*param_5)(param_4,3,&local_10);
          lVar5 = 0;
          uVar3 = uVar7 | 1 |
                  uVar7 - 1 & (ulong)((uint)local_f << 8 | (uint)local_10 << 0x10 | (uint)local_e);
          puVar6 = &DAT_001165cc;
          do {
            if (uVar3 < (uint)(&DAT_00116b20)[lVar5]) goto LAB_0010a2bc;
            lVar5 = lVar5 + 1;
            puVar1 = puVar6 + -1;
            uVar4 = *puVar6;
            puVar6 = puVar6 + 2;
          } while (uVar4 < (*puVar1 * (int)uVar3 & 0xfffff));
        } while( true );
      }
      uVar4 = 0x1ec;
    }
    __assertion = "!top_bits_set";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"bignum-random-prime.c",uVar4,"nettle_random_prime");
}

