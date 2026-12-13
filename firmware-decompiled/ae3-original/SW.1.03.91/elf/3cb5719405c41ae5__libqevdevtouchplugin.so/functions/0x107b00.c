// 功能：功能未能确认；可见对 QTransform::QTransform、QMutex::QMutex 的调用。
// rea decompile_all
// name: FUN_00107b00
// address: 0x107b00
// body: available
// range: 0x107b00-0x107cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9c4155ec6fd3694ab75863c76a5f686171c670eb33cef45bad992fbc4d226a20
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107b00(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  QString *pQVar4;
  long lVar5;
  undefined *local_8;
  
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  param_1[2] = &QListData::shared_null;
  param_1[3] = &QListData::shared_null;
  *param_1 = param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[4] = &QHashData::shared_null;
  param_1[5] = &QHashData::shared_null;
  param_1[6] = 0xffffffff;
  param_1[7] = 0xffffffff00000000;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = &QArrayData::shared_null;
  param_1[0x10] = &QArrayData::shared_null;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((long)param_1 + 0x89) = 0;
  QTransform::QTransform((QTransform *)(param_1 + 0x12));
  *(undefined1 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = &QArrayData::shared_null;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined4 *)((long)param_1 + 0x10c) = 0;
  QMutex::QMutex((QMutex *)(param_1 + 0x22),0);
  pQVar4 = (QString *)FUN_00106e54(param_3);
  lVar5 = *param_3;
  iVar1 = *(int *)(lVar5 + 0xc);
  for (; pQVar4 != (QString *)(lVar5 + 0x10 + (long)iVar1 * 8); pQVar4 = pQVar4 + 8) {
    local_8 = &DAT_0010d688;
    cVar2 = operator==(pQVar4,(QString *)&local_8);
    FUN_00106e08((QString *)&local_8);
    if (cVar2 == '\0') {
      local_8 = &DAT_0010d6c0;
      cVar2 = operator==(pQVar4,(QString *)&local_8);
      FUN_00106e08((QString *)&local_8);
      if (cVar2 == '\0') {
        local_8 = &DAT_0010d6f0;
        cVar2 = QString::startsWith(pQVar4,(QString *)&local_8,1);
        FUN_00106e08((QString *)&local_8);
        if (cVar2 != '\0') {
          QString::mid((int)pQVar4,0xb);
          uVar3 = QString::toInt((bool *)&local_8,0);
          *(undefined4 *)((long)param_1 + 0x10c) = uVar3;
          FUN_00106e08((QString *)&local_8);
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x21) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x11) = 1;
    }
  }
  return;
}

