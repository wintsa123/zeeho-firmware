// 功能：功能未能确认；检查 uVar7 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0044e97c
// address: 0x44e97c
// body: available
// range: 0x44e97c-0x44eafb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44ea38 to 0x44e7a8 FUN_0044e7a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044e97c(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  uint uVar11;
  
  lVar6 = DAT_004be038;
  if (*(int *)(DAT_004be038 + 0x1ec4) != 0) {
    plVar10 = (long *)(DAT_004be038 + -0x58);
    uVar8 = 0;
    uVar9 = 0;
    uVar11 = 0;
    uVar7 = 0;
    while( true ) {
      if ((uVar7 & 7) == 0) {
        lVar1 = lVar6 + uVar9;
        uVar9 = (ulong)((int)uVar9 + 1);
        uVar8 = (ulong)*(byte *)(lVar1 + 0x1ac4);
      }
      uVar2 = (int)uVar7 + 1;
      bVar4 = *(byte *)(*plVar10 + uVar7);
      if ((uVar8 & 1) == 0) {
        FUN_0044e7a8(*(undefined2 *)(param_1 + (ulong)bVar4 * 4),
                     *(undefined2 *)(param_1 + (ulong)bVar4 * 4 + 2));
      }
      else {
        bVar3 = *(byte *)(lVar6 + (int)(uint)bVar4 + 0x16d5);
        lVar1 = (ulong)(bVar3 + 0x101) * 4;
        FUN_0044e7a8(*(undefined2 *)(param_1 + lVar1),*(undefined2 *)(param_1 + lVar1 + 2));
        if ((&DAT_004a7984)[bVar3] != '\0') {
          FUN_0044e7a8((uint)bVar4 - *(int *)(lVar6 + (ulong)bVar3 * 4 + 0x19d8));
        }
        uVar5 = *(ushort *)(*(long *)(lVar6 + -0x50) + (ulong)uVar11 * 2);
        if (uVar5 < 0x100) {
          uVar7 = (ulong)uVar5;
        }
        else {
          uVar7 = (ulong)((uVar5 >> 7) + 0x100);
        }
        uVar7 = (ulong)*(byte *)(lVar6 + uVar7 + 0x17d5);
        FUN_0044e7a8(*(undefined2 *)(param_2 + uVar7 * 4),*(undefined2 *)(param_2 + uVar7 * 4 + 2));
        if ((&DAT_004a7966)[uVar7] != '\0') {
          FUN_0044e7a8((uint)uVar5 - *(int *)(lVar6 + uVar7 * 4 + 0x1a4c));
        }
        uVar11 = uVar11 + 1;
      }
      uVar8 = uVar8 >> 1;
      if (*(uint *)(lVar6 + 0x1ec4) <= uVar2) break;
      uVar7 = (ulong)uVar2;
    }
  }
  FUN_0044e7a8(*(undefined2 *)(param_1 + 0x400),*(undefined2 *)(param_1 + 0x402));
  return;
}

