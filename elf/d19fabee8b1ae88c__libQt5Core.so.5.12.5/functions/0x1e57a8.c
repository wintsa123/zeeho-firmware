// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: QLocale::quoteString
// address: 0x1e57a8
// body: available
// range: 0x1e57a8-0x1e5973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::quoteString(QStringRef const&, QLocale::QuotationStyle) const */

undefined8 QLocale::quoteString(undefined8 param_1_00,undefined8 *param_1,void *param_3,int param_4)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  undefined2 local_38 [4];
  undefined8 local_30;
  undefined4 local_28;
  undefined2 *local_20;
  void *pvStack_18;
  undefined2 **local_10;
  Private *pPStack_8;
  
  lVar6 = *(long *)*param_1;
  lVar4 = FUN_001e2c78();
  if (lVar6 == lVar4) {
    local_30 = 0;
    local_28 = 0x80000000;
    if (param_4 == 1) {
                    /* try { // try from 001e5800 to 001e582b has its CatchHandler @ 001e5994 */
      plVar5 = (long *)FUN_001e26b8();
      pcVar7 = *(code **)(*plVar5 + 0x10);
      iVar3 = FUN_001e8978();
      ::QVariant::QVariant((QVariant *)&local_10,iVar3,param_3,0);
                    /* try { // try from 001e5840 to 001e5843 has its CatchHandler @ 001e5974 */
      (*pcVar7)((Private *)&local_20,plVar5,0x20,(QVariant *)&local_10);
      std::swap<QVariant::Private>((Private *)&local_30,(Private *)&local_20);
      ::QVariant::~QVariant((QVariant *)&local_20);
      ::QVariant::~QVariant((QVariant *)&local_10);
    }
                    /* try { // try from 001e5864 to 001e589f has its CatchHandler @ 001e5994 */
    cVar2 = ::QVariant::isNull();
    if ((cVar2 != '\0') || (param_4 == 0)) {
      plVar5 = (long *)FUN_001e26b8();
      pcVar7 = *(code **)(*plVar5 + 0x10);
      iVar3 = FUN_001e8978();
      ::QVariant::QVariant((QVariant *)&local_20,iVar3,param_3,0);
                    /* try { // try from 001e58b4 to 001e58b7 has its CatchHandler @ 001e5990 */
      (*pcVar7)((Private *)&local_10,plVar5,0x1f,(QVariant *)&local_20);
      std::swap<QVariant::Private>((Private *)&local_30,(Private *)&local_10);
      ::QVariant::~QVariant((QVariant *)&local_10);
      ::QVariant::~QVariant((QVariant *)&local_20);
    }
                    /* try { // try from 001e58d8 to 001e58ef has its CatchHandler @ 001e5994 */
    cVar2 = ::QVariant::isNull();
    if (cVar2 == '\0') {
      ::QVariant::toString();
      ::QVariant::~QVariant((QVariant *)&local_30);
      return param_1_00;
    }
    ::QVariant::~QVariant((QVariant *)&local_30);
  }
  local_10 = &local_20;
  local_20 = local_38;
  lVar4 = *(long *)*param_1;
  if (param_4 == 0) {
    local_38[0] = *(undefined2 *)(lVar4 + 0x16);
    uVar1 = *(undefined2 *)(lVar4 + 0x18);
  }
  else {
    local_38[0] = *(undefined2 *)(lVar4 + 0x1a);
    uVar1 = *(undefined2 *)(lVar4 + 0x1c);
  }
  local_30 = CONCAT62(local_30._2_6_,uVar1);
  pvStack_18 = param_3;
  pPStack_8 = (Private *)&local_30;
  FUN_001e8dac(param_1_00,&local_10);
  return param_1_00;
}

