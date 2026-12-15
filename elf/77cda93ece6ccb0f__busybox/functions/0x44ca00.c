// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_0044ca00
// address: 0x44ca00
// body: available
// range: 0x44ca00-0x44cb7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044ca00(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  if (*param_1 == 0) {
    *param_1 = 1;
    param_1[1] = 1;
    piVar9 = (int *)FUN_00437870(4);
    *(int **)(param_1 + 2) = piVar9;
    if (piVar9 != (int *)0x0) {
      *piVar9 = param_2;
      return 1;
    }
    uVar4 = 0xffffffff;
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    uVar1 = param_1[1];
    if (uVar1 != 0) {
      if (*param_1 == uVar1) {
        *param_1 = uVar1 << 1;
        piVar9 = (int *)FUN_00438090(*(undefined8 *)(param_1 + 2),
                                     -(ulong)((uVar1 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                     (ulong)(uVar1 << 1) << 2);
        if (piVar9 == (int *)0x0) {
          return 0xffffffff;
        }
        uVar1 = param_1[1];
        *(int **)(param_1 + 2) = piVar9;
      }
      else {
        piVar9 = *(int **)(param_1 + 2);
      }
      if (param_2 < *piVar9) {
        uVar6 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
        if (0 < (int)uVar1) {
          piVar7 = piVar9 + (int)uVar1;
          do {
            piVar8 = piVar7 + -1;
            *piVar7 = piVar7[-1];
            piVar7 = piVar8;
          } while (piVar9 + ((long)(int)uVar1 - (ulong)(uVar1 - 1)) + -1 != piVar8);
          uVar6 = 0;
        }
      }
      else {
        uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
        iVar2 = *(int *)((long)piVar9 + uVar5 + -4);
        lVar3 = (long)piVar9 + uVar5;
        while (uVar6 = uVar5, param_2 < iVar2) {
          *(int *)((long)piVar9 + uVar5) = iVar2;
          uVar6 = uVar5 - 4;
          if (*(int *)(lVar3 + -8) <= param_2) break;
          *(int *)((long)piVar9 + uVar6) = *(int *)(lVar3 + -8);
          uVar5 = uVar5 - 8;
          iVar2 = *(int *)(lVar3 + -0xc);
          lVar3 = lVar3 + -8;
        }
      }
      *(int *)((long)piVar9 + uVar6) = param_2;
      param_1[1] = param_1[1] + 1;
      return 1;
    }
    uVar4 = 1;
    **(int **)(param_1 + 2) = param_2;
    param_1[1] = param_1[1] + 1;
  }
  return uVar4;
}

