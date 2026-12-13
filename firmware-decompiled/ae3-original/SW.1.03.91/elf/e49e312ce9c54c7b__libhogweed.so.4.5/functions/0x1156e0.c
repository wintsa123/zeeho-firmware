// 功能：功能未能确认；可见对 _nettle_mpn_set_base256_le、_nettle_ecc_mod_sqr 的调用。
// rea decompile_all
// name: _nettle_eddsa_decompress
// address: 0x1156e0
// body: available
// range: 0x1156e0-0x11587b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 _nettle_eddsa_decompress(ushort *param_1,ulong *param_2,long param_3,long param_4)

{
  long lVar1;
  int iVar2;
  ushort uVar3;
  long lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  uVar3 = *param_1 >> 3;
  iVar2 = (int)(uint)*(byte *)(param_3 + (ulong)uVar3) >> (*param_1 & 7);
  if (iVar2 < 2) {
    _nettle_mpn_set_base256_le(param_2 + param_1[1],param_1[1],param_3,uVar3 + 1);
    uVar3 = param_1[1];
    param_2[(ulong)uVar3 * 2 + -1] =
         param_2[(ulong)uVar3 * 2 + -1] & 0xffffffffffffffffU >> ((ulong)-(uint)*param_1 & 0x3f);
    _nettle_ecc_mod_sqr(param_1,param_4,param_2 + uVar3);
    _nettle_ecc_mod_mul(param_1,param_4 + (ulong)param_1[1] * 8,param_4,
                        *(undefined8 *)(param_1 + 0x70));
    lVar1 = param_4 + (ulong)param_1[1] * 8;
    _nettle_ecc_mod_sub(param_1,lVar1,lVar1,*(undefined8 *)(param_1 + 0x7c));
    _nettle_ecc_mod_sub(param_1,param_4,*(undefined8 *)(param_1 + 0x7c),param_4);
    lVar4 = (ulong)param_1[1] * 0x10;
    lVar1 = param_4 + lVar4;
    uVar5 = (**(code **)(param_1 + 0x28))
                      (param_1,lVar1,param_4,param_4 + (ulong)param_1[1] * 8,lVar1 + lVar4);
    uVar6 = __gmpn_sub_n(param_2,param_4 + (ulong)param_1[1] * 0x10,*(undefined8 *)(param_1 + 8),
                         (ulong)param_1[1]);
    _nettle_cnd_copy(uVar6,param_2,param_4 + (ulong)param_1[1] * 0x10,(ulong)param_1[1]);
    uVar7 = *param_2;
    __gmpn_sub_n(param_4 + (ulong)param_1[1] * 0x10,*(undefined8 *)(param_1 + 8),param_2,
                 (ulong)param_1[1]);
    _nettle_cnd_copy((uVar7 & 1 ^ (long)iVar2) & 0xffffffff,param_2,
                     param_4 + (ulong)param_1[1] * 0x10,(ulong)param_1[1]);
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

