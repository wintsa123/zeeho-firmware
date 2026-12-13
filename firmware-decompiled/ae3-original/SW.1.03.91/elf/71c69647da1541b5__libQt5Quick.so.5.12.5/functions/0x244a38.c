// 功能：功能未能确认；可见对 QStringRef::toString、QString::toInt 的调用。
// rea decompile_all
// name: FUN_00244a38
// address: 0x244a38
// body: available
// range: 0x244a38-0x244c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00244a38(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  undefined1 auStack_60 [8];
  QBrush aQStack_58 [8];
  QString aQStack_50 [16];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  cVar4 = '\0';
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  do {
    FUN_0024492c((QVariant *)&local_20,param_1,param_2,param_3);
    FUN_00246b20(&local_40,(QVariant *)&local_20);
    FUN_0024686c((QVariant *)&local_20,"color");
    cVar1 = operator==(local_20,uStack_18,&local_40);
    if (cVar1 == '\0') {
      FUN_0024686c((QVariant *)&local_20,"size");
      cVar1 = operator==(local_20,uStack_18,&local_40);
      if (cVar1 != '\0') {
        QStringRef::toString();
        iVar3 = QString::toInt((bool *)&local_20,0);
        FUN_0021a56c((QVariant *)&local_20);
        sVar2 = FUN_002469fc(&local_30,0);
        if ((sVar2 == 0x2d) || (sVar2 = FUN_002469fc(&local_30,0), sVar2 == 0x2b)) {
          iVar3 = iVar3 + 3;
        }
        cVar4 = cVar1;
        if (iVar3 - 1U < 7) {
          FUN_0024481c(param_1,iVar3,param_4);
        }
      }
    }
    else {
      QStringRef::toString();
      QColor::setNamedColor(aQStack_50);
      QBrush::QBrush(aQStack_58,aQStack_50,1);
      QBrush::operator_cast_to_QVariant(aQStack_58);
      QTextFormat::setProperty((int)param_4,(QVariant *)0x821);
      QVariant::~QVariant((QVariant *)&local_20);
      QBrush::~QBrush(aQStack_58);
      FUN_0021a56c(auStack_60);
      cVar4 = cVar1;
    }
  } while ((*(short *)*param_2 != 0) && (uStack_38._4_4_ != 0));
  return cVar4;
}

