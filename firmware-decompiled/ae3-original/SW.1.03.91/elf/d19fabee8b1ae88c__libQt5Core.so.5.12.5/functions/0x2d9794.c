// 功能：功能未能确认；可见对 QDataStream::status、QVariant 的调用。
// rea decompile_all
// name: FUN_002d9794
// address: 0x2d9794
// body: available
// range: 0x2d9794-0x2d9937 inclusive
// range: 0x2d9964-0x2d998f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QDataStream * FUN_002d9794(QDataStream *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  QDataStream *pQVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  uint uVar10;
  uint local_2c;
  undefined4 *local_28;
  undefined1 auStack_20 [16];
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_002d8714(auStack_20,param_1);
  FUN_002d975c(param_2);
                    /* try { // try from 002d97d8 to 002d97db has its CatchHandler @ 002d9998 */
  QDataStream::operator>>(param_1,(int *)&local_2c);
  uVar10 = 0;
  do {
    if (local_2c <= uVar10) {
LAB_002d984c:
      FUN_0020bac4(auStack_20);
      return param_1;
    }
    local_28 = &QArrayData::shared_null;
    local_10 = 0;
    local_8 = 0x80000000;
                    /* try { // try from 002d981c to 002d98f7 has its CatchHandler @ 002d9990 */
    pQVar6 = (QDataStream *)operator>>(param_1,(QString *)&local_28);
    operator>>(pQVar6,(QVariant *)&local_10);
    iVar4 = QDataStream::status(param_1);
    if (iVar4 != 0) {
      FUN_002d975c(param_2);
      QVariant::~QVariant((QVariant *)&local_10);
      FUN_00198570((QString *)&local_28);
      goto LAB_002d984c;
    }
    FUN_002d8c2c(param_2);
    QHashData::willGrow((QHashData *)*param_2);
    lVar9 = *param_2;
    uVar1 = *(uint *)(lVar9 + 0x20);
    uVar5 = qHash((QString *)&local_28,*(uint *)(lVar9 + 0x24));
    if (uVar1 == 0) {
      plVar8 = param_2;
    }
    else {
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar5 / uVar1;
      }
      plVar8 = (long *)(*(long *)(lVar9 + 8) + (ulong)(uVar5 - uVar2 * uVar1) * 8);
      while ((lVar9 = *plVar8, lVar9 != *param_2 &&
             ((uVar5 != *(uint *)(lVar9 + 8) ||
              (cVar3 = operator==((QString *)&local_28,(QString *)(lVar9 + 0x10)), cVar3 == '\0'))))
            ) {
        plVar8 = (long *)*plVar8;
      }
    }
    plVar7 = (long *)QHashData::allocateNode((QHashData *)*param_2,8);
    if (plVar7 != (long *)0x0) {
      *plVar7 = *plVar8;
      *(uint *)(plVar7 + 1) = uVar5;
      plVar7[2] = (long)local_28;
      FUN_001945ac();
                    /* try { // try from 002d9930 to 002d9933 has its CatchHandler @ 002d9938 */
      QVariant::QVariant((QVariant *)(plVar7 + 3),(QVariant *)&local_10);
    }
    *plVar8 = (long)plVar7;
    uVar10 = uVar10 + 1;
    *(int *)(*param_2 + 0x14) = *(int *)(*param_2 + 0x14) + 1;
    QVariant::~QVariant((QVariant *)&local_10);
    FUN_00198570((QString *)&local_28);
  } while( true );
}

