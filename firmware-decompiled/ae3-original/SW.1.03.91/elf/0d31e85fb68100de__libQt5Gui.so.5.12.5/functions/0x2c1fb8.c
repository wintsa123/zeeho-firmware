// 功能：功能未能确认；可见对 QListData::detach、QListData::dispose 的调用。
// rea decompile_all
// name: FUN_002c1fb8
// address: 0x2c1fb8
// body: available
// range: 0x2c1fb8-0x2c2123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002c1fb8(long *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  long lVar4;
  undefined8 uVar5;
  Data *pDVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  
  iVar2 = FUN_001fa21c();
  if (0 < iVar2) {
    puVar3 = (uint *)FUN_0020da18(param_1,0xffffffff);
    puVar13 = (uint *)*param_1;
    do {
      puVar3 = puVar3 + 2;
      if (puVar3 == puVar13 + (long)(int)puVar13[3] * 2 + 4) {
        return 0;
      }
      lVar12 = *(long *)puVar3;
    } while (lVar12 != *param_2);
    lVar4 = FUN_001f3330(param_1);
    uVar11 = (long)puVar3 - lVar4 >> 3;
    if ((int)uVar11 != -1) {
      if (1 < *puVar13) {
        uVar5 = FUN_001f3330(param_1);
        pDVar6 = (Data *)QListData::detach((int)param_1);
        uVar7 = FUN_001f3330(param_1);
        FUN_002bd75c(uVar7,*param_1 + 0x10 + (long)*(int *)(*param_1 + 0xc) * 8,uVar5);
        cVar1 = FUN_001f3758(pDVar6);
        if (cVar1 == '\0') {
          QListData::dispose(pDVar6);
        }
      }
      plVar8 = (long *)FUN_0020da18(param_1,uVar11 & 0xffffffff);
      lVar4 = *param_1;
      iVar2 = *(int *)(lVar4 + 0xc);
      plVar9 = plVar8;
      plVar10 = plVar8;
      while (plVar9 = plVar9 + 1, plVar9 != (long *)(lVar4 + 0x10 + (long)iVar2 * 8)) {
        if (*plVar9 != lVar12) {
          *plVar10 = *plVar9;
          plVar10 = plVar10 + 1;
        }
      }
      uVar11 = (long)((long)plVar8 +
                     ((((long)plVar9 - (long)(plVar8 + 1) & 0xfffffffffffffff8U) + 8) -
                     (long)plVar10)) >> 3;
      *(int *)(lVar4 + 0xc) = iVar2 - (int)uVar11;
      return uVar11 & 0xffffffff;
    }
  }
  return 0;
}

