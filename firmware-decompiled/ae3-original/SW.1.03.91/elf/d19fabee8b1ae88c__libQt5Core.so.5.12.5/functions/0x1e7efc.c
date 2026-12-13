// 功能：功能未能确认；可见对 QVariant、QVariant::isNull 的调用。
// rea decompile_all
// name: QLocale::weekdays
// address: 0x1e7efc
// body: available
// range: 0x1e7efc-0x1e8013 inclusive
// range: 0x1e8028-0x1e80c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QLocale::weekdays() const */

void QLocale::weekdays(void)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 *in_x0;
  long lVar5;
  long *plVar6;
  undefined8 *in_x8;
  long lVar7;
  uint uVar8;
  int local_20 [4];
  undefined4 *local_10;
  undefined4 local_8;
  
  lVar7 = *(long *)*in_x0;
  lVar5 = FUN_001e2c78();
  if (lVar7 == lVar5) {
    plVar6 = (long *)FUN_001e26b8();
    local_10 = (undefined4 *)0x0;
    local_8 = 0x80000000;
                    /* try { // try from 001e7f5c to 001e7f5f has its CatchHandler @ 001e80c4 */
    (**(code **)(*plVar6 + 0x10))((QVariant *)local_20,plVar6,0x1b,(QVariant *)&local_10);
    ::QVariant::~QVariant((QVariant *)&local_10);
                    /* try { // try from 001e7f6c to 001e7fa3 has its CatchHandler @ 001e80d8 */
    cVar2 = ::QVariant::isNull();
    if (cVar2 == '\0') {
      iVar3 = FUN_001e95cc();
      iVar4 = ::QVariant::userType((QVariant *)local_20);
      if (iVar3 == iVar4) {
        ::QVariant::constData((QVariant *)local_20);
        FUN_001e99fc();
      }
      else {
        local_10 = &QListData::shared_null;
                    /* try { // try from 001e7fc0 to 001e7fc3 has its CatchHandler @ 001e8014 */
        cVar2 = ::QVariant::convert((QVariant *)local_20,iVar3,(QVariant *)&local_10);
        if (cVar2 == '\0') {
          *in_x8 = &QListData::shared_null;
        }
        else {
          *in_x8 = local_10;
          local_10 = &QListData::shared_null;
        }
        FUN_001e8b10((QVariant *)&local_10);
      }
      ::QVariant::~QVariant((QVariant *)local_20);
      return;
    }
    ::QVariant::~QVariant((QVariant *)local_20);
  }
  local_10 = &QListData::shared_null;
  iVar3 = 1;
  uVar1 = *(byte *)(*(long *)*in_x0 + 0x9b) & 7;
  uVar8 = *(byte *)(*(long *)*in_x0 + 0x9b) >> 3 & 7;
  do {
    if (uVar8 < uVar1) {
      if (((int)uVar8 < iVar3) && (iVar3 < (int)uVar1)) goto LAB_001e80b0;
    }
    else if ((iVar3 < (int)uVar1) || ((int)uVar8 < iVar3)) {
LAB_001e80b0:
      local_20[0] = iVar3;
                    /* try { // try from 001e80bc to 001e80bf has its CatchHandler @ 001e80e0 */
      FUN_001e9938(&local_10,local_20);
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 8) {
      *in_x8 = local_10;
      local_10 = &QListData::shared_null;
      FUN_001e8b10();
      return;
    }
  } while( true );
}

