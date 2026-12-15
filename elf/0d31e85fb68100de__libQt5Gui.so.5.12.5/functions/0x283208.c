// 功能：功能未能确认；可见对 QString::QString、QAbstractConcatenable::appendLatin1To 的调用。
// rea decompile_all
// name: QPlatformFontDatabase::fallbacksForFamily
// address: 0x283208
// body: available
// range: 0x283208-0x28343b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPlatformFontDatabase::fallbacksForFamily(QString const&, QFont::Style, QFont::StyleHint,
   QChar::Script) const */

undefined8
QPlatformFontDatabase::fallbacksForFamily
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,uint param_4,undefined8 param_5,
          undefined4 param_6)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined8 **ppuVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined4 uStack_34;
  undefined8 *local_30;
  undefined8 *puStack_28;
  long local_20;
  QChar *local_18;
  int local_10 [2];
  char *local_8;
  
  lVar8 = 0;
  local_30 = &QListData::shared_null;
  puStack_28 = &QListData::shared_null;
  uStack_34 = param_6;
  lVar2 = FUN_00285834(&DAT_0042fc34,&DAT_0042fcbc,&uStack_34,0);
  uVar5 = lVar2 + -0x42fc34 >> 2;
  if (0x21 < uVar5) {
    uVar5 = 0;
  }
  piVar3 = (int *)FUN_0027ed6c();
  for (; (int)lVar8 < *piVar3; lVar8 = lVar8 + 1) {
    lVar2 = *(long *)(*(long *)(piVar3 + 2) + lVar8 * 8);
    FUN_0027e900(lVar2);
    if ((uVar5 == 0) || (*(char *)(lVar2 + uVar5 + 0x28) == '\x01')) {
      for (lVar6 = 0; (int)lVar6 < *(int *)(lVar2 + 0x18); lVar6 = lVar6 + 1) {
        plVar7 = *(long **)(*(long *)(lVar2 + 0x20) + lVar6 * 8);
        for (lVar9 = 0; (int)lVar9 < (int)plVar7[1]; lVar9 = lVar9 + 1) {
          if (*(int *)(*plVar7 + 4) == 0) {
            local_20 = *(long *)(lVar2 + 8);
            FUN_001f36c8();
          }
          else {
            FUN_0021e650(local_10,&DAT_0043a393);
            QString::QString((QString *)&local_20,
                             *(int *)(*(long *)(lVar2 + 8) + 4) + local_10[0] +
                             *(int *)(*plVar7 + 4) + 1,0);
            local_18 = (QChar *)(local_20 + *(long *)(local_20 + 0x10));
            FUN_0023df70(lVar2 + 8,&local_18);
            iVar1 = local_10[0];
            QAbstractConcatenable::appendLatin1To(local_8,local_10[0],local_18);
            local_18 = local_18 + (long)iVar1 * 2;
            FUN_0023df70(plVar7,&local_18);
            *(undefined2 *)local_18 = 0x5d;
          }
          if ((**(byte **)(plVar7[2] + lVar9 * 8) & 3) == param_4) {
            ppuVar4 = &local_30;
          }
          else {
            ppuVar4 = &puStack_28;
          }
          FUN_001f39f0(ppuVar4,(QString *)&local_20);
          FUN_001f37ac((QString *)&local_20);
        }
      }
    }
  }
  FUN_00200494(param_1,&local_30);
  FUN_002005d0(param_1,&puStack_28);
  FUN_001fdc70(&puStack_28);
  FUN_001fdc70(&local_30);
  return param_1;
}

