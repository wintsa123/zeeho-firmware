// 功能：功能未能确认；可见对 QString::append 的调用。
// rea decompile_all
// name: QtPrivate::QStringList_join
// address: 0x207014
// body: available
// range: 0x207014-0x2070bb inclusive
// range: 0x2070d0-0x2070e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QtPrivate::QStringList_join(QStringList const&, QLatin1String) */

QString * QtPrivate::QStringList_join
                    (QString *param_1_00,long *param_1,ulong param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  QString *pQVar4;
  ulong uVar5;
  
  uVar5 = param_3 & 0xffffffff;
  *(undefined4 **)param_1_00 = &QArrayData::shared_null;
  if (*(int *)(*param_1 + 0xc) != *(int *)(*param_1 + 8)) {
    uVar2 = FUN_00206d00(param_1,param_3 & 0xffffffff);
                    /* try { // try from 0020706c to 002070b7 has its CatchHandler @ 002070bc */
    FUN_00205470(param_1_00,uVar2);
    lVar3 = *param_1;
    iVar1 = *(int *)(lVar3 + 0xc);
    pQVar4 = (QString *)FUN_00194410(param_1);
    while( true ) {
      QString::append(param_1_00,pQVar4);
      pQVar4 = pQVar4 + 8;
      if (pQVar4 == (QString *)(lVar3 + 0x10 + (long)iVar1 * 8)) break;
      param_3 = param_3 & 0xffffffff00000000 | uVar5;
      QString::append(param_1_00,param_3,param_4);
    }
  }
  return param_1_00;
}

