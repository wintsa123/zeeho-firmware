// 功能：功能未能确认；可见对 __gmpz_tstbit、_gnutls_log 的调用。
// rea decompile_all
// name: _rsa_generate_fips186_4_keypair
// address: 0x1f92f4
// body: available
// range: 0x1f92f4-0x1f966f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool _rsa_generate_fips186_4_keypair
               (ulong *param_1,ulong *param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,uint param_7)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  ulong *puVar8;
  ulong *puVar9;
  bool bVar10;
  undefined1 auStack_370 [16];
  undefined1 auStack_360 [16];
  undefined1 auStack_350 [16];
  undefined1 auStack_340 [16];
  undefined1 auStack_330 [16];
  undefined1 auStack_320 [264];
  uint local_218;
  undefined1 auStack_214 [260];
  uint local_110;
  undefined1 auStack_10c [268];
  
  puVar1 = param_1 + 3;
  iVar5 = __gmpz_tstbit(puVar1,0);
  if (iVar5 == 0) {
    if (_gnutls_log_level < 2) {
      return false;
    }
    pcVar7 = "Unacceptable e (it is even)\n";
LAB_001f9360:
    _gnutls_log(2,pcVar7);
    return false;
  }
  iVar5 = __gmpz_cmp_ui(puVar1,0x10000);
  if (iVar5 < 1) {
    if (_gnutls_log_level < 2) {
      return false;
    }
    pcVar7 = "Unacceptable e\n";
    goto LAB_001f9360;
  }
  __gmpz_init(auStack_350);
  __gmpz_init(auStack_340);
  __gmpz_init();
  __gmpz_init(auStack_370);
  __gmpz_init(auStack_360);
  __gmpz_set_ui(auStack_370,1);
  __gmpz_mul_2exp(auStack_370,auStack_370,0x100);
  iVar5 = __gmpz_cmp(puVar1,auStack_370);
  if (iVar5 < 0) {
    puVar2 = param_2 + 3;
    uVar4 = param_7 >> 1;
    local_218 = 0x101;
    iVar5 = FUN_001f8cc8(puVar2,&local_218,auStack_214,uVar4,param_3,param_4,puVar1,param_5,param_6)
    ;
    if (iVar5 != 0) {
      __gmpz_set_ui(auStack_360,1);
      __gmpz_mul_2exp(auStack_360,auStack_360,uVar4 - 100);
      puVar3 = param_2 + 5;
      do {
        local_110 = 0x101;
        iVar5 = FUN_001f8cc8(puVar3,&local_110,auStack_10c,uVar4,local_218,auStack_214,puVar1,
                             param_5,param_6);
        if (iVar5 == 0) goto LAB_001f942c;
        local_218 = local_110;
        memcpy(auStack_214,auStack_10c,(ulong)local_110);
        iVar5 = __gmpz_cmp(puVar2,puVar3);
        if (iVar5 < 1) {
          puVar8 = puVar3;
          puVar9 = puVar2;
        }
        else {
          puVar8 = puVar2;
          puVar9 = puVar3;
        }
        __gmpz_sub(auStack_370,puVar8,puVar9);
        iVar5 = __gmpz_cmp(auStack_370,auStack_360);
      } while (iVar5 < 1);
      memset(auStack_320,0,800);
      __gmpz_mul(param_1 + 1,puVar2,puVar3);
      uVar6 = __gmpz_sizeinbase(param_1 + 1,2);
      if ((uVar6 == param_7) && (iVar5 = __gmpz_invert(param_2 + 0xb,puVar3,puVar2), iVar5 != 0)) {
        __gmpz_sub_ui(auStack_350,puVar2,1);
        __gmpz_sub_ui(auStack_340,puVar3,1);
        puVar2 = param_2 + 1;
        __gmpz_lcm(auStack_330,auStack_350,auStack_340);
        iVar5 = __gmpz_invert(puVar2,puVar1,auStack_330);
        if ((iVar5 != 0) && (uVar6 = __gmpz_sizeinbase(puVar2,2), uVar4 <= uVar6)) {
          __gmpz_fdiv_r(param_2 + 7,puVar2,auStack_350);
          __gmpz_fdiv_r(param_2 + 9,puVar2,auStack_340);
          uVar4 = param_7 + 7 >> 3;
          *param_2 = (ulong)uVar4;
          *param_1 = (ulong)uVar4;
          bVar10 = 0xb < uVar4;
          goto LAB_001f9430;
        }
      }
    }
  }
LAB_001f942c:
  bVar10 = false;
LAB_001f9430:
  __gmpz_clear(auStack_350);
  __gmpz_clear(auStack_340);
  __gmpz_clear(auStack_330);
  __gmpz_clear(auStack_370);
  __gmpz_clear(auStack_360);
  return bVar10;
}

