// 功能：功能未能确认；可见对 QString::toUtf8_helper、findProperty 的调用。
// rea decompile_all
// name: QQmlPropertyCache::property
// address: 0x2fa678
// body: available
// range: 0x2fa678-0x2fa67b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlPropertyCache::property(QJSEngine*, QObject*, QV4::String const*, QQmlContextData*,
   QQmlPropertyData&) */

QQmlPropertyData *
QQmlPropertyCache::property
          (QJSEngine *param_1,QObject *param_2,String *param_3,QQmlContextData *param_4,
          QQmlPropertyData *param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  QQmlPropertyData *pQVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  String *pSStack_18;
  undefined1 auStack_10 [8];
  QString aQStack_8 [8];
  
  pSStack_18 = param_3;
  lVar1 = FUN_001c05e8(param_2,0);
  if ((lVar1 == 0) || (lVar1 = *(long *)(lVar1 + 0x78), lVar1 == 0)) {
    if ((param_1 == (QJSEngine *)0x0) ||
       (lVar1 = FUN_002fb27c(*(undefined8 *)(param_1 + 8),param_2,0xffffffff), lVar1 == 0)) {
      uVar3 = (*(code *)**(undefined8 **)param_2)(param_2);
      FUN_001d6254(aQStack_8,*(undefined8 *)pSStack_18);
      QString::toUtf8_helper(aQStack_8);
      FUN_001be5ec(aQStack_8);
      FUN_002f85dc(&uStack_40,uVar3,auStack_10);
      *(undefined8 *)param_5 = uStack_40;
      *(undefined8 *)(param_5 + 8) = uStack_38;
      *(undefined8 *)(param_5 + 0x10) = uStack_30;
      *(undefined8 *)(param_5 + 0x18) = uStack_28;
      FUN_001b9960(auStack_10);
      if (*(short *)(param_5 + 4) == -1) {
        param_5 = (QQmlPropertyData *)0x0;
      }
      return param_5;
    }
    lVar2 = FUN_001c05e8(param_2,1);
    FUN_001c0a20(lVar1 + 8);
    *(long *)(lVar2 + 0x78) = lVar1;
  }
  uVar3 = FUN_002fce94(lVar1 + 0x40,&pSStack_18);
  auVar5 = FUN_002ce27c(lVar1 + 0x40,uVar3);
  pQVar4 = (QQmlPropertyData *)findProperty(lVar1,auVar5._0_8_,auVar5._8_8_,param_2,param_4);
  return pQVar4;
}

