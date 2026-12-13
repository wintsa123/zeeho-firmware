// 功能：功能未能确认；可见对 QString::arg、QCoreApplication::translate 的调用。
// rea decompile_all
// name: QKeySequencePrivate::keyName
// address: 0x21f138
// body: available
// range: 0x21f138-0x21f34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QKeySequencePrivate::keyName(int, QKeySequence::SequenceFormat) */

QString * __thiscall QKeySequencePrivate::keyName(QString *param_1_00,uint param_2,int param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uStack_18;
  undefined1 auStack_10 [8];
  undefined8 local_8;
  
  uVar1 = param_2 & 0xc1ffffff;
  *(undefined8 **)param_1_00 = &QArrayData::shared_null;
  bVar3 = (param_2 & 0xc1ffffdf) == 0;
  if (bVar3 || 0xffffff < (int)uVar1) {
    if (uVar1 + 0xfeffffd0 < 0x23) {
      bVar2 = param_1 != 0;
      if (bVar2) {
        FUN_00220528(auStack_10,&DAT_0042523b,0xffffffff);
        QString::arg(&local_8,auStack_10,(long)(int)(uVar1 + 0xfeffffd1),0,10,0x20);
      }
      else {
        QCoreApplication::translate("QShortcut","F%1",(char *)0x0,-1);
        QString::arg(&local_8,&uStack_18,(long)(int)(uVar1 + 0xfeffffd1),0,10,0x20);
      }
      uVar5 = *(undefined8 *)param_1_00;
      *(undefined8 *)param_1_00 = local_8;
      local_8 = uVar5;
      FUN_001f37ac(&local_8);
      if (bVar2) {
        FUN_001f37ac(auStack_10);
      }
      if (bVar2 && (bVar3 || 0xffffff < (int)uVar1)) {
        return param_1_00;
      }
      puVar6 = &uStack_18;
LAB_0021f250:
      FUN_001f37ac(puVar6);
      return param_1_00;
    }
    if (uVar1 == 0) {
      return param_1_00;
    }
    lVar7 = 0;
    do {
      if ((&DAT_00423428)[lVar7 * 8] == uVar1) {
        puVar6 = &local_8;
        if (param_1 == 0) {
          QCoreApplication::translate("QShortcut","Space" + (long)(int)lVar7 * 0x20,(char *)0x0,-1);
        }
        else {
          FUN_00220528(puVar6,"Space" + (long)(int)lVar7 * 0x20,0xffffffff);
        }
        uVar5 = *(undefined8 *)param_1_00;
        *(undefined8 *)param_1_00 = local_8;
        local_8 = uVar5;
        goto LAB_0021f250;
      }
      lVar7 = lVar7 + 1;
    } while (lVar7 != 0xef);
  }
  if (uVar1 < 0x10000) {
    local_8 = CONCAT62(local_8._2_6_,(short)param_2);
    uVar4 = FUN_00220510();
    QString::operator=(param_1_00,uVar4);
  }
  else {
    FUN_00220650(param_1_00,(uVar1 >> 10) - 0x2840);
    FUN_00220650(param_1_00,(param_2 & 0x3ff) - 0x2400);
  }
  return param_1_00;
}

