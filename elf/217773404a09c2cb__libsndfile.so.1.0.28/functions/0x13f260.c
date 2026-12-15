// 功能：功能未能确认；可见将 0 写入 plVar11 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0013f260
// address: 0x13f260
// body: available
// range: 0x13f260-0x13f35b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0013f260(long param_1,int param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint *puVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long *plVar11;
  
  plVar11 = *(long **)(param_1 + 0x3080);
  if (plVar11 == (long *)0x0) {
    uVar10 = 0;
  }
  else {
    if ((-1 < *(long *)(param_1 + 0x3038)) && (lVar8 = *(long *)(param_1 + 0x3030), -1 < lVar8)) {
      if (param_3 == 0) {
        FUN_0012eaf4(param_1,lVar8,0);
        *plVar11 = *(long *)(param_1 + 0x3030);
        *(undefined4 *)(plVar11 + 3) = 0;
        *(undefined4 *)plVar11[1] = 0;
        return 0;
      }
      if (-1 < param_3) {
        piVar7 = (int *)plVar11[1];
        uVar2 = *(uint *)(plVar11 + 4);
        if (param_3 <= (long)(ulong)(uVar2 * piVar7[1])) {
          lVar3 = 0;
          if ((ulong)uVar2 != 0) {
            lVar3 = param_3 / (long)(ulong)uVar2;
          }
          iVar4 = (int)lVar3;
          iVar9 = (int)param_3 - iVar4 * uVar2;
          if (param_2 == 0x10) {
            puVar5 = (uint *)(piVar7 + 3);
            lVar6 = 0;
            puVar1 = puVar5 + lVar3;
            for (; puVar5 != puVar1; puVar5 = puVar5 + 1) {
              lVar6 = lVar6 + (ulong)*puVar5;
            }
            *plVar11 = lVar8 + lVar6;
            *piVar7 = iVar4;
            FUN_0013ed7c(param_1,plVar11);
            *(int *)((long)plVar11 + 0x1c) = iVar9;
            return (ulong)(uint)(iVar9 + (int)plVar11[4] * iVar4);
          }
        }
      }
    }
    uVar10 = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x2f88) = 0x28;
  }
  return uVar10;
}

