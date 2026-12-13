// 功能：功能未能确认；可见对 _nettle_gmp_alloc_limbs、_nettle_mpn_set_base256_le 的调用。
// rea decompile_all
// name: nettle_curve25519_mul
// address: 0x1150a8
// body: available
// range: 0x1150a8-0x11553f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11553c to 0x107db0 _nettle_gmp_free_limbs (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_curve25519_mul(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  
  lVar9 = _nettle_gmp_alloc_limbs();
  _nettle_mpn_set_base256_le(lVar9,4,param_3,0x20);
  *(ulong *)(lVar9 + 0x18) = *(ulong *)(lVar9 + 0x18) & 0x7fffffffffffffff;
  lVar1 = lVar9 + 0x20;
  __gmpn_copyi(lVar1,lVar9,4);
  lVar2 = lVar9 + 0x40;
  *(undefined8 *)(lVar9 + 0x40) = 1;
  __gmpn_zero(lVar9 + 0x48,3);
  lVar3 = lVar9 + 0xa0;
  _nettle_ecc_mod_add(&_nettle_curve25519,lVar3,lVar1,lVar2);
  lVar4 = lVar9 + 0xc0;
  _nettle_ecc_mod_sub(&_nettle_curve25519,lVar4,lVar1,lVar2);
  lVar5 = lVar9 + 0x120;
  _nettle_ecc_mod_sqr(&_nettle_curve25519,lVar5,lVar3);
  lVar6 = lVar9 + 0x140;
  _nettle_ecc_mod_sqr(&_nettle_curve25519,lVar6,lVar4);
  lVar14 = lVar9 + 0x60;
  _nettle_ecc_mod_mul(&_nettle_curve25519,lVar14,lVar5,lVar6);
  _nettle_ecc_mod_sub(&_nettle_curve25519,lVar6,lVar5,lVar6);
  _nettle_ecc_mod_addmul_1(&_nettle_curve25519,lVar5,lVar6,0x1db41);
  lVar7 = lVar9 + 0x80;
  _nettle_ecc_mod_mul(&_nettle_curve25519,lVar7,lVar6,lVar5);
  uVar13 = 0xfd;
  lVar8 = lVar9 + 0xe0;
  do {
    uVar11 = (int)(uint)*(byte *)(param_2 + ((int)uVar13 >> 3)) >> (uVar13 & 7) & 1;
    _nettle_cnd_swap(uVar11,lVar1,lVar14,8);
    _nettle_ecc_mod_add(&_nettle_curve25519,lVar3,lVar1,lVar2);
    _nettle_ecc_mod_sub(&_nettle_curve25519,lVar4,lVar1,lVar2);
    _nettle_ecc_mod_sqr(&_nettle_curve25519,lVar5,lVar3);
    _nettle_ecc_mod_sqr(&_nettle_curve25519,lVar6,lVar4);
    _nettle_ecc_mod_mul(&_nettle_curve25519,lVar1,lVar5,lVar6);
    _nettle_ecc_mod_sub(&_nettle_curve25519,lVar6,lVar5,lVar6);
    _nettle_ecc_mod_addmul_1(&_nettle_curve25519,lVar5,lVar6,0x1db41);
    _nettle_ecc_mod_add(&_nettle_curve25519,lVar8,lVar14,lVar7);
    _nettle_ecc_mod_sub(&_nettle_curve25519,lVar9 + 0x100,lVar14,lVar7);
    _nettle_ecc_mod_mul(&_nettle_curve25519,lVar2,lVar6,lVar5);
    _nettle_ecc_mod_mul(&_nettle_curve25519,lVar5,lVar9 + 0x100,lVar3);
    _nettle_ecc_mod_mul(&_nettle_curve25519,lVar6,lVar8,lVar4);
    _nettle_ecc_mod_add(&_nettle_curve25519,lVar8,lVar5,lVar6);
    _nettle_ecc_mod_sqr(&_nettle_curve25519,lVar14,lVar8);
    _nettle_ecc_mod_sub(&_nettle_curve25519,lVar8,lVar5,lVar6);
    _nettle_ecc_mod_sqr(&_nettle_curve25519,lVar5,lVar8);
    _nettle_ecc_mod_mul(&_nettle_curve25519,lVar7,lVar5,lVar9);
    _nettle_cnd_swap(uVar11,lVar1,lVar14,8);
    uVar13 = uVar13 - 1;
  } while (uVar13 != 2);
  iVar12 = 3;
  do {
    _nettle_ecc_mod_add(&_nettle_curve25519,lVar3,lVar1,lVar2);
    _nettle_ecc_mod_sub(&_nettle_curve25519,lVar4,lVar1,lVar2);
    _nettle_ecc_mod_sqr(&_nettle_curve25519,lVar5,lVar3);
    _nettle_ecc_mod_sqr(&_nettle_curve25519,lVar6,lVar4);
    _nettle_ecc_mod_mul(&_nettle_curve25519,lVar1,lVar5,lVar6);
    _nettle_ecc_mod_sub(&_nettle_curve25519,lVar6,lVar5,lVar6);
    _nettle_ecc_mod_addmul_1(&_nettle_curve25519,lVar5,lVar6,0x1db41);
    _nettle_ecc_mod_mul(&_nettle_curve25519,lVar2,lVar6,lVar5);
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  FUN_00112434(&_nettle_curve25519,lVar14,lVar2,lVar9 + 0xa0);
  _nettle_ecc_mod_mul(&_nettle_curve25519,lVar7,lVar1,lVar14);
  uVar10 = __gmpn_sub_n(lVar1,lVar7,&DAT_0012f5c0,4);
  _nettle_cnd_copy(uVar10,lVar1,lVar7,4);
  _nettle_mpn_get_base256_le(param_1,0x20,lVar1,4);
  _nettle_gmp_free_limbs(lVar9,0x30);
  return;
}

