// 功能：功能未能确认；可见对 __gmpz_sizeinbase、__gmpz_init 的调用。
// rea decompile_all
// name: _dsa_validate_dss_pq
// address: 0x1fac18
// body: available
// range: 0x1fac18-0x1fae9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool _dsa_validate_dss_pq(long param_1,undefined4 *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  bool bVar8;
  undefined1 auStack_370 [4];
  int local_36c;
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [32];
  undefined1 auStack_320 [264];
  uint local_218;
  undefined1 auStack_214 [260];
  uint local_110;
  undefined1 auStack_10c [260];
  int local_8;
  int local_4;
  
  lVar1 = param_1 + 0x10;
  uVar4 = __gmpz_sizeinbase(param_1,2);
  uVar6 = __gmpz_sizeinbase(lVar1,2);
  iVar5 = FUN_001f9f98(uVar6,uVar4,0);
  if (iVar5 == 0) {
    return false;
  }
  __gmpz_init(auStack_370);
  __gmpz_init(auStack_360);
  nettle_dsa_params_init(auStack_350);
  nettle_mpz_set_str_256_u(auStack_360,*param_2,param_2 + 1);
  __gmpz_set_ui(auStack_370,1);
  uVar7 = (ulong)((int)uVar6 - 1);
  __gmpz_mul_2exp(auStack_370,auStack_370,uVar7);
  iVar5 = __gmpz_cmp(auStack_360,auStack_370);
  if (-1 < iVar5) {
    __gmpz_set_ui(auStack_370,1);
    __gmpz_mul_2exp(auStack_370,auStack_370,uVar6 & 0xffffffff);
    iVar5 = __gmpz_cmp(auStack_370,lVar1);
    if (0 < iVar5) {
      __gmpz_set_ui(auStack_370,1);
      __gmpz_mul_2exp(auStack_370,auStack_370,uVar4);
      iVar5 = __gmpz_cmp(auStack_370,param_1);
      if (0 < iVar5) {
        __gmpz_set(auStack_370,param_1);
        __gmpz_sub_ui(auStack_370,auStack_370,1);
        __gmpz_mod(auStack_370,auStack_370,lVar1);
        if ((((((local_36c == 0) &&
               (iVar5 = _dsa_generate_dss_pq
                                  (auStack_350,auStack_320,*param_2,param_2 + 1,0,0,uVar4,
                                   uVar6 & 0xffffffff), iVar5 != 0)) &&
              ((uVar2 = param_2[0x42], uVar2 == 0 || (uVar2 == local_218)))) &&
             ((uVar3 = param_2[0x84], uVar3 == 0 || (uVar3 == local_110)))) &&
            (((param_2[0xc6] == 0 || (param_2[0xc6] == local_8)) &&
             (((param_2[199] == 0 || (param_2[199] == local_4)) &&
              ((uVar3 == 0 ||
               (iVar5 = memcmp(param_2 + 0x85,auStack_10c,(ulong)local_110), iVar5 == 0)))))))) &&
           ((((uVar2 == 0 ||
              (iVar5 = memcmp(param_2 + 0x43,auStack_214,(ulong)local_218), iVar5 == 0)) &&
             (iVar5 = __gmpz_cmp(lVar1,auStack_340), iVar5 == 0)) &&
            (iVar5 = __gmpz_cmp(param_1,auStack_350), iVar5 == 0)))) {
          uVar6 = __gmpz_sizeinbase(auStack_360,2);
          bVar8 = uVar7 <= uVar6;
          goto LAB_001face0;
        }
      }
    }
  }
  bVar8 = false;
LAB_001face0:
  nettle_dsa_params_clear(auStack_350);
  __gmpz_clear(auStack_370);
  __gmpz_clear(auStack_360);
  return bVar8;
}

