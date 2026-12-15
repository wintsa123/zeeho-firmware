// 功能：功能未能确认；可见对 splitRef、append 的调用。
// rea decompile_all
// name: QString::section
// address: 0x2041c0
// body: available
// range: 0x2041c0-0x2043df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QString::section(QString const&, int, int, QFlags<QString::SectionFlag>) const */

undefined8 *
QString::section(undefined8 *param_1_00,undefined8 param_1,QString *param_3_00,int param_3,
                int param_5,uint param_6)

{
  long lVar1;
  QStringRef *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int local_18;
  int local_14;
  long local_10;
  undefined4 *local_8;
  
  splitRef(&local_10,param_1,param_3_00,0,(param_6 ^ 8) >> 3 & 1);
  iVar3 = *(int *)(local_10 + 4);
  if ((param_6 & 1) == 0) {
    if (param_3 < 0) {
      param_3 = param_3 + iVar3;
    }
    if (param_5 < 0) {
      param_5 = param_5 + iVar3;
    }
  }
  else {
    lVar7 = 0;
    iVar5 = 0;
    while ((int)lVar7 < iVar3) {
      lVar1 = lVar7 * 0x10;
      lVar7 = lVar7 + 1;
      if (*(int *)(local_10 + lVar1 + *(long *)(local_10 + 0x10) + 0xc) == 0) {
        iVar5 = iVar5 + 1;
      }
    }
    if (param_3 < 0) {
      param_3 = param_3 + (iVar3 - iVar5);
    }
    if (param_5 < 0) {
      param_5 = param_5 + (iVar3 - iVar5);
    }
  }
  if ((param_5 < 0 || iVar3 <= param_3) || (param_5 < param_3)) {
    *param_1_00 = &QArrayData::shared_null;
  }
  else {
    iVar5 = 0;
    local_8 = &QArrayData::shared_null;
    local_18 = param_5;
    local_14 = param_3;
    for (lVar7 = 0; iVar6 = (int)lVar7, iVar5 <= param_5 && iVar6 < iVar3; lVar7 = lVar7 + 1) {
      pQVar2 = (QStringRef *)(local_10 + *(long *)(local_10 + 0x10) + lVar7 * 0x10);
      iVar4 = *(int *)(pQVar2 + 0xc);
      if (param_3 <= iVar5) {
        if (param_3 == iVar5) {
          local_14 = iVar6;
        }
        if (param_5 == iVar5) {
          local_18 = iVar6;
        }
        if (0 < iVar6 && param_3 < iVar5) {
          append((QString *)&local_8,param_3_00);
        }
                    /* try { // try from 00204334 to 002043db has its CatchHandler @ 002043e0 */
        append((QString *)&local_8,pQVar2);
      }
      if ((iVar4 != 0) || ((param_6 & 1) == 0)) {
        iVar5 = iVar5 + 1;
      }
    }
    if (((param_6 >> 1 & 1) != 0) && (0 < local_14)) {
      lVar7 = *(long *)param_3_00;
      insert((QString *)&local_8,0,(QChar *)(lVar7 + *(long *)(lVar7 + 0x10)),*(int *)(lVar7 + 4));
    }
    if (((param_6 >> 2 & 1) != 0) && (local_18 < iVar3 + -1)) {
      append((QString *)&local_8,param_3_00);
    }
    *param_1_00 = local_8;
    local_8 = &QArrayData::shared_null;
    FUN_00198570((QString *)&local_8);
  }
  FUN_001d9d08(&local_10);
  return param_1_00;
}

