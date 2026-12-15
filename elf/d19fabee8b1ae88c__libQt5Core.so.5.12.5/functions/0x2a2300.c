// 功能：功能未能确认；可见对 QDataStream::status、QIODevice::isTransactionStarted 的调用。
// rea decompile_all
// name: FUN_002a2300
// address: 0x2a2300
// body: available
// range: 0x2a2300-0x2a243f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QDataStream * FUN_002a2300(QDataStream *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  QDataStream *pQVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  uint uVar9;
  uint local_28;
  int local_24;
  QDataStream *local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  local_20 = param_1;
  local_18 = QDataStream::status(param_1);
  if ((*(QIODevice **)(local_20 + 8) == (QIODevice *)0x0) ||
     (cVar1 = QIODevice::isTransactionStarted(*(QIODevice **)(local_20 + 8)), cVar1 == '\0')) {
    QDataStream::resetStatus(local_20);
  }
  FUN_002a1d28(param_2);
                    /* try { // try from 002a234c to 002a234f has its CatchHandler @ 002a245c */
  QDataStream::operator>>(param_1,(int *)&local_28);
  uVar9 = 0;
  do {
    if (local_28 <= uVar9) {
LAB_002a23b8:
      FUN_0020bac4(&local_20);
      return param_1;
    }
    local_10 = 0;
    local_8 = 0x80000000;
                    /* try { // try from 002a2390 to 002a242f has its CatchHandler @ 002a2440 */
    pQVar3 = (QDataStream *)QDataStream::operator>>(param_1,&local_24);
    operator>>(pQVar3,(QVariant *)&local_10);
    iVar2 = QDataStream::status(param_1);
    if (iVar2 != 0) {
      FUN_002a1d28(param_2);
      QVariant::~QVariant((QVariant *)&local_10);
      goto LAB_002a23b8;
    }
    FUN_002a2274(param_2);
    lVar4 = *param_2;
    bVar8 = true;
    lVar6 = *(long *)(lVar4 + 0x10);
    lVar7 = lVar4 + 8;
    while (lVar5 = lVar6, lVar5 != 0) {
      bVar8 = *(int *)(lVar5 + 0x18) < local_24;
      if (bVar8) {
        lVar6 = *(long *)(lVar5 + 0x10);
      }
      else {
        lVar6 = *(long *)(lVar5 + 8);
      }
      bVar8 = !bVar8;
      lVar7 = lVar5;
    }
    FUN_002a0b8c(lVar4,&local_24,(QVariant *)&local_10,lVar7,bVar8);
    uVar9 = uVar9 + 1;
    QVariant::~QVariant((QVariant *)&local_10);
  } while( true );
}

