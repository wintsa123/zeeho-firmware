// 功能：功能未能确认；函数体调用了 FUN_001fa21c、FUN_0020da18。
// rea decompile_all
// name: FUN_00260650
// address: 0x260650
// body: available
// range: 0x260650-0x2607b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00260650(long *param_1,QString *param_2)

{
  char cVar1;
  int iVar2;
  QString *pQVar3;
  QString *pQVar4;
  long lVar5;
  QString *pQVar6;
  QString *pQVar7;
  ulong uVar8;
  undefined8 local_8;
  
  iVar2 = FUN_001fa21c();
  if (0 < iVar2) {
    pQVar3 = (QString *)FUN_0020da18(param_1,0xffffffff);
    pQVar4 = (QString *)FUN_001f3344(param_1);
    do {
      pQVar3 = pQVar3 + 8;
      if (pQVar4 == pQVar3) {
        return 0;
      }
      cVar1 = operator==(pQVar3,param_2);
    } while (cVar1 == '\0');
    lVar5 = FUN_001f3330(param_1);
    uVar8 = (long)pQVar3 - lVar5 >> 3;
    if ((int)uVar8 != -1) {
      local_8 = *(undefined8 *)param_2;
      FUN_001f36c8();
      cVar1 = FUN_001f4c20(*param_1);
      if (cVar1 != '\0') {
        FUN_0020f0d0(param_1);
      }
      pQVar6 = (QString *)FUN_0020da18(param_1,uVar8 & 0xffffffff);
      pQVar7 = (QString *)FUN_001f3344(param_1);
      FUN_001f37ac(pQVar6);
      pQVar3 = pQVar6;
      pQVar4 = pQVar6;
      while (pQVar3 = pQVar3 + 8, pQVar7 != pQVar3) {
        cVar1 = operator==(pQVar3,(QString *)&local_8);
        if (cVar1 == '\0') {
          *(undefined8 *)pQVar4 = *(undefined8 *)pQVar3;
          pQVar4 = pQVar4 + 8;
        }
        else {
          FUN_001f37ac(pQVar3);
        }
      }
      *(int *)(*param_1 + 0xc) =
           *(int *)(*param_1 + 0xc) -
           (int)((long)(pQVar6 + ((((long)pQVar7 - (long)(pQVar6 + 8) & 0xfffffffffffffff8U) + 8) -
                                 (long)pQVar4)) >> 3);
      FUN_001f37ac((QString *)&local_8);
      return (long)(pQVar6 + ((((long)pQVar7 - (long)(pQVar6 + 8) & 0xfffffffffffffff8U) + 8) -
                             (long)pQVar4)) >> 3 & 0xffffffff;
    }
  }
  return 0;
}

