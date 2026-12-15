// 功能：功能未能确认；可见对 QString::split、QListData::realloc 的调用。
// rea decompile_all
// name: QKeySequence::listFromString
// address: 0x22031c
// body: available
// range: 0x22031c-0x22050f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QKeySequence::listFromString(QString const&, QKeySequence::SequenceFormat) */

long * __thiscall QKeySequence::listFromString(long *param_1,QKeySequence *this,undefined4 param_3)

{
  Data *pDVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  Data *pDVar8;
  QKeySequence *this_00;
  undefined8 *puVar9;
  Data *local_20;
  QKeySequence aQStack_18 [8];
  undefined8 local_10;
  undefined8 uStack_8;
  
  *param_1 = (long)&QListData::shared_null;
  FUN_0021e650((QKeySequence *)&local_10,&DAT_00425257);
  FUN_001f3308(aQStack_18,local_10,uStack_8);
  QString::split(&local_20,this,aQStack_18,0,1);
  FUN_001f37ac(aQStack_18);
  if (*(int *)(*param_1 + 4) < *(int *)(local_20 + 0xc) - *(int *)(local_20 + 8)) {
    uVar4 = FUN_001f36c0();
    if (uVar4 < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      uVar5 = FUN_001f3330(param_1);
      uVar6 = QListData::detach((int)param_1);
      uVar7 = FUN_001f3330(param_1);
      FUN_0021ed78(uVar7,*param_1 + 0x10 + (long)*(int *)(*param_1 + 0xc) * 8,uVar5);
      cVar3 = FUN_001f3758(uVar6);
      if (cVar3 == '\0') {
        FUN_0021e86c(uVar6);
      }
    }
  }
  pDVar8 = (Data *)FUN_001f3330(&local_20);
  pDVar1 = local_20 + (long)*(int *)(local_20 + 0xc) * 8 + 0x10;
  for (; pDVar1 != pDVar8; pDVar8 = pDVar8 + 8) {
    fromString(aQStack_18,pDVar8,param_3);
    uVar4 = FUN_001f36c0(*param_1);
    if (uVar4 < 2) {
      QKeySequence((QKeySequence *)&local_10,aQStack_18);
      puVar9 = (undefined8 *)QListData::append();
      *puVar9 = local_10;
    }
    else {
      this_00 = (QKeySequence *)FUN_00201848(param_1,0x7fffffff,1);
      if (this_00 != (QKeySequence *)0x0) {
        QKeySequence(this_00,aQStack_18);
      }
    }
    ~QKeySequence(aQStack_18);
  }
  cVar3 = FUN_001f3758(local_20);
  if (cVar3 == '\0') {
    iVar2 = *(int *)(local_20 + 8);
    pDVar8 = local_20 + (long)*(int *)(local_20 + 0xc) * 8 + 0x10;
    while (local_20 + (long)iVar2 * 8 + 0x10 != pDVar8) {
      pDVar8 = pDVar8 + -8;
      FUN_001f37ac(pDVar8);
    }
    QListData::dispose(local_20);
  }
  return param_1;
}

