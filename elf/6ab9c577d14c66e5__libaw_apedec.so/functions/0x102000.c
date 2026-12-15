// 功能：功能未能确认；检查条件 param_2 < 1。
// rea decompile_all
// name: FUN_00102000
// address: 0x102000
// body: available
// range: 0x102000-0x102167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0a63fbff22de90b9f2757c5a85072c1953f4f2e972f62682eee84dd7574f7a7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102000(long param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  size_t __n;
  int local_800 [256];
  int aiStack_400 [256];
  
  __n = (long)param_2 * 4;
  memset(local_800,0,__n);
  if (0 < param_2) {
    lVar5 = 0;
    do {
      *(undefined4 *)((long)aiStack_400 + lVar5) = *(undefined4 *)(param_1 + lVar5);
      lVar5 = lVar5 + 4;
    } while (lVar5 != ((ulong)(param_2 - 1) + 1) * 4);
  }
  if (param_2 < param_4) {
    uVar4 = param_2 - 1;
    piVar9 = (int *)(param_1 + __n);
    do {
      iVar1 = *piVar9;
      if (param_2 < 1) {
        iVar8 = 0;
      }
      else {
        lVar5 = 0;
        iVar8 = 0;
        do {
          iVar2 = *(int *)(lVar5 + (long)aiStack_400);
          iVar3 = *(int *)((long)local_800 + lVar5);
          iVar8 = iVar8 + iVar2 * iVar3;
          *(uint *)((long)local_800 + lVar5) =
               iVar3 + (iVar2 >> 0x1f | 1U) * (-(uint)(0 < iVar1) - (iVar1 >> 0x1f));
          lVar5 = lVar5 + 4;
        } while (lVar5 != (ulong)uVar4 * 4 + 4);
        iVar8 = iVar8 >> (param_3 & 0x1f);
      }
      *piVar9 = iVar1 - iVar8;
      piVar6 = aiStack_400;
      if (0 < (int)uVar4) {
        do {
          piVar7 = piVar6 + 1;
          *piVar6 = piVar6[1];
          piVar6 = piVar7;
        } while (aiStack_400 + (ulong)(param_2 - 2) + 1 != piVar7);
      }
      piVar9 = piVar9 + 1;
      aiStack_400[(int)uVar4] = iVar1 - iVar8;
    } while (piVar9 != (int *)(param_1 +
                              ((ulong)(uint)((param_4 + -1) - param_2) + (long)param_2 + 1) * 4));
  }
  return;
}

