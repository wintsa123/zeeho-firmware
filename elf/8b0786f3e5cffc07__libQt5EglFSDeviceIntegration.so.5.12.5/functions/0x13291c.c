// 功能：功能未能确认；可见对 QVariant::type、QVariant::toStringList 的调用。
// rea decompile_all
// name: FUN_0013291c
// address: 0x13291c
// body: available
// range: 0x13291c-0x132aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QFont * FUN_0013291c(long param_1)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  QFont *this;
  undefined2 local_30 [4];
  undefined8 *local_28;
  undefined8 *local_20;
  long local_18;
  undefined8 *local_10 [2];
  
  if ((*(uint *)(param_1 + 8) & 0x3fffffff) != 0) {
    local_20 = &QArrayData::shared_null;
    local_28 = &QArrayData::shared_null;
    iVar3 = QVariant::type();
    if (iVar3 == 0xb) {
      QVariant::toStringList();
      if (*(int *)(local_18 + 0xc) != *(int *)(local_18 + 8)) {
        QString::operator=((QString *)&local_20,
                           (QString *)(local_18 + 0x10 + (long)*(int *)(local_18 + 8) * 8));
        local_30[0] = 0x2c;
        QtPrivate::QStringList_join((QStringList *)&local_18,(QChar *)local_30,1);
        puVar1 = local_28;
        local_28 = local_10[0];
        local_10[0] = puVar1;
        FUN_0012c1dc(local_10);
      }
      FUN_0012d744((QStringList *)&local_18);
    }
    else {
      QVariant::toString();
      puVar1 = local_20;
      local_20 = local_10[0];
      local_10[0] = puVar1;
      QString::operator=((QString *)&local_28,(QString *)&local_20);
      FUN_0012c1dc(local_10);
    }
    if (*(int *)((long)local_28 + 4) != 0) {
      QFont::QFont((QFont *)local_10,(QString *)&local_20,-1,-1,false);
      cVar2 = QFont::fromString((QString *)local_10);
      if (cVar2 != '\0') {
        this = operator_new(0x10);
        QFont::QFont(this,(QFont *)local_10);
        QFont::~QFont((QFont *)local_10);
        FUN_0012c1dc((QString *)&local_20);
        FUN_0012c1dc((QString *)&local_28);
        return this;
      }
      QFont::~QFont((QFont *)local_10);
    }
    FUN_0012c1dc((QString *)&local_20);
    FUN_0012c1dc((QString *)&local_28);
  }
  return (QFont *)0x0;
}

