// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00388c30
// address: 0x388c30
// body: available
// range: 0x388c30-0x388edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00388c30(long *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  int *piVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  lVar7 = *param_1;
  piVar2 = (int *)FUN_003854d4(lVar7);
  piVar5 = (int *)(lVar7 + *(long *)(lVar7 + 0x10));
  piVar4 = piVar5;
  for (lVar7 = (long)piVar2 - (long)piVar5 >> 4; 0 < lVar7; lVar7 = lVar7 + -1) {
    iVar1 = *param_2;
    if (*piVar4 == iVar1) goto LAB_00388c94;
    if (iVar1 == piVar4[1]) {
      piVar4 = piVar4 + 1;
      goto LAB_00388c94;
    }
    if (iVar1 == piVar4[2]) {
      piVar4 = piVar4 + 2;
      goto LAB_00388c94;
    }
    if (iVar1 == piVar4[3]) {
      piVar4 = piVar4 + 3;
      goto LAB_00388c94;
    }
    piVar4 = piVar4 + 4;
  }
  lVar7 = (long)piVar2 - (long)piVar4 >> 2;
  if (lVar7 == 2) {
LAB_00388dac:
    if (*piVar4 != *param_2) {
      piVar4 = piVar4 + 1;
LAB_00388d80:
      if (*piVar4 != *param_2) {
        return 0;
      }
    }
  }
  else if (lVar7 == 3) {
    if (*piVar4 != *param_2) {
      piVar4 = piVar4 + 1;
      goto LAB_00388dac;
    }
  }
  else {
    if (lVar7 == 1) goto LAB_00388d80;
    piVar4 = piVar2;
  }
LAB_00388c94:
  if (piVar2 == piVar4) {
    return 0;
  }
  iVar1 = *param_2;
  FUN_00388b94(param_1);
  piVar2 = (int *)FUN_003854d4(*param_1);
  FUN_00388b94(param_1);
  lVar7 = *param_1;
  lVar6 = *(long *)(lVar7 + 0x10);
  piVar4 = (int *)(lVar7 + lVar6 + (long)(int)((long)piVar4 - (long)piVar5 >> 2) * 4);
  for (lVar3 = (long)piVar2 - (long)piVar4 >> 4; 0 < lVar3; lVar3 = lVar3 + -1) {
    if (iVar1 == *piVar4) goto LAB_00388d00;
    if (iVar1 == piVar4[1]) {
      piVar4 = piVar4 + 1;
      goto LAB_00388d00;
    }
    if (iVar1 == piVar4[2]) {
      piVar4 = piVar4 + 2;
      goto LAB_00388d00;
    }
    if (iVar1 == piVar4[3]) {
      piVar4 = piVar4 + 3;
      goto LAB_00388d00;
    }
    piVar4 = piVar4 + 4;
  }
  lVar3 = (long)piVar2 - (long)piVar4 >> 2;
  if (lVar3 == 2) {
LAB_00388ec0:
    if (iVar1 != *piVar4) {
      piVar4 = piVar4 + 1;
LAB_00388e20:
      if (iVar1 != *piVar4) {
        piVar5 = piVar2;
        goto LAB_00388e30;
      }
    }
  }
  else if (lVar3 == 3) {
    if (iVar1 != *piVar4) {
      piVar4 = piVar4 + 1;
      goto LAB_00388ec0;
    }
  }
  else {
    if (lVar3 == 1) goto LAB_00388e20;
    piVar4 = piVar2;
  }
LAB_00388d00:
  piVar5 = piVar4;
  if (piVar2 != piVar4) {
    while (piVar4 = piVar4 + 1, piVar2 != piVar4) {
      if (iVar1 != *piVar4) {
        *piVar5 = *piVar4;
        piVar5 = piVar5 + 1;
      }
    }
  }
LAB_00388e30:
  uVar9 = (long)piVar2 - (long)piVar5 >> 2;
  uVar8 = uVar9 & 0xffffffff;
  if (piVar5 == piVar2) {
    return uVar8;
  }
  if ((*(uint *)(lVar7 + 8) & 0x7fffffff) == 0) {
    return uVar8;
  }
  lVar3 = (long)piVar5 - (lVar7 + lVar6);
  FUN_00388b94(param_1);
  lVar7 = *param_1;
  __dest = (void *)(lVar7 + lVar3 + *(long *)(lVar7 + 0x10));
  memmove(__dest,(void *)((long)__dest + ((long)piVar2 - (long)piVar5)),
          (((long)*(int *)(lVar7 + 4) - uVar9) - (lVar3 >> 2)) * 4);
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) - (int)uVar9;
  return uVar8;
}

