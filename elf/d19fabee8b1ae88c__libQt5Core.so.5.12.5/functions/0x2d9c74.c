// 功能：功能未能确认；可见对 QDataStream::status、QVariant 的调用。
// rea decompile_all
// name: FUN_002d9c74
// address: 0x2d9c74
// body: available
// range: 0x2d9c74-0x2d9e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QDataStream * FUN_002d9c74(QDataStream *param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  QDataStream *pQVar3;
  long lVar4;
  QMapDataBase *this;
  ulong *puVar5;
  ulong uVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  uint uVar10;
  uint local_2c;
  undefined4 *local_28;
  undefined1 auStack_20 [16];
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_002d8714(auStack_20,param_1);
  FUN_002d9724(param_2);
                    /* try { // try from 002d9cb8 to 002d9cbb has its CatchHandler @ 002d9e50 */
  QDataStream::operator>>(param_1,(int *)&local_2c);
  uVar10 = 0;
  do {
    if (local_2c <= uVar10) {
LAB_002d9d24:
      FUN_0020bac4(auStack_20);
      return param_1;
    }
    local_28 = &QArrayData::shared_null;
    local_10 = 0;
    local_8 = 0x80000000;
                    /* try { // try from 002d9cf4 to 002d9e13 has its CatchHandler @ 002d9e2c */
    pQVar3 = (QDataStream *)operator>>(param_1,(QString *)&local_28);
    operator>>(pQVar3,(QVariant *)&local_10);
    iVar2 = QDataStream::status(param_1);
    if (iVar2 != 0) {
      FUN_002d9724(param_2);
      QVariant::~QVariant((QVariant *)&local_10);
      FUN_00198570((QString *)&local_28);
      goto LAB_002d9d24;
    }
    cVar1 = FUN_0019a450(*param_2);
    if (cVar1 != '\0') {
      this = (QMapDataBase *)QMapDataBase::createData();
      if (*(long *)(*param_2 + 0x10) != 0) {
        puVar5 = (ulong *)FUN_002908ac(*(long *)(*param_2 + 0x10),this);
        uVar6 = *puVar5;
        *(ulong **)(this + 0x10) = puVar5;
        *puVar5 = uVar6 & 3 | (ulong)(this + 8);
      }
      cVar1 = FUN_001945f4(*param_2);
      if (cVar1 == '\0') {
        FUN_0028f370(*param_2);
      }
      *param_2 = (long)this;
      QMapDataBase::recalcMostLeftNode(this);
    }
    bVar8 = true;
    lVar7 = *param_2 + 8;
    lVar9 = *(long *)(*param_2 + 0x10);
    while (lVar9 != 0) {
      cVar1 = operator<((QString *)(lVar9 + 0x18),(QString *)&local_28);
      if (cVar1 != '\0') {
        lVar4 = *(long *)(lVar9 + 0x10);
      }
      else {
        lVar4 = *(long *)(lVar9 + 8);
      }
      bVar8 = cVar1 == '\0';
      lVar7 = lVar9;
      lVar9 = lVar4;
    }
    FUN_0028deec(*param_2,(QString *)&local_28,(QVariant *)&local_10,lVar7,bVar8);
    QVariant::~QVariant((QVariant *)&local_10);
    uVar10 = uVar10 + 1;
    FUN_00198570((QString *)&local_28);
  } while( true );
}

