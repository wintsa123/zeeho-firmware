// 功能：功能未能确认；可见对 QListData::detach 的调用。
// rea decompile_all
// name: FUN_00107050
// address: 0x107050
// body: available
// range: 0x107050-0x1071f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00107050(long *param_1,QString *param_2)

{
  QString *pQVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  QString *pQVar9;
  QString *pQVar10;
  undefined8 local_8;
  
  lVar7 = *param_1;
  iVar8 = *(int *)(lVar7 + 0xc);
  if (0 < iVar8 - *(int *)(lVar7 + 8)) {
    pQVar9 = (QString *)(lVar7 + 0x10 + (long)*(int *)(lVar7 + 8) * 8 + -8);
    do {
      pQVar9 = pQVar9 + 8;
      if (pQVar9 == (QString *)(lVar7 + 0x10 + (long)iVar8 * 8)) {
        return 0;
      }
      cVar3 = operator==(pQVar9,param_2);
    } while (cVar3 == '\0');
    lVar7 = FUN_00106e54(param_1);
    iVar8 = (int)((long)pQVar9 - lVar7 >> 3);
    if (iVar8 != -1) {
      local_8 = *(undefined8 *)param_2;
      FUN_00106d54();
      if (1 < *(uint *)*param_1) {
        uVar4 = FUN_00106e54(param_1);
        uVar5 = QListData::detach((int)param_1);
        uVar6 = FUN_00106e54(param_1);
        FUN_001062bc(uVar6,*param_1 + 0x10 + (long)*(int *)(*param_1 + 0xc) * 8,uVar4);
        cVar3 = FUN_00106dcc(uVar5);
        if (cVar3 == '\0') {
          FUN_0010630c(uVar5);
        }
      }
      lVar7 = *param_1;
      iVar2 = *(int *)(lVar7 + 0xc);
      pQVar1 = (QString *)(lVar7 + 0x10 + ((long)*(int *)(lVar7 + 8) + (long)iVar8) * 8);
      FUN_00106e08(pQVar1);
      pQVar9 = pQVar1;
      pQVar10 = pQVar1;
      while (pQVar9 = pQVar9 + 8, pQVar9 != (QString *)(lVar7 + 0x10 + (long)iVar2 * 8)) {
        cVar3 = operator==(pQVar9,(QString *)&local_8);
        if (cVar3 == '\0') {
          *(undefined8 *)pQVar10 = *(undefined8 *)pQVar9;
          pQVar10 = pQVar10 + 8;
        }
        else {
          FUN_00106e08(pQVar9);
        }
      }
      *(int *)(*param_1 + 0xc) =
           *(int *)(*param_1 + 0xc) -
           (int)((long)(pQVar1 + ((((long)pQVar9 - (long)(pQVar1 + 8) & 0xfffffffffffffff8U) + 8) -
                                 (long)pQVar10)) >> 3);
      FUN_00106e08((QString *)&local_8);
      return (long)(pQVar1 + ((((long)pQVar9 - (long)(pQVar1 + 8) & 0xfffffffffffffff8U) + 8) -
                             (long)pQVar10)) >> 3 & 0xffffffff;
    }
  }
  return 0;
}

