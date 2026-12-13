// 功能：功能未能确认；检查 param_2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00405eb0
// address: 0x405eb0
// body: available
// range: 0x405eb0-0x405fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d41f282f65550670bdca3fb1a8327f2568fc226306d5b55d5938d1fa97a6b078
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/ef265e97f5dadca56e102364fec4cdca2a35aaf9c5980c3533ba8fac0af58e11/program-5c2c7058-9854-4a85-9285-7e8ef748960c.gzf (SHA-256 9025be2a3f7aa3e20e2d00002379e08fc4945df9a4ff6f044bef6a87331d71c7); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00405eb0(long *param_1,ushort param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  ushort uVar8;
  ushort uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar8 = *(ushort *)(param_1 + 3);
  uVar1 = param_2 & 0xff;
  if (uVar1 != (uVar8 & 0xff)) {
    if ((uVar8 >> 8 & 1) == 0) {
      uVar9 = uVar8 & 0xff00 | uVar1;
      *(ushort *)(param_1 + 3) = uVar9;
    }
    else {
      uVar7 = *(uint *)(param_1 + 2);
      uVar2 = uVar7 + 0x3f;
      if (-1 < (int)uVar7) {
        uVar2 = uVar7;
      }
      iVar3 = (int)uVar2 >> 6;
      uVar2 = uVar7 & 0x3f;
      if (-1 < (int)-uVar7) {
        uVar2 = -(-uVar7 & 0x3f);
      }
      uVar10 = 1L << ((ulong)uVar2 & 0x3f);
      uVar11 = ~uVar10;
      uVar9 = uVar8 & 0xff00 | uVar1;
      uVar4 = (&DAT_0042a748)[iVar3] | uVar10;
      if ((param_2 & 1) == 0) {
        uVar4 = uVar11 & (&DAT_0042a748)[iVar3];
      }
      uVar5 = uVar10 | (&DAT_0042a7c8)[iVar3];
      if ((param_2 & 2) == 0) {
        uVar5 = uVar11 & (&DAT_0042a7c8)[iVar3];
      }
      uVar10 = (&DAT_0042a848)[iVar3] | uVar10;
      if ((param_2 & 4) == 0) {
        uVar10 = uVar11 & (&DAT_0042a848)[iVar3];
      }
      (&DAT_0042a748)[iVar3] = uVar4;
      (&DAT_0042a7c8)[iVar3] = uVar5;
      (&DAT_0042a848)[iVar3] = uVar10;
      *(ushort *)(param_1 + 3) = uVar9;
    }
    if (((uVar8 >> 9 & 1) != 0) &&
       (uVar1 = *(ushort *)((long)param_1 + 0x1a) & (uVar1 ^ 0xffff),
       *(ushort *)((long)param_1 + 0x1a) = uVar1, uVar1 == 0)) {
      plVar6 = (long *)param_1[1];
      *plVar6 = *param_1;
      *(long **)(*param_1 + 8) = plVar6;
      *param_1 = 0;
      param_1[1] = 0;
      *(ushort *)(param_1 + 3) = uVar9 & 0xfdff;
    }
  }
  return;
}

