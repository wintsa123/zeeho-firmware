// 功能：功能未能确认；可见对 __gmpz_sizeinbase、__gmpz_init 的调用。
// rea decompile_all
// name: _nettle_generate_pocklington_prime
// address: 0x109e2c
// body: available
// range: 0x109e2c-0x10a1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109ea0 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_generate_pocklington_prime
               (undefined8 param_1,undefined1 *param_2,uint param_3,int param_4,undefined8 param_5,
               code *param_6,undefined8 param_7,long param_8,undefined8 param_9)

{
  uint uVar1;
  int iVar2;
  char *__assertion;
  ulong uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  byte local_88 [8];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [4];
  int local_1c;
  undefined8 local_18;
  undefined1 auStack_10 [16];
  
  uVar1 = __gmpz_sizeinbase(param_7,2);
  uVar5 = uVar1 * 2;
  if (uVar1 * 3 < param_3) {
    __assertion = "bits <= 3*p0_bits";
    uVar5 = 0x158;
  }
  else {
    if (uVar1 < param_3) {
      __gmpz_init(auStack_80);
      __gmpz_init(auStack_70);
      __gmpz_init(auStack_60);
      __gmpz_init(auStack_50);
      if (uVar5 < param_3) {
        __gmpz_init(auStack_30);
        __gmpz_init(auStack_20);
        __gmpz_init(auStack_10);
        __gmpz_mul_2exp(auStack_10,param_7,2);
      }
      if (param_8 != 0) {
        __gmpz_init(auStack_40);
      }
      if (param_4 == 0) {
        __gmpz_set_ui(auStack_70,1);
        __gmpz_mul_2exp(auStack_70,auStack_70,param_3 - 2);
        __gmpz_fdiv_q(auStack_70,auStack_70,param_9);
        uVar6 = 1;
        puVar4 = auStack_70;
      }
      else {
        __gmpz_set_ui(auStack_80,1);
        __gmpz_mul_2exp(auStack_80,auStack_80,param_3 - 3);
        __gmpz_fdiv_q(auStack_80,auStack_80,param_9);
        __gmpz_sub_ui(auStack_70,auStack_80,2);
        __gmpz_mul_ui(auStack_80,auStack_80,3);
        uVar6 = 3;
        puVar4 = auStack_80;
      }
      __gmpz_add_ui(auStack_80,puVar4,uVar6);
LAB_00109fc8:
      do {
        do {
          nettle_mpz_random(param_2,param_5,param_6,auStack_70);
          __gmpz_add(param_2,param_2,auStack_80);
          __gmpz_mul_2exp(param_2,param_2,1);
          __gmpz_mul(auStack_60,param_2,param_9);
          __gmpz_add_ui(param_1,auStack_60,1);
          uVar3 = __gmpz_sizeinbase(param_1,2);
          if (uVar3 != param_3) {
            __assertion = "mpz_sizeinbase(p, 2) == bits";
            uVar5 = 0x18d;
            goto LAB_00109ea0;
          }
          iVar2 = __gmpz_probab_prime_p(param_1,1);
        } while (iVar2 == 0);
        (*param_6)(param_5,1,local_88);
        __gmpz_set_ui(auStack_50,(ulong)local_88[0] + 2);
        if (param_8 == 0) {
          iVar2 = FUN_00109c80(param_1,auStack_60,param_2,auStack_50);
          if (iVar2 == 0) goto LAB_00109fc8;
          if (param_3 <= uVar5) goto LAB_0010a144;
          puVar4 = param_2;
        }
        else {
          __gmpz_mul(auStack_40,param_2,param_8);
          iVar2 = FUN_00109c80(param_1,auStack_60,auStack_40,auStack_50);
          if (iVar2 == 0) goto LAB_00109fc8;
          if (param_3 <= uVar5) goto LAB_0010a144;
          puVar4 = auStack_40;
        }
        __gmpz_tdiv_qr(auStack_30,auStack_20,puVar4,auStack_10);
        __gmpz_mul(auStack_20,auStack_20,auStack_20);
        __gmpz_submul_ui(auStack_20,auStack_30,0x10);
        if (local_1c < 1) {
          uVar1 = (uint)~(local_1c >> 0x1f) >> 0x1f;
        }
        else {
          uVar1 = __gmpn_perfect_square_p(local_18);
        }
        if (uVar1 == 0) {
LAB_0010a144:
          __gmpz_clear(auStack_80);
          __gmpz_clear(auStack_70);
          __gmpz_clear(auStack_60);
          __gmpz_clear(auStack_50);
          if (uVar5 < param_3) {
            __gmpz_clear(auStack_30);
            __gmpz_clear(auStack_20);
            __gmpz_clear(auStack_10);
          }
          if (param_8 != 0) {
            __gmpz_clear(auStack_40);
          }
          return;
        }
      } while( true );
    }
    __assertion = "bits > p0_bits";
    uVar5 = 0x159;
  }
LAB_00109ea0:
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"bignum-random-prime.c",uVar5,"_nettle_generate_pocklington_prime");
}

