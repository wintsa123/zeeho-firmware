// 功能：功能未能确认；可见对 sectionNode、absoluteMin 的调用。
// rea decompile_all
// name: QDateTimeParser::skipToNextSection
// address: 0x224cf0
// body: available
// range: 0x224cf0-0x224ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QDateTimeParser::skipToNextSection(int, QDateTime const&, QStringRef const&) const */

byte __thiscall
QDateTimeParser::skipToNextSection
          (QDateTimeParser *this,int param_1,QDateTime *param_2,QStringRef *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  QDateTime aQStack_18 [8];
  QDateTime aQStack_10 [8];
  QDateTime aQStack_8 [8];
  
  piVar6 = (int *)sectionNode(this,param_1);
  iVar3 = absoluteMin(this,param_1);
  iVar4 = absoluteMax(this,param_1,param_2);
  if ((*piVar6 != 0x40) || (iVar5 = QDateTime::timeSpec(), iVar5 == 2)) {
    (**(code **)(*(long *)this + 0x20))(aQStack_18,this);
                    /* try { // try from 00224d80 to 00224d83 has its CatchHandler @ 00224eec */
    (**(code **)(*(long *)this + 0x18))(aQStack_10,this);
    QDateTime::QDateTime(aQStack_8,param_2);
                    /* try { // try from 00224e20 to 00224eb3 has its CatchHandler @ 00224ec8 */
    cVar2 = setDigit(this,aQStack_8,param_1,iVar3);
    if ((cVar2 == '\0') || (cVar2 = QDateTime::operator<(aQStack_8,aQStack_10), cVar2 != '\0')) {
      iVar3 = getDigit(this,aQStack_10,param_1);
    }
    cVar2 = setDigit(this,aQStack_8,param_1,iVar4);
    if ((cVar2 == '\0') || (cVar2 = QDateTime::operator<(aQStack_18,aQStack_8), cVar2 != '\0')) {
      iVar4 = getDigit(this,aQStack_18,param_1);
    }
    QDateTime::~QDateTime(aQStack_8);
    QDateTime::~QDateTime(aQStack_10);
    QDateTime::~QDateTime(aQStack_18);
  }
  iVar5 = (**(code **)(*(long *)this + 0x28))(this);
  iVar5 = iVar5 - piVar6[1];
  if (iVar5 < 0) {
    iVar5 = -1;
  }
  else if (*(int *)(param_3 + 0xc) <= iVar5) {
    iVar5 = -1;
  }
  bVar1 = potentialValue(this,param_3,iVar3,iVar4,param_1,param_2,iVar5);
  return bVar1 ^ 1;
}

