// 功能：功能未能确认；可见对 __gmpn_zero、_nettle_ecc_dup_eh 的调用。
// rea decompile_all
// name: _nettle_ecc_mul_g_eh
// address: 0x113a64
// body: available
// range: 0x113a64-0x113bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_ecc_mul_g_eh(ushort *param_1,long param_2,long param_3,long param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar1 = param_1[0x59];
  uVar12 = (uint)uVar1;
  uVar2 = param_1[0x5a];
  uVar3 = *param_1;
  __gmpn_zero(param_2,(uint)param_1[1] * 3);
  uVar4 = param_1[1];
  iVar5 = (uint)uVar1 * (uint)uVar2;
  uVar13 = (uint)uVar1;
  uVar7 = 0;
  if (uVar13 != 0) {
    uVar7 = (((uint)uVar3 + (uint)uVar1) - 1) / uVar13;
  }
  *(undefined8 *)(param_2 + (ulong)uVar4 * 0x10) = 1;
  *(undefined8 *)(param_2 + (ulong)uVar4 * 8) = 1;
  while (uVar12 = uVar12 - 1, uVar12 != 0xffffffff) {
    _nettle_ecc_dup_eh(param_1,param_2,param_2,param_4);
    uVar11 = 0;
    uVar9 = 0;
    uVar14 = uVar12;
    while( true ) {
      uVar14 = iVar5 + uVar14;
      if (uVar7 <= uVar11) break;
      uVar10 = 0;
      uVar8 = uVar14;
      while (uVar14 - iVar5 < uVar8) {
        uVar8 = uVar8 - uVar13;
        if ((ulong)(uVar8 >> 6) < (ulong)param_1[1]) {
          uVar10 = (uint)(*(ulong *)(param_3 + (ulong)(uVar8 >> 6) * 8) >> (uVar8 & 0x3f)) & 1 |
                   uVar10 << 1;
        }
      }
      lVar6 = (ulong)param_1[1] * 2;
      _nettle_sec_tabselect
                (param_4,lVar6,
                 *(long *)(param_1 + 0x80) + (uVar9 * lVar6 << ((ulong)uVar2 & 0x3f)) * 8,
                 1 << (ulong)(uVar2 & 0x1f),uVar10);
      _nettle_ecc_add_eh(param_1,param_2,param_2,param_4,
                         param_4 + (long)(int)((uint)param_1[1] * 3) * 8);
      uVar11 = uVar11 + uVar2;
      uVar9 = (ulong)((int)uVar9 + 1);
    }
  }
  return;
}

