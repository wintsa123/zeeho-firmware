// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_001a5d80
// address: 0x1a5d80
// body: available
// range: 0x1a5d80-0x1a5eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a5d80(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (*param_1 == 0) {
    param_1[0] = 1;
    param_1[1] = 1;
    piVar3 = malloc(4);
    *(int **)(param_1 + 2) = piVar3;
    if (piVar3 != (int *)0x0) {
      *piVar3 = param_2;
      return 1;
    }
    uVar4 = 0xffffffff;
    param_1[0] = 0;
    param_1[1] = 0;
  }
  else {
    uVar1 = param_1[1];
    piVar3 = *(int **)(param_1 + 2);
    if (uVar1 == 0) {
      *piVar3 = param_2;
      uVar4 = 1;
      param_1[1] = param_1[1] + 1;
    }
    else {
      if (*param_1 == uVar1) {
        *param_1 = uVar1 << 1;
        piVar3 = realloc(piVar3,-(ulong)((uVar1 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 |
                                (ulong)(uVar1 << 1) << 2);
        if (piVar3 == (int *)0x0) {
          return 0xffffffff;
        }
        uVar1 = param_1[1];
        *(int **)(param_1 + 2) = piVar3;
      }
      uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
      if (param_2 < *piVar3) {
        if (0 < (int)uVar1) {
          puVar6 = (undefined4 *)((long)piVar3 + uVar5);
          do {
            puVar7 = puVar6 + -1;
            *puVar6 = puVar6[-1];
            puVar6 = puVar7;
          } while ((undefined4 *)((long)piVar3 + uVar5 + (ulong)(uVar1 - 1) * -4 + -4) != puVar7);
          uVar5 = 0;
        }
      }
      else {
        iVar2 = *(int *)((long)piVar3 + (uVar5 - 4));
        while (param_2 < iVar2) {
          *(int *)((long)piVar3 + uVar5) = iVar2;
          iVar2 = *(int *)((long)piVar3 + (uVar5 - 8));
          uVar5 = uVar5 - 4;
        }
      }
      *(int *)((long)piVar3 + uVar5) = param_2;
      uVar4 = 1;
      param_1[1] = param_1[1] + 1;
    }
  }
  return uVar4;
}

