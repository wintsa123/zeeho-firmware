// 功能：功能未能确认；可见对 QVariant::QVariant、QString::startsWith 的调用。
// rea decompile_all
// name: FUN_002899e0
// address: 0x2899e0
// body: available
// range: 0x2899e0-0x289b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_002899e0(QVariant *param_1,long *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  QString *pQVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long local_20;
  undefined4 *local_18;
  QVariant aQStack_10 [16];
  
  uVar6 = 0;
  FUN_001f31ac((QStringList *)&local_20,param_2);
  do {
    iVar3 = FUN_001943e0((QStringList *)&local_20);
    if (iVar3 <= (int)uVar6) {
                    /* try { // try from 00289b7c to 00289b7f has its CatchHandler @ 00289bb0 */
      QVariant::QVariant(param_1,(QStringList *)&local_20);
LAB_00289b48:
      FUN_0019e79c((QStringList *)&local_20);
      return param_1;
    }
    lVar7 = local_20 + 0x10;
    lVar5 = ((long)*(int *)(local_20 + 8) + uVar6) * 8;
    pQVar4 = (QString *)(lVar7 + lVar5);
                    /* try { // try from 00289a48 to 00289a93 has its CatchHandler @ 00289bb0 */
    cVar1 = QString::startsWith(pQVar4,0x40,1);
    if (cVar1 != '\0') {
      if ((*(int *)(*(long *)(lVar7 + lVar5) + 4) < 2) ||
         (sVar2 = FUN_001d9994(pQVar4,1), sVar2 != 0x40)) {
        local_18 = &QListData::shared_null;
        iVar3 = FUN_001943e0(param_2);
        if (0 < iVar3) {
          cVar1 = FUN_0019a450(&QListData::shared_null);
          if (cVar1 == '\0') {
            QListData::realloc((QListData *)&local_18,iVar3);
          }
          else {
            FUN_0028f0b0();
          }
        }
        for (lVar7 = 0; (int)lVar7 < iVar3; lVar7 = lVar7 + 1) {
                    /* try { // try from 00289ae8 to 00289b13 has its CatchHandler @ 00289ba8 */
          FUN_00288954(aQStack_10,*param_2 + 0x10 + (*(int *)(*param_2 + 8) + lVar7) * 8);
                    /* try { // try from 00289b20 to 00289b23 has its CatchHandler @ 00289b84 */
          FUN_0028f284((QListData *)&local_18,aQStack_10);
          QVariant::~QVariant(aQStack_10);
        }
                    /* try { // try from 00289b3c to 00289b3f has its CatchHandler @ 00289ba8 */
        QVariant::QVariant(param_1,(QList *)&local_18);
        FUN_0028de74((QListData *)&local_18);
        goto LAB_00289b48;
      }
      pQVar4 = (QString *)FUN_0028e500((QStringList *)&local_20,uVar6 & 0xffffffff);
      QString::remove(pQVar4,0,1);
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

