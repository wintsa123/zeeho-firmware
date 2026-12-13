// 功能：功能未能确认；可见对 QFileInfo::QFileInfo、QFileInfo::canonicalFilePath 的调用。
// rea decompile_all
// name: FUN_002981d8
// address: 0x2981d8
// body: available
// range: 0x2981d8-0x2983fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002981d8(long param_1)

{
  int iVar1;
  char cVar2;
  short sVar3;
  long lVar4;
  QString *pQVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  int iVar8;
  long local_80;
  long local_78;
  QByteArray aQStack_70 [8];
  undefined8 local_68;
  undefined4 *local_60;
  long local_58 [2];
  char *local_48;
  undefined8 local_40;
  char *local_38;
  char *local_18;
  
  QFileInfo::QFileInfo((QFileInfo *)&local_60,(QString *)(param_1 + 8));
                    /* try { // try from 00298218 to 0029821b has its CatchHandler @ 002983fc */
  QFileInfo::canonicalFilePath();
  lVar4 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 8) = local_58[0];
  local_58[0] = lVar4;
  FUN_00198570(local_58);
  QFileInfo::~QFileInfo((QFileInfo *)&local_60);
  if (*(int *)(*(long *)(param_1 + 8) + 4) != 0) {
    FUN_00298c90(local_58);
    if (local_58[0] == 0) {
      local_60 = *(undefined4 **)(param_1 + 8);
      *(undefined **)(param_1 + 8) = &DAT_00421620;
      pQVar5 = (QString *)&local_60;
    }
    else {
      local_80 = *(long *)(param_1 + 8);
      FUN_001945ac();
      puVar7 = *(undefined4 **)(param_1 + 8);
      if (puVar7 != &QArrayData::shared_null) {
        *(undefined4 **)(param_1 + 8) = &QArrayData::shared_null;
        local_60 = puVar7;
        FUN_00198570((QFileInfo *)&local_60);
      }
      pQVar5 = (QString *)&local_80;
      iVar8 = 0;
                    /* try { // try from 002982e0 to 002982f7 has its CatchHandler @ 00298440 */
      while (cVar2 = FUN_00298dcc(local_58), cVar2 != '\0') {
        FUN_00298c30((QString *)&local_78,local_40);
                    /* try { // try from 00298304 to 00298307 has its CatchHandler @ 00298438 */
        QByteArray::QByteArray(aQStack_70,local_38,-1);
                    /* try { // try from 00298314 to 002983d3 has its CatchHandler @ 00298410 */
        cVar2 = QString::startsWith(pQVar5,(QString *)&local_78,1);
        if ((cVar2 != '\0') &&
           (((*(int *)(local_80 + 4) == *(int *)(local_78 + 4) ||
             (sVar3 = FUN_001d9994(pQVar5), sVar3 == 0x2f)) || (*(int *)(local_78 + 4) == 1)))) {
          iVar1 = *(int *)(local_78 + 4);
          if (iVar8 < iVar1) {
            QString::operator=((QString *)(param_1 + 8),(QString *)&local_78);
            QByteArray::QByteArray((QByteArray *)&local_68,local_48,-1);
            uVar6 = *(undefined8 *)(param_1 + 0x10);
            *(undefined8 *)(param_1 + 0x10) = local_68;
            local_68 = uVar6;
            FUN_00198484((QByteArray *)&local_68);
            QByteArray::operator=((QByteArray *)(param_1 + 0x20),aQStack_70);
            QByteArray::QByteArray((QByteArray *)&local_60,local_18,-1);
            puVar7 = *(undefined4 **)(param_1 + 0x18);
            *(undefined4 **)(param_1 + 0x18) = local_60;
            local_60 = puVar7;
            FUN_00198484((QFileInfo *)&local_60);
            iVar8 = iVar1;
          }
        }
        FUN_00198484(aQStack_70);
        FUN_00198570((QString *)&local_78);
      }
    }
    FUN_00198570(pQVar5);
    FUN_00298d1c(local_58);
  }
  return;
}

