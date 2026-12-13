// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_001a6140
// address: 0x1a6140
// body: available
// range: 0x1a6140-0x1a6267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a6140(long *param_1,uint *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  
  uVar4 = param_2[3];
  *param_2 = param_3;
  param_2[6] = uVar4;
  param_2[7] = 0;
  pvVar3 = malloc(-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2);
  *(void **)(param_2 + 8) = pvVar3;
  if (pvVar3 == (void *)0x0) {
    return 0xc;
  }
  if (0 < (int)uVar4) {
    lVar5 = 0;
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      piVar1 = (int *)(*(long *)(param_2 + 4) + lVar5);
      lVar5 = lVar5 + 4;
      if (((*(byte *)(*param_1 + (long)*piVar1 * 0x10 + 8) >> 3 & 1) == 0) &&
         (iVar2 = FUN_001a5af8(param_2 + 6), iVar2 < 0)) {
        return 0xc;
      }
    } while (iVar7 < (int)param_2[3]);
  }
  lVar6 = param_1[8];
  lVar8 = (ulong)(param_3 & *(uint *)((long)param_1 + 0x84)) * 0x10;
  lVar5 = lVar6 + lVar8;
  iVar7 = *(int *)(lVar6 + lVar8);
  uVar4 = iVar7 + 1;
  pvVar3 = *(void **)(lVar5 + 8);
  if (*(int *)(lVar5 + 4) <= iVar7) {
    pvVar3 = realloc(pvVar3,-(ulong)((uVar4 & 0x7fffffff) >> 0x1e) & 0xfffffff800000000 |
                            (ulong)(uVar4 * 2) << 3);
    if (pvVar3 == (void *)0x0) {
      return 0xc;
    }
    iVar7 = *(int *)(lVar6 + lVar8);
    *(uint *)(lVar5 + 4) = uVar4 * 2;
    uVar4 = iVar7 + 1;
    *(void **)(lVar5 + 8) = pvVar3;
  }
  *(uint *)(lVar6 + lVar8) = uVar4;
  *(uint **)((long)pvVar3 + (long)iVar7 * 8) = param_2;
  return 0;
}

