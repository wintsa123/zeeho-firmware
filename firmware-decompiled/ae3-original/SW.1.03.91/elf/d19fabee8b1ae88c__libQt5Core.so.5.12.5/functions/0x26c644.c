// 功能：功能未能确认；可见对 QString::arg、QString::append 的调用。
// rea decompile_all
// name: QUrl::errorString
// address: 0x26c644
// body: available
// range: 0x26c644-0x26c9a7 inclusive
// range: 0x26c9fc-0x26cba3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0026c8a8) */
/* QUrl::errorString() const */

void QUrl::errorString(void)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  long *in_x0;
  long lVar6;
  undefined **ppuVar7;
  QString *in_x8;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined *local_50;
  undefined *local_48;
  undefined *local_40;
  undefined *local_38;
  undefined *local_30;
  undefined *local_28;
  undefined *local_20;
  undefined *local_18;
  undefined *local_10 [2];
  
  lVar6 = *in_x0;
  *(undefined4 **)in_x8 = &QArrayData::shared_null;
  if (lVar6 == 0) {
    return;
  }
  local_60 = &QArrayData::shared_null;
  uVar4 = FUN_0026f6ec(lVar6,(QString *)&local_60);
  if (uVar4 == 0) goto LAB_0026c698;
  if (local_60[1] == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_001d9994((QString *)&local_60,0);
  }
  if (uVar4 == 0x805) {
    local_58 = (undefined4 *)&DAT_0041a730;
  }
  else if (uVar4 < 0x806) {
    if (uVar4 == 0x800) {
      ppuVar7 = &local_20;
      local_20 = &DAT_0041a4e8;
                    /* try { // try from 0026c8a0 to 0026c8a3 has its CatchHandler @ 0026c9e4 */
      QString::arg((QString *)&local_58,ppuVar7,uVar5,0,0x20);
LAB_0026c988:
    }
    else {
      if (0x800 < uVar4) {
        if (uVar4 == 0x802) {
          local_58 = (undefined4 *)&DAT_0041a5d8;
        }
        else {
          if (0x801 < uVar4) {
            if (uVar4 == 0x803) {
              ppuVar7 = &local_28;
              local_28 = &DAT_0041a620;
                    /* try { // try from 0026c8f0 to 0026c8f3 has its CatchHandler @ 0026c9e8 */
              QString::arg((QString *)&local_58,ppuVar7,uVar5,0,0x20);
            }
            else {
              if (uVar4 != 0x804) goto LAB_0026c76c;
              ppuVar7 = &local_30;
              local_30 = &DAT_0041a6a0;
                    /* try { // try from 0026c918 to 0026c91b has its CatchHandler @ 0026c9ec */
              QString::arg((QString *)&local_58,ppuVar7,uVar5,0,0x20);
            }
            goto LAB_0026c988;
          }
          local_58 = &QArrayData::shared_null;
        }
        goto LAB_0026c83c;
      }
      if (uVar4 != 0x200) {
        if (uVar4 == 0x400) {
          ppuVar7 = &local_18;
          local_18 = &DAT_0041a470;
                    /* try { // try from 0026c86c to 0026c86f has its CatchHandler @ 0026c9e0 */
          QString::arg((QString *)&local_58,ppuVar7,uVar5,0,0x20);
        }
        else {
          if (uVar4 != 0x100) goto LAB_0026c76c;
          ppuVar7 = &local_50;
          local_50 = &DAT_0041a378;
                    /* try { // try from 0026c73c to 0026c73f has its CatchHandler @ 0026c9a8 */
          QString::arg((QString *)&local_58,ppuVar7,uVar5,0,0x20);
        }
        goto LAB_0026c988;
      }
      local_10[0] = &DAT_0041a3f0;
                    /* try { // try from 0026c830 to 0026c833 has its CatchHandler @ 0026c9cc */
      QString::arg((QString *)&local_58,local_10,uVar5,0,0x20);
      ppuVar7 = local_10;
    }
    FUN_00198570(ppuVar7);
  }
  else {
LAB_0026c76c:
    do {
      while( true ) {
        while( true ) {
          if (uVar4 == 0x4000) {
            ppuVar7 = &local_40;
            local_40 = &DAT_0041a8c0;
                    /* try { // try from 0026c984 to 0026c987 has its CatchHandler @ 0026c9f4 */
            QString::arg((QString *)&local_58,ppuVar7,uVar5,0,0x20);
            goto LAB_0026c988;
          }
          if (0x3fff < uVar4) break;
          if (uVar4 == 0x1001) {
            local_58 = (undefined4 *)&DAT_0041a808;
            goto LAB_0026c83c;
          }
          if (uVar4 == 0x2000) {
            ppuVar7 = &local_38;
            local_38 = &DAT_0041a850;
                    /* try { // try from 0026c95c to 0026c95f has its CatchHandler @ 0026c9f0 */
            QString::arg((QString *)&local_58,ppuVar7,uVar5,0,0x20);
            goto LAB_0026c988;
          }
          if (uVar4 == 0x1000) {
            local_58 = (undefined4 *)&DAT_0041a798;
            goto LAB_0026c83c;
          }
        }
        if (uVar4 == 0x13e00) {
          local_58 = (undefined4 *)&DAT_0041a9b0;
          goto LAB_0026c83c;
        }
        if (0x13e00 < uVar4) break;
        if (uVar4 == 0x8000) {
          ppuVar7 = &local_48;
          local_48 = &DAT_0041a938;
                    /* try { // try from 0026c7e4 to 0026c7e7 has its CatchHandler @ 0026c9f8 */
          QString::arg((QString *)&local_58,ppuVar7,uVar5,0,0x20);
          goto LAB_0026c988;
        }
      }
      if (uVar4 == 0x13e01) {
        local_58 = (undefined4 *)&DAT_0041aa30;
        goto LAB_0026c83c;
      }
    } while (uVar4 != 0x13f00);
    local_58 = (undefined4 *)&DAT_0041aab8;
  }
LAB_0026c83c:
                    /* try { // try from 0026c844 to 0026c847 has its CatchHandler @ 0026cba4 */
  QString::append(in_x8,(QString *)&local_58);
  FUN_00198570((QString *)&local_58);
  FUN_0019e71c(local_10,"; source was \"");
                    /* try { // try from 0026ca1c to 0026cab7 has its CatchHandler @ 0026cbb8 */
  QString::append();
  QString::append(in_x8,(QString *)&local_60);
  FUN_0019e71c(local_10,&DAT_0041acad);
  QString::append();
  if ((*(byte *)(*in_x0 + 0x48) & 1) != 0) {
    FUN_0026b0f0();
  }
  bVar2 = *(byte *)(*in_x0 + 0x48);
  userInfo(local_10);
  if ((bVar2 & 6) != 0) {
                    /* try { // try from 0026cacc to 0026cacf has its CatchHandler @ 0026cbb0 */
    FUN_0026b0f0();
  }
  FUN_00198570(local_10);
  if ((*(byte *)(*in_x0 + 0x48) >> 3 & 1) != 0) {
    FUN_0026b0f0();
  }
  iVar1 = *(int *)(*in_x0 + 4);
                    /* try { // try from 0026cae8 to 0026cb1f has its CatchHandler @ 0026cbb8 */
  QString::number(iVar1,10);
  if (iVar1 != -1) {
                    /* try { // try from 0026cb34 to 0026cb37 has its CatchHandler @ 0026cbb4 */
    FUN_0026b0f0();
  }
  FUN_00198570(local_10);
  if (*(int *)(*(long *)(*in_x0 + 0x28) + 4) != 0) {
    FUN_0026b0f0();
  }
  if ((*(byte *)(*in_x0 + 0x48) >> 6 & 1) != 0) {
                    /* try { // try from 0026cb58 to 0026cb9f has its CatchHandler @ 0026cbb8 */
    FUN_0026b0f0();
  }
  if (*(char *)(*in_x0 + 0x48) < '\0') {
    FUN_0026b0f0();
  }
  cVar3 = QString::endsWith();
  if (cVar3 != '\0') {
    QString::chop(in_x8,1);
  }
LAB_0026c698:
  FUN_00198570((QString *)&local_60);
  return;
}

