// 功能：功能未能确认；可见对 __gmpz_tstbit、__gmpz_cmp_ui 的调用。
// rea decompile_all
// name: nettle_rsa_generate_keypair
// address: 0x10d848
// body: available
// range: 0x10d848-0x10dbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10da64 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
nettle_rsa_generate_keypair
          (ulong *param_1,ulong *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          code *param_6,uint param_7,uint param_8)

{
  ulong *puVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  char *__assertion;
  undefined8 uVar6;
  uint uVar7;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  if (param_8 == 0) {
    puVar1 = param_1 + 3;
    uVar6 = __gmpz_tstbit(puVar1,0);
    if ((int)uVar6 == 0) {
      return uVar6;
    }
    iVar4 = __gmpz_cmp_ui(puVar1,3);
    if (iVar4 < 0) {
      return 0;
    }
    uVar5 = __gmpz_sizeinbase(puVar1,2);
    if (param_7 <= uVar5) {
      return 0;
    }
  }
  else if (param_8 < 0x10 || param_7 <= param_8) {
    return 0;
  }
  if (param_7 < 0x59) {
    return 0;
  }
  __gmpz_init(auStack_40);
  __gmpz_init(auStack_30);
  __gmpz_init();
  __gmpz_init(auStack_10);
  puVar1 = param_2 + 5;
  puVar2 = param_2 + 3;
LAB_0010d934:
  nettle_random_prime(puVar2,param_7 + 1 >> 1,1,param_3,param_4,param_5,param_6);
  __gmpz_sub_ui(auStack_40,puVar2,1);
  if (param_8 == 0) {
    __gmpz_gcd(auStack_10,param_1 + 3,auStack_40);
    iVar4 = __gmpz_cmp_ui(auStack_10,1);
    if (iVar4 != 0) {
      if (param_6 != (code *)0x0) {
        uVar6 = 99;
LAB_0010d98c:
        (*param_6)(param_5,uVar6);
      }
      goto LAB_0010d934;
    }
  }
  if (param_6 == (code *)0x0) goto LAB_0010d9a8;
  uVar6 = 10;
  do {
    (*param_6)(param_5,uVar6);
LAB_0010d9a8:
    do {
      do {
        nettle_random_prime(puVar1,param_7 >> 1,1,param_3,param_4,param_5,param_6);
        iVar4 = __gmpz_cmp(puVar1,puVar2);
      } while (iVar4 == 0);
      __gmpz_sub_ui(auStack_30,puVar1,1);
      if (param_8 != 0) {
LAB_0010da14:
        __gmpz_mul(param_1 + 1,puVar2,puVar1);
        uVar5 = __gmpz_sizeinbase(param_1 + 1,2);
        if (uVar5 != param_7) {
          __assertion = "mpz_sizeinbase(pub->n, 2) == n_size";
          uVar7 = 0x95;
          goto LAB_0010da64;
        }
        if (param_6 != (code *)0x0) {
          (*param_6)(param_5,10);
        }
        iVar4 = __gmpz_invert(param_2 + 0xb,puVar1,puVar2);
        if (iVar4 == 0) {
          if (param_6 == (code *)0x0) goto LAB_0010d934;
          uVar6 = 0x3f;
          goto LAB_0010d98c;
        }
        __gmpz_mul(auStack_20,auStack_40,auStack_30);
        puVar1 = param_1 + 3;
        puVar2 = param_2 + 1;
        if (param_8 == 0) {
          iVar4 = __gmpz_invert(param_2 + 1,puVar1,auStack_20);
          if (iVar4 != 0) goto LAB_0010db30;
          __assertion = "res";
          uVar7 = 0xc2;
        }
        else {
          bVar3 = false;
          while( true ) {
            nettle_mpz_random_size(puVar1,param_3,param_4,param_8);
            __gmpz_setbit(puVar1,0);
            __gmpz_setbit(puVar1,param_8 - 1);
            iVar4 = __gmpz_invert(puVar2,puVar1,auStack_20);
            if (iVar4 != 0) break;
            bVar3 = true;
            if (param_6 != (code *)0x0) {
              (*param_6)(param_5,0x65);
            }
          }
          if (param_6 == (code *)0x0) {
            bVar3 = false;
          }
          if (bVar3) {
            (*param_6)(param_5,10);
          }
LAB_0010db30:
          __gmpz_fdiv_r(param_2 + 7,puVar2,auStack_40);
          __gmpz_fdiv_r(param_2 + 9,puVar2,auStack_30);
          uVar7 = param_7 + 7 >> 3;
          *param_2 = (ulong)uVar7;
          *param_1 = (ulong)uVar7;
          if (0xb < uVar7) {
            __gmpz_clear(auStack_40);
            __gmpz_clear(auStack_30);
            __gmpz_clear(auStack_20);
            __gmpz_clear(auStack_10);
            return 1;
          }
          __assertion = "pub->size >= RSA_MINIMUM_N_OCTETS";
          uVar7 = 0xcf;
        }
LAB_0010da64:
                    /* WARNING: Subroutine does not return */
        __assert_fail(__assertion,"rsa-keygen.c",uVar7,"nettle_rsa_generate_keypair");
      }
      __gmpz_gcd(auStack_10,param_1 + 3,auStack_30);
      iVar4 = __gmpz_cmp_ui(auStack_10,1);
      if (iVar4 == 0) goto LAB_0010da14;
    } while (param_6 == (code *)0x0);
    uVar6 = 99;
  } while( true );
}

