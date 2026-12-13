// 功能：功能未能确认；可见对 _gnutls_log、__gmpz_init 的调用。
// rea decompile_all
// name: _dsa_generate_dss_pq
// address: 0x1f9fd0
// body: available
// range: 0x1f9fd0-0x1fa59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_dsa_generate_dss_pq
          (long param_1,long param_2,uint param_3,undefined8 param_4,undefined8 param_5,
          code *param_6,uint param_7,uint param_8)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  undefined8 uVar10;
  void *__ptr;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  iVar5 = FUN_001f9f98(param_8,param_7,1);
  if (iVar5 == 0) {
LAB_001fa598:
    uVar10 = 0;
  }
  else {
    if (param_3 < param_8 >> 3) {
      if (_gnutls_log_level < 2) {
        return 0;
      }
      _gnutls_log(2,"Seed length must be larger than %d bytes (it is %d)\n",param_8 >> 3,param_3);
      return 0;
    }
    __gmpz_init();
    __gmpz_init(auStack_10);
    __gmpz_init(auStack_70);
    __gmpz_init(auStack_50);
    __gmpz_init();
    __gmpz_init(auStack_30);
    __gmpz_init(auStack_20);
    __gmpz_set_ui(auStack_70,1);
    __gmpz_mul_2exp(auStack_70,auStack_70,param_8 - 1);
    nettle_mpz_set_str_256_u(auStack_30,param_3,param_4);
    iVar5 = __gmpz_cmp(auStack_30,auStack_70);
    if (-1 < iVar5) {
      *(undefined4 *)(param_2 + 0x108) = 0x101;
      *(undefined4 *)(param_2 + 0x210) = 0x101;
      iVar5 = FUN_001f97e4(param_1 + 0x10,param_2 + 0x210,param_2 + 0x214,param_2 + 0x31c,param_8,
                           param_3,param_4,param_5,param_6);
      if (iVar5 != 0) {
        if (param_6 != (code *)0x0) {
          (*param_6)(param_5,0x71);
        }
        lVar1 = param_2 + 0x10c;
        iVar5 = FUN_001f97e4(auStack_60,param_2 + 0x108,lVar1,param_2 + 0x318,(param_7 + 1 >> 1) + 1
                             ,*(undefined4 *)(param_2 + 0x210),param_2 + 0x214,param_5,param_6);
        if (iVar5 != 0) {
          uVar4 = (param_7 + 0x17f) / 0x180;
          iVar5 = *(int *)(param_2 + 0x318);
          if (uVar4 == 0) {
            __ptr = (void *)0x0;
            uVar2 = 0;
          }
          else {
            uVar2 = uVar4 * 0x30;
            __ptr = malloc((ulong)uVar2);
            if (__ptr == (void *)0x0) goto LAB_001fa110;
            nettle_mpz_set_str_256_u(auStack_30,*(undefined4 *)(param_2 + 0x108),lVar1);
            uVar9 = uVar2 - 0x30;
            do {
              uVar6 = nettle_mpz_sizeinbase_256_u(auStack_30);
              *(undefined4 *)(param_2 + 0x108) = uVar6;
              nettle_mpz_get_str_256(uVar6,lVar1,auStack_30);
              FUN_001f9f40((long)__ptr + (ulong)uVar9,*(undefined4 *)(param_2 + 0x108),lVar1);
              __gmpz_add_ui(auStack_30,auStack_30,1);
              uVar9 = uVar9 - 0x30;
            } while (uVar9 != 0xffffffd0);
            nettle_mpz_set_str_256_u(auStack_20,(ulong)uVar2,__ptr);
          }
          __gmpz_set_ui(auStack_70,1);
          iVar3 = param_7 - 1;
          __gmpz_mul_2exp(auStack_70,auStack_70,iVar3);
          __gmpz_fdiv_r_2exp(auStack_20,auStack_20,iVar3);
          __gmpz_add(auStack_20,auStack_20,auStack_70);
          __gmpz_mul_2exp(auStack_10,auStack_60,1);
          __gmpz_mul(auStack_10,auStack_10,param_1 + 0x10);
          __gmpz_cdiv_q(auStack_50,auStack_20,auStack_10);
          while( true ) {
            __gmpz_mul(param_1,auStack_10,auStack_50);
            __gmpz_add_ui(param_1,param_1,1);
            uVar8 = __gmpz_sizeinbase(param_1,2);
            if (param_7 < uVar8) {
              __gmpz_set_ui(auStack_20,1);
              __gmpz_mul_2exp(auStack_20,auStack_20,iVar3);
              __gmpz_cdiv_q(auStack_50,auStack_20,auStack_10);
              __gmpz_mul(param_1,auStack_10,auStack_50);
              __gmpz_add_ui(param_1,param_1,1);
            }
            *(int *)(param_2 + 0x318) = *(int *)(param_2 + 0x318) + 1;
            __gmpz_set_ui(auStack_70,0);
            if (uVar4 != 0) {
              uVar9 = uVar4 * 0x30 - 0x30;
              do {
                uVar6 = nettle_mpz_sizeinbase_256_u(auStack_30);
                *(undefined4 *)(param_2 + 0x108) = uVar6;
                nettle_mpz_get_str_256(uVar6,lVar1,auStack_30);
                FUN_001f9f40((long)__ptr + (ulong)uVar9,*(undefined4 *)(param_2 + 0x108),lVar1);
                __gmpz_add_ui(auStack_30,auStack_30,1);
                uVar9 = uVar9 - 0x30;
              } while (uVar9 != 0xffffffd0);
              nettle_mpz_set_str_256_u(auStack_70,uVar2,__ptr);
            }
            uVar6 = nettle_mpz_sizeinbase_256_u(auStack_30);
            *(undefined4 *)(param_2 + 0x108) = uVar6;
            nettle_mpz_get_str_256(uVar6,lVar1,auStack_30);
            __gmpz_sub_ui(auStack_20,param_1,3);
            __gmpz_mod(auStack_70,auStack_70,auStack_20);
            __gmpz_add_ui(auStack_70,auStack_70,2);
            __gmpz_mul_2exp(auStack_20,auStack_50,1);
            __gmpz_mul(auStack_20,auStack_20,param_1 + 0x10);
            __gmpz_powm(auStack_40,auStack_70,auStack_20,param_1);
            __gmpz_sub_ui(auStack_20,auStack_40,1);
            __gmpz_gcd(auStack_20,auStack_20,param_1);
            iVar7 = __gmpz_cmp_ui(auStack_20,1);
            if (iVar7 == 0) {
              __gmpz_powm(auStack_20,auStack_40,auStack_60,param_1);
              iVar7 = __gmpz_cmp_ui(auStack_20,1);
              if (iVar7 == 0) {
                if (param_6 != (code *)0x0) {
                  (*param_6)(param_5,0x70);
                }
                uVar10 = 1;
                goto LAB_001fa118;
              }
            }
            if (param_6 != (code *)0x0) {
              (*param_6)(param_5,0x78);
            }
            if (iVar5 + param_7 * 4 <= *(uint *)(param_2 + 0x318)) break;
            __gmpz_add_ui(auStack_50,auStack_50,1);
          }
          goto LAB_001fa598;
        }
      }
    }
LAB_001fa110:
    __ptr = (void *)0x0;
    uVar10 = 0;
LAB_001fa118:
    __gmpz_clear(auStack_10);
    __gmpz_clear(auStack_60);
    __gmpz_clear(auStack_20);
    __gmpz_clear(auStack_50);
    __gmpz_clear(auStack_40);
    __gmpz_clear(auStack_30);
    __gmpz_clear(auStack_70);
    free(__ptr);
  }
  return uVar10;
}

