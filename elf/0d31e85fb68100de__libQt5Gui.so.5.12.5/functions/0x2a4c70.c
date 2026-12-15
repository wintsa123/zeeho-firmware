// 功能：QTextDocument：设置 DefaultStyleSheet。
// rea decompile_all
// name: QTextDocument::setDefaultStyleSheet
// address: 0x2a4c70
// body: available
// range: 0x2a4c70-0x2a4e37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocument::setDefaultStyleSheet(QString const&) */

void __thiscall QTextDocument::setDefaultStyleSheet(QTextDocument *this,QString *param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  QArrayData *pQVar4;
  undefined8 local_60;
  QArrayData *local_58 [3];
  undefined1 auStack_40 [8];
  undefined8 *local_38;
  undefined8 *local_30;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 *local_10;
  undefined8 *local_8;
  
  lVar3 = *(long *)(this + 8);
  QString::operator=((QString *)(lVar3 + 0x130),param_1);
  QCss::Parser::Parser((Parser *)local_58,param_1,false);
  local_60 = *(undefined8 *)(lVar3 + 0x168);
  *(undefined8 **)(lVar3 + 0x168) = &QArrayData::shared_null;
  local_38 = &QArrayData::shared_null;
  local_30 = &QArrayData::shared_null;
  local_28 = &QArrayData::shared_null;
  local_20 = &QArrayData::shared_null;
  local_18 = 0;
  local_14 = 0;
  local_10 = &QHashData::shared_null;
  local_8 = &QHashData::shared_null;
  FUN_002a9334(&local_60);
  local_60 = *(undefined8 *)(lVar3 + 0x170);
  *(undefined8 **)(lVar3 + 0x170) = local_30;
  local_30 = &QArrayData::shared_null;
  FUN_002a93c0(&local_60);
  local_60 = *(undefined8 *)(lVar3 + 0x178);
  *(undefined8 **)(lVar3 + 0x178) = local_28;
  local_28 = &QArrayData::shared_null;
  FUN_002a9278(&local_60);
  local_60 = *(undefined8 *)(lVar3 + 0x180);
  *(undefined8 **)(lVar3 + 0x180) = local_20;
  local_20 = &QArrayData::shared_null;
  FUN_002a8e48(&local_60);
  *(undefined4 *)(lVar3 + 0x188) = local_18;
  *(undefined4 *)(lVar3 + 0x18c) = local_14;
  local_60 = *(undefined8 *)(lVar3 + 400);
  *(undefined8 **)(lVar3 + 400) = local_10;
  local_10 = &QHashData::shared_null;
  FUN_002a8d44(&local_60);
  local_60 = *(undefined8 *)(lVar3 + 0x198);
  *(undefined8 **)(lVar3 + 0x198) = local_8;
  local_8 = &QHashData::shared_null;
  FUN_002a8d44(&local_60);
  FUN_002a8d44(&local_8);
  FUN_002a8d44(&local_10);
  FUN_002a8e48(&local_20);
  FUN_002a9278(&local_28);
  FUN_002a93c0(&local_30);
  FUN_002a9334(&local_38);
  *(undefined4 *)(lVar3 + 0x188) = 1;
  QCss::Parser::parse((Parser *)local_58,lVar3 + 0x168);
  FUN_001f37ac(auStack_40);
  cVar2 = FUN_001f3758(local_58[0]);
  if (cVar2 == '\0') {
    lVar3 = *(long *)(local_58[0] + 0x10);
    iVar1 = *(int *)(local_58[0] + 4);
    for (pQVar4 = local_58[0] + lVar3; pQVar4 != local_58[0] + lVar3 + (long)iVar1 * 0x18;
        pQVar4 = pQVar4 + 0x18) {
      FUN_001f37ac(pQVar4 + 8);
    }
    QArrayData::deallocate(local_58[0],0x18,8);
  }
  return;
}

