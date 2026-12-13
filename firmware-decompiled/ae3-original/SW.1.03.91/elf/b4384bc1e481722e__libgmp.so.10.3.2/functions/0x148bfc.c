// 功能：功能未能确认；可见对 __gmp_mt_recalc_buffer 的调用。
// rea decompile_all
// name: __gmp_randget_mt
// address: 0x148bfc
// body: available
// range: 0x148bfc-0x148e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmp_randget_mt(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  uVar1 = (uint)param_3 & 0x3f;
  uVar6 = param_3 >> 6;
  lVar5 = *(long *)(param_1 + 8);
  for (lVar7 = 0; lVar7 < (long)uVar6; lVar7 = lVar7 + 1) {
    if (0x26f < *(int *)(lVar5 + 0x9c0)) {
      __gmp_mt_recalc_buffer(lVar5);
      *(undefined4 *)(lVar5 + 0x9c0) = 0;
    }
    iVar3 = *(int *)(lVar5 + 0x9c0);
    iVar2 = iVar3 + 1;
    *(int *)(lVar5 + 0x9c0) = iVar2;
    uVar4 = *(uint *)(lVar5 + (long)iVar3 * 4);
    uVar4 = uVar4 ^ uVar4 >> 0xb;
    uVar4 = (uVar4 & 0x13a58ad) << 7 ^ uVar4;
    uVar4 = (uVar4 & 0x1df8c) << 0xf ^ uVar4;
    *(ulong *)(param_2 + lVar7 * 8) = (ulong)(uVar4 ^ uVar4 >> 0x12);
    if (0x26f < iVar2) {
      __gmp_mt_recalc_buffer(lVar5);
      *(undefined4 *)(lVar5 + 0x9c0) = 0;
    }
    iVar2 = *(int *)(lVar5 + 0x9c0);
    *(int *)(lVar5 + 0x9c0) = iVar2 + 1;
    uVar4 = *(uint *)(lVar5 + (long)iVar2 * 4);
    uVar4 = uVar4 ^ uVar4 >> 0xb;
    uVar4 = (uVar4 & 0x13a58ad) << 7 ^ uVar4;
    uVar4 = (uVar4 & 0x1df8c) << 0xf ^ uVar4;
    *(ulong *)(param_2 + lVar7 * 8) =
         *(ulong *)(param_2 + lVar7 * 8) | (ulong)(uVar4 ^ uVar4 >> 0x12) << 0x20;
  }
  if ((param_3 & 0x3f) != 0) {
    if (uVar1 < 0x20) {
      if (0x26f < *(int *)(lVar5 + 0x9c0)) {
        __gmp_mt_recalc_buffer(lVar5);
        *(undefined4 *)(lVar5 + 0x9c0) = 0;
      }
      iVar2 = *(int *)(lVar5 + 0x9c0);
      *(int *)(lVar5 + 0x9c0) = iVar2 + 1;
      uVar4 = *(uint *)(lVar5 + (long)iVar2 * 4);
      uVar4 = uVar4 ^ uVar4 >> 0xb;
      uVar4 = (uVar4 & 0x13a58ad) << 7 ^ uVar4;
      uVar4 = (uVar4 & 0x1df8c) << 0xf ^ uVar4;
      *(ulong *)(param_2 + uVar6 * 8) =
           (ulong)(uVar4 ^ uVar4 >> 0x12) & (-1L << uVar1 ^ 0xffffffffffffffffU);
    }
    else {
      if (0x26f < *(int *)(lVar5 + 0x9c0)) {
        __gmp_mt_recalc_buffer(lVar5);
        *(undefined4 *)(lVar5 + 0x9c0) = 0;
      }
      iVar3 = *(int *)(lVar5 + 0x9c0);
      lVar7 = uVar6 * 8;
      iVar2 = iVar3 + 1;
      *(int *)(lVar5 + 0x9c0) = iVar2;
      uVar4 = *(uint *)(lVar5 + (long)iVar3 * 4);
      uVar4 = uVar4 ^ uVar4 >> 0xb;
      uVar4 = (uVar4 & 0x13a58ad) << 7 ^ uVar4;
      uVar4 = (uVar4 & 0x1df8c) << 0xf ^ uVar4;
      *(ulong *)(param_2 + lVar7) = (ulong)(uVar4 ^ uVar4 >> 0x12);
      if (uVar1 != 0x20) {
        if (0x26f < iVar2) {
          __gmp_mt_recalc_buffer(lVar5);
          *(undefined4 *)(lVar5 + 0x9c0) = 0;
        }
        iVar2 = *(int *)(lVar5 + 0x9c0);
        *(int *)(lVar5 + 0x9c0) = iVar2 + 1;
        uVar4 = *(uint *)(lVar5 + (long)iVar2 * 4);
        uVar4 = uVar4 ^ uVar4 >> 0xb;
        uVar4 = (uVar4 & 0x13a58ad) << 7 ^ uVar4;
        uVar4 = (uVar4 & 0x1df8c) << 0xf ^ uVar4;
        *(ulong *)(param_2 + lVar7) =
             *(ulong *)(param_2 + lVar7) |
             ((ulong)(uVar4 ^ uVar4 >> 0x12) &
             (-1L << ((ulong)(uVar1 - 0x20) & 0x3f) ^ 0xffffffffffffffffU)) << 0x20;
      }
    }
  }
  return;
}

