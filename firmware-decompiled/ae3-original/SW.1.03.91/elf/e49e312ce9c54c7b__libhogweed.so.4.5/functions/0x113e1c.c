// 功能：功能未能确认；可见对 __gmpn_zero、_nettle_ecc_dup_jj 的调用。
// rea decompile_all
// name: _nettle_ecc_mul_g
// address: 0x113e1c
// body: available
// range: 0x113e1c-0x113fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_ecc_mul_g(ushort *param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar2 = param_1[0x5a];
  uVar10 = (uint)param_1[0x59];
  uVar11 = (uint)param_1[0x59];
  iVar3 = uVar11 * uVar2;
  uVar5 = 0;
  if (uVar11 != 0) {
    uVar5 = ((*param_1 + uVar10) - 1) / uVar11;
  }
  iVar9 = 1;
  __gmpn_zero(param_2,(uint)param_1[1] * 3);
  while (uVar10 = uVar10 - 1, uVar10 != 0xffffffff) {
    _nettle_ecc_dup_jj(param_1,param_2,param_2,param_4);
    uVar8 = 0;
    uVar7 = 0;
    uVar1 = uVar10;
    while( true ) {
      uVar1 = iVar3 + uVar1;
      if (uVar5 <= uVar8) break;
      uVar12 = 0;
      uVar6 = uVar1;
      while( true ) {
        if (uVar6 <= uVar1 - iVar3) break;
        uVar6 = uVar6 - uVar11;
        if ((ulong)(uVar6 >> 6) < (ulong)param_1[1]) {
          uVar12 = (uint)(*(ulong *)(param_3 + (ulong)(uVar6 >> 6) * 8) >> (uVar6 & 0x3f)) & 1 |
                   uVar12 << 1;
        }
      }
      lVar4 = (ulong)param_1[1] * 2;
      _nettle_sec_tabselect
                (param_4,lVar4,
                 *(long *)(param_1 + 0x80) + (uVar7 * lVar4 << ((ulong)uVar2 & 0x3f)) * 8,
                 1 << (ulong)(uVar2 & 0x1f),uVar12);
      _nettle_cnd_copy(iVar9,param_2,param_4,(ulong)param_1[1] << 1);
      _nettle_cnd_copy(iVar9,param_2 + (ulong)param_1[1] * 0x10,*(undefined8 *)(param_1 + 0x7c),
                       (ulong)param_1[1]);
      _nettle_ecc_add_jja(param_1,param_4,param_2,param_4,
                          param_4 + (long)(int)((uint)param_1[1] * 3) * 8);
      _nettle_cnd_copy(iVar9 - 1U & uVar12,param_2,param_4,(uint)param_1[1] * 3);
      if (uVar12 != 0) {
        iVar9 = 0;
      }
      uVar8 = uVar8 + uVar2;
      uVar7 = (ulong)((int)uVar7 + 1);
    }
  }
  return;
}

