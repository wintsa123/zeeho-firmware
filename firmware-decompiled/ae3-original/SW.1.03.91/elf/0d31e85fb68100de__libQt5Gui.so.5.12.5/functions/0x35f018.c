// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x54 处的操作。
// rea decompile_all
// name: FUN_0035f018
// address: 0x35f018
// body: available
// range: 0x35f018-0x35f1eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035f018(long param_1)

{
  int *piVar1;
  long *plVar2;
  short sVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar9 = 0;
    FUN_0035ef34(*(long *)(param_1 + 8),*(long *)(param_1 + 8) + (long)*(int *)(param_1 + 4) * 0x14,
                 &LAB_0035c200);
    for (iVar12 = *(int *)(*(long *)(param_1 + 8) + 8); iVar12 <= *(int *)(param_1 + 0x1c);
        iVar12 = iVar12 + 1) {
      lVar11 = (long)iVar9 * 0x14;
      while( true ) {
        iVar8 = *(int *)(param_1 + 0x54);
        if ((*(int *)(param_1 + 4) <= iVar9) ||
           (piVar1 = (int *)(*(long *)(param_1 + 8) + lVar11), piVar1[2] != iVar12)) break;
        iVar7 = iVar8 + -1;
        FUN_0035e910(param_1 + 0x50,iVar8 + 1);
        lVar6 = *(long *)(param_1 + 0x58);
        *(int *)(param_1 + 0x54) = iVar8 + 1;
        lVar4 = ((long)iVar7 + 1) * 8;
        for (; plVar2 = (long *)(lVar6 + lVar4), -1 < iVar7; iVar7 = iVar7 + -1) {
          lVar4 = lVar4 + -8;
          if (*(int *)plVar2[-1] <= *piVar1) break;
          *plVar2 = plVar2[-1];
        }
        iVar9 = iVar9 + 1;
        lVar11 = lVar11 + 0x14;
        *plVar2 = (long)piVar1;
      }
      uVar10 = 0;
      iVar5 = 0;
      for (iVar7 = 0; iVar7 < iVar8; iVar7 = iVar7 + 1) {
        lVar11 = (long)iVar7 * 8;
        lVar4 = *(long *)(*(long *)(param_1 + 0x58) + lVar11);
        sVar3 = *(short *)(lVar4 + 2);
        if ((uVar10 & *(uint *)(param_1 + 0x28)) != 0) {
          FUN_0035e5e4(*(undefined8 *)(param_1 + 0x48),iVar5,sVar3 - iVar5,iVar12,0xffffffff);
        }
        uVar10 = uVar10 + *(int *)(lVar4 + 0x10);
        if (*(int *)(lVar4 + 0xc) == iVar12) {
          iVar8 = iVar8 + -1;
          while (lVar11 = lVar11 + 8, ((ulong)(uint)(iVar8 - iVar7) + (long)iVar7 + 1) * 8 != lVar11
                ) {
            *(undefined8 *)(*(long *)(param_1 + 0x58) + lVar11 + -8) =
                 *(undefined8 *)(*(long *)(param_1 + 0x58) + lVar11);
          }
          iVar7 = iVar7 + -1;
          FUN_0035e910(param_1 + 0x50,iVar8);
          *(int *)(param_1 + 0x54) = iVar8;
        }
        iVar5 = (int)sVar3;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}

