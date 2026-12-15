// 功能：功能未能确认；可见对 strlen、time 的调用。
// rea decompile_all
// name: FUN_00333448
// address: 0x333448
// body: available
// range: 0x333448-0x3336eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00333448(long param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  size_t sVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  char acStack_108 [264];
  
  if (((*(byte *)(param_1 + 0xeed) >> 5 & 1) != 0) && (param_2 != 0)) {
    lVar11 = 0;
    lVar7 = param_2;
    while( true ) {
      lVar7 = *(long *)(lVar7 + 0x28);
      iVar4 = (int)lVar11 + 1;
      if (lVar7 == 0) break;
      lVar11 = (long)iVar4;
    }
    if (iVar4 != 1) {
      FUN_0033cca8(param_1,"Shuffling %i addresses",iVar4);
      lVar7 = (long)iVar4;
      plVar5 = (long *)(*(code *)PTR_malloc_004f1830)(lVar7 * 8);
      if (plVar5 == (long *)0x0) {
        return 0;
      }
      *plVar5 = param_2;
      lVar9 = param_2;
      plVar13 = plVar5;
      do {
        plVar13 = plVar13 + 1;
        lVar9 = *(long *)(lVar9 + 0x28);
        *plVar13 = lVar9;
      } while (plVar5 + (ulong)((int)lVar11 - 1) + 1 != plVar13);
      lVar9 = (*(code *)PTR_malloc_004f1830)(lVar7 << 2);
      if (lVar9 == 0) {
        (*(code *)PTR_free_004f1838)(plVar5);
        return 0;
      }
      iVar4 = FUN_00348300(param_1,lVar9,lVar7 << 2);
      if (iVar4 == 0) {
        do {
          uVar2 = *(uint *)(lVar9 + lVar11 * 4);
          uVar1 = (int)lVar11 + 1;
          uVar3 = 0;
          if (uVar1 != 0) {
            uVar3 = uVar2 / uVar1;
          }
          uVar2 = uVar2 - uVar3 * uVar1;
          lVar10 = plVar5[uVar2];
          plVar5[uVar2] = plVar5[lVar11];
          plVar5[lVar11] = lVar10;
          lVar11 = lVar11 + -1;
          plVar12 = plVar5;
        } while ((int)lVar11 != 0);
        do {
          lVar11 = *plVar12;
          plVar12 = plVar12 + 1;
          *(long *)(lVar11 + 0x28) = *plVar12;
        } while (plVar13 != plVar12);
        *(undefined8 *)(plVar5[lVar7 + -1] + 0x28) = 0;
        param_2 = *plVar5;
      }
      (*(code *)PTR_free_004f1838)(lVar9);
      (*(code *)PTR_free_004f1838)(plVar5);
    }
  }
  plVar5 = (long *)(*(code *)PTR_calloc_004f1850)(1,0x18);
  if (plVar5 == (long *)0x0) {
    return 0;
  }
  FUN_00333160(param_3,param_4,acStack_108);
  sVar6 = strlen(acStack_108);
  plVar5[2] = 1;
  *plVar5 = param_2;
  time(plVar5 + 1);
  if (plVar5[1] == 0) {
    uVar8 = *(undefined8 *)(param_1 + 0xb0);
    plVar5[1] = 1;
    lVar7 = FUN_003452e8(uVar8,acStack_108,sVar6 + 1,plVar5);
  }
  else {
    lVar7 = FUN_003452e8(*(undefined8 *)(param_1 + 0xb0),acStack_108,sVar6 + 1,plVar5);
  }
  if (lVar7 == 0) {
    (*(code *)PTR_free_004f1838)(plVar5);
    return 0;
  }
  *(long *)(lVar7 + 0x10) = *(long *)(lVar7 + 0x10) + 1;
  return lVar7;
}

