// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_001d2794
// address: 0x1d2794
// body: available
// range: 0x1d2794-0x1d287f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d2794(long param_1,ushort *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  
  uVar1 = param_3 + 1;
  uVar5 = 1;
  uVar7 = (ulong)*param_2;
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = 0x1be / uVar1;
  }
  uVar1 = 1 << (ulong)(uVar1 & 0x1f);
  iVar4 = uVar2 + 1;
  *(undefined8 *)(param_1 + (ulong)(uVar2 + 2) * 8) = 0xffffffff;
  do {
    if (uVar5 < 0x1c) {
      uVar7 = uVar7 + (uint)((int)(*(ulong *)(param_2 + (ulong)(uVar5 >> 2) * 4) >>
                                  ((uVar5 & 3) << 4)) << 0x10);
    }
    puVar8 = (uint *)(param_1 + (long)iVar4 * 8 + 4);
    for (; (uVar7 & 0xffff) != 0; uVar7 = uVar7 - (long)(int)(uVar10 << (ulong)(uVar9 & 0x1f))) {
      uVar6 = (uint)uVar7;
      uVar10 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
      uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
      uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
      uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
      uVar9 = (uint)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
      uVar6 = uVar6 >> (ulong)(uVar9 & 0x1f);
      uVar10 = uVar1 - 1 & uVar6;
      if ((uVar1 & uVar6) != 0) {
        uVar10 = uVar10 - uVar1;
      }
      puVar8[-1] = uVar9 + (uVar5 + 0xfffffff) * 0x10;
      iVar4 = iVar4 + -1;
      *puVar8 = uVar10;
      puVar8 = puVar8 + -2;
    }
    uVar5 = uVar5 + 1;
    uVar7 = uVar7 >> 0x10;
  } while (uVar5 != 0x1e);
  uVar1 = (uVar2 + 3) - (iVar4 + 1);
  for (lVar3 = 0; (uint)lVar3 < uVar1; lVar3 = lVar3 + 1) {
    *(undefined8 *)(param_1 + lVar3 * 8) =
         *(undefined8 *)(param_1 + (ulong)(iVar4 + 1 + (uint)lVar3) * 8);
  }
  return uVar1 - 1;
}

