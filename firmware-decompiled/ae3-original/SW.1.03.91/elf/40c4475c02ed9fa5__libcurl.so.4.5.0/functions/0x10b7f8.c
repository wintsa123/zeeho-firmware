// 功能：功能未能确认；可见对 strlen、time 的调用。
// rea decompile_all
// name: FUN_0010b7f8
// address: 0x10b7f8
// body: available
// range: 0x10b7f8-0x10ba1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010b7f8(long param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  size_t sVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  char acStack_108 [264];
  
  if (((*(byte *)(param_1 + 0xf26) >> 3 & 1) != 0) && (iVar4 = FUN_0010b688(param_2), 1 < iVar4)) {
    lVar13 = (long)iVar4;
    plVar6 = (long *)(*(code *)PTR_malloc_00161b18)(lVar13 * 8);
    if (plVar6 == (long *)0x0) {
      return 0;
    }
    *plVar6 = param_2;
    plVar12 = plVar6;
    do {
      lVar9 = *plVar12;
      plVar12 = plVar12 + 1;
      *plVar12 = *(long *)(lVar9 + 0x28);
    } while (plVar6 + (ulong)(iVar4 - 2) + 1 != plVar12);
    lVar9 = (*(code *)PTR_malloc_00161b18)(lVar13 << 2);
    if (lVar9 == 0) {
      iVar4 = 0x1b;
    }
    else {
      iVar5 = FUN_00135d98(param_1,lVar9,lVar13 << 2);
      if (iVar5 == 0) {
        lVar7 = (long)(iVar4 + -1);
        do {
          uVar2 = *(uint *)(lVar9 + lVar7 * 4);
          uVar1 = (int)lVar7 + 1;
          uVar3 = 0;
          if (uVar1 != 0) {
            uVar3 = uVar2 / uVar1;
          }
          uVar2 = uVar2 - uVar3 * uVar1;
          lVar10 = plVar6[uVar2];
          plVar6[uVar2] = plVar6[lVar7];
          plVar6[lVar7] = lVar10;
          lVar7 = lVar7 + -1;
          plVar11 = plVar6;
        } while ((int)lVar7 != 0);
        do {
          lVar7 = *plVar11;
          plVar11 = plVar11 + 1;
          *(long *)(lVar7 + 0x28) = *plVar11;
        } while (plVar12 != plVar11);
        *(undefined8 *)(plVar6[lVar13 + -1] + 0x28) = 0;
        param_2 = *plVar6;
      }
      iVar4 = 0;
      (*(code *)PTR_free_00161b20)(lVar9);
    }
    (*(code *)PTR_free_00161b20)(plVar6);
    if (iVar4 != 0) {
      return 0;
    }
  }
  plVar6 = (long *)(*(code *)PTR_calloc_00161b38)(1,0x18);
  if (plVar6 == (long *)0x0) {
    return 0;
  }
  FUN_0010b480(param_3,param_4,acStack_108);
  sVar8 = strlen(acStack_108);
  plVar6[2] = 1;
  *plVar6 = param_2;
  time(plVar6 + 1);
  if (plVar6[1] == 0) {
    plVar6[1] = 1;
  }
  lVar13 = FUN_00125558(*(undefined8 *)(param_1 + 200),acStack_108,sVar8 + 1,plVar6);
  if (lVar13 == 0) {
    (*(code *)PTR_free_00161b20)(plVar6);
    return 0;
  }
  *(long *)(lVar13 + 0x10) = *(long *)(lVar13 + 0x10) + 1;
  return lVar13;
}

