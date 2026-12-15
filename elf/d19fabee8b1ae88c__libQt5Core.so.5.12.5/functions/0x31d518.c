// 功能：功能未能确认；可见对 QMessageLogger::warning、realNumberNotation 的调用。
// rea decompile_all
// name: QTextStream::operator<<
// address: 0x31d518
// body: available
// range: 0x31d518-0x31d64f inclusive
// range: 0x31d65c-0x31d667 inclusive
// range: 0x31d674-0x31d6ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextStream::TEMPNAMEPLACEHOLDERVALUE(double) */

QTextStream * __thiscall QTextStream::operator<<(QTextStream *this,double param_1)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long *plVar7;
  uint uVar8;
  QLocale aQStack_28 [8];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  char *local_8;
  
  plVar7 = *(long **)(this + 8);
  if ((plVar7[4] == 0) && (*plVar7 == 0)) {
    local_20 = 2;
    uStack_18 = 0;
    local_10 = 0;
    local_8 = "default";
    QMessageLogger::warning((char *)&local_20,"QTextStream: No device");
  }
  else {
    iVar2 = realNumberNotation(this);
    if (iVar2 == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = iVar2 != 2;
    }
    locale();
                    /* try { // try from 0031d5c0 to 0031d5c3 has its CatchHandler @ 0031d700 */
    uVar3 = QLocale::numberOptions((QLocale *)&local_20);
    QLocale::~QLocale((QLocale *)&local_20);
    uVar4 = numberFlags(this);
    uVar4 = (uVar4 & 1) << 7;
    uVar6 = numberFlags(this);
    if ((uVar6 & 4) != 0) {
      uVar4 = uVar4 | 0x10;
    }
    uVar6 = numberFlags(this);
    if ((uVar6 & 8) != 0) {
      uVar4 = uVar4 | 0x100;
    }
    uVar6 = numberFlags(this);
    if ((uVar6 & 0x10) != 0) {
      uVar4 = uVar4 | 0x40;
    }
    uVar6 = numberFlags(this);
    if ((uVar6 & 2) != 0) {
      uVar4 = uVar4 | 0x481;
    }
                    /* try { // try from 0031d648 to 0031d64b has its CatchHandler @ 0031d650 */
    locale();
                    /* try { // try from 0031d660 to 0031d663 has its CatchHandler @ 0031d668 */
    FUN_0031dbc0((QLocale *)&local_20);
                    /* try { // try from 0031d67c to 0031d67f has its CatchHandler @ 0031d710 */
    uVar5 = QLocale::operator!=(aQStack_28,(QLocale *)&local_20);
    uVar8 = uVar5 & 0xff;
    if ((uVar5 & 0xff) != 0) {
      uVar8 = ~uVar3 & 1;
    }
    QLocale::~QLocale((QLocale *)&local_20);
    QLocale::~QLocale(aQStack_28);
    if (uVar8 != 0) {
      uVar4 = uVar4 | 0x20;
    }
    if ((uVar3 >> 2 & 1) == 0) {
      uVar4 = uVar4 | 0x200;
    }
    if ((uVar3 >> 4 & 1) != 0) {
      uVar4 = uVar4 | 1;
    }
    FUN_001e8d38(plVar7 + 0x18);
    FUN_001e16d0((QLocale *)&local_20,param_1,*(undefined8 *)plVar7[0x18],(int)plVar7[0x14],uVar1,
                 0xffffffff,uVar4);
                    /* try { // try from 0031d6f0 to 0031d6f3 has its CatchHandler @ 0031d720 */
    FUN_0031ded4(plVar7,(QLocale *)&local_20,1);
    FUN_00198570((QLocale *)&local_20);
  }
  return this;
}

