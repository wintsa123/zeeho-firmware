// 功能：功能未能确认；可见对 QStringRef::mid、QString::append 的调用。
// rea decompile_all
// name: FUN_001ff340
// address: 0x1ff340
// body: available
// range: 0x1ff340-0x1ff59b inclusive
// range: 0x1ff5b0-0x1ff5c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001ff340(undefined8 *param_1,long *param_2,int param_3,int param_4,uint param_5)

{
  QStringRef *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QChar *pQVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int local_24;
  undefined4 *local_18;
  QStringRef aQStack_10 [12];
  int local_4;
  
  lVar10 = *param_2;
  iVar2 = *(int *)(lVar10 + 4);
  if ((param_5 & 1) == 0) {
    if (param_3 < 0) {
      param_3 = param_3 + iVar2;
    }
    if (param_4 < 0) {
      param_4 = param_4 + iVar2;
    }
  }
  else {
    lVar7 = 0;
    iVar5 = 0;
    while ((int)lVar7 < iVar2) {
      lVar8 = *(long *)(lVar10 + 0x10) + lVar7 * 0x18;
      lVar7 = lVar7 + 1;
      if (*(int *)(lVar10 + lVar8) == *(int *)(lVar10 + lVar8 + 0x14)) {
        iVar5 = iVar5 + 1;
      }
    }
    if (param_3 < 0) {
      param_3 = param_3 + (iVar2 - iVar5);
    }
    if (param_4 < 0) {
      param_4 = param_4 + (iVar2 - iVar5);
    }
  }
  if ((param_4 < 0 || iVar2 <= param_3) || (param_4 < param_3)) {
    *param_1 = &QArrayData::shared_null;
  }
  else {
    iVar5 = 0;
    local_18 = &QArrayData::shared_null;
    iVar11 = param_4;
    local_24 = param_3;
    for (lVar10 = 0; iVar12 = (int)lVar10, iVar5 <= param_4 && iVar12 < iVar2; lVar10 = lVar10 + 1)
    {
      lVar9 = *param_2;
      lVar8 = *(long *)(lVar9 + 0x10) + lVar10 * 0x18;
      lVar7 = lVar9 + lVar8;
      iVar4 = *(int *)(lVar9 + lVar8);
      iVar3 = *(int *)(lVar7 + 0x14);
      if (param_3 <= iVar5) {
        pQVar1 = (QStringRef *)(lVar7 + 8);
        if (param_3 == iVar5) {
          if (param_4 == param_3) {
            iVar11 = iVar12;
          }
                    /* try { // try from 001ff4a0 to 001ff57b has its CatchHandler @ 001ff59c */
          QStringRef::mid((int)pQVar1,iVar4);
          QString::append((QString *)&local_18,aQStack_10);
          local_24 = iVar12;
        }
        else {
          if (param_4 == iVar5) {
            iVar11 = iVar12;
          }
                    /* try { // try from 001ff5c0 to 001ff5c3 has its CatchHandler @ 001ff59c */
          QString::append((QString *)&local_18,pQVar1);
        }
      }
      if ((iVar4 != iVar3) || ((param_5 & 1) == 0)) {
        iVar5 = iVar5 + 1;
      }
    }
    if (((param_5 >> 1 & 1) != 0) && (-1 < local_24)) {
      QStringRef::left((int)*param_2 + (int)*(undefined8 *)(*param_2 + 0x10) + local_24 * 0x18 + 8);
      pQVar6 = (QChar *)FUN_001e8404(aQStack_10);
      QString::insert((QString *)&local_18,0,pQVar6,local_4);
    }
    if (((param_5 >> 2 & 1) != 0) && (iVar11 < iVar2 + -1)) {
      QStringRef::left((int)*param_2 + (int)*(undefined8 *)(*param_2 + 0x10) + (iVar11 + 1) * 0x18 +
                       8);
      QString::append((QString *)&local_18,aQStack_10);
    }
    *param_1 = local_18;
    local_18 = &QArrayData::shared_null;
    FUN_00198570((QString *)&local_18);
  }
  return param_1;
}

