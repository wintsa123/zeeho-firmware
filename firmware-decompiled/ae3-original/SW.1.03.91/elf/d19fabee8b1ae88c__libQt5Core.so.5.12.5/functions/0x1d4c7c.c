// 功能：功能未能确认；可见对 QStringRef::mid、QStringRef::toInt 的调用。
// rea decompile_all
// name: FUN_001d4c7c
// address: 0x1d4c7c
// body: available
// range: 0x1d4c7c-0x1d4f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d4c7c(long param_1,uint param_2,undefined1 *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  bool local_11;
  undefined4 local_10 [3];
  int local_4;
  
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  if (4 < iVar5) {
    local_11 = false;
    iVar2 = (int)param_1;
    QStringRef::mid(iVar2,0);
    iVar3 = QStringRef::toInt((QStringRef *)local_10,&local_11,10);
    if (local_11 != false) {
      QStringRef::mid(iVar2,3);
      iVar4 = QStringRef::toInt((QStringRef *)local_10,&local_11,10);
      if (local_11 != false) {
        if (iVar5 == 5) {
          iVar5 = 0;
          iVar7 = 0;
        }
        else {
          sVar1 = FUN_001d99a8(param_1,5);
          if ((sVar1 == 0x2c) || (sVar1 = FUN_001d99a8(param_1,5), sVar1 == 0x2e)) {
            if (param_2 == 0) {
              return 0xffffffff;
            }
            QStringRef::mid(iVar2,6);
            lVar6 = QStringRef::toLong((QStringRef *)local_10,&local_11,10);
            if (local_11 == false) {
              return 0xffffffff;
            }
            dVar9 = pow(10.0,(double)local_4);
            fVar8 = (float)((double)lVar6 / dVar9) * 60.0;
            fVar10 = (float)(int)fVar8;
            iVar7 = (int)fVar10;
            dVar9 = (double)(fVar8 - fVar10);
          }
          else {
            QStringRef::mid(iVar2,6);
            iVar7 = QStringRef::toInt((QStringRef *)local_10,&local_11,10);
            if (local_11 == false) {
              return 0xffffffff;
            }
            if ((iVar5 < 9) ||
               ((sVar1 = FUN_001d99a8(param_1,8), sVar1 != 0x2c &&
                (sVar1 = FUN_001d99a8(param_1,8), sVar1 != 0x2e)))) {
              iVar5 = 0;
              goto LAB_001d4dec;
            }
            QStringRef::mid(iVar2,9);
            if (local_4 == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = QStringRef::toInt((QStringRef *)local_10,&local_11,10);
            }
            if (local_11 == false) {
              return 0xffffffff;
            }
            dVar9 = pow(10.0,(double)local_4);
            dVar9 = (double)iVar5 / dVar9;
          }
          iVar5 = FUN_00196578(dVar9 * 1000.0);
          if (0x3e6 < iVar5) {
            iVar5 = 999;
          }
        }
LAB_001d4dec:
        if ((param_2 & 0xfffffff7) == 1 && iVar3 == 0x18) {
          if ((iVar7 == 0 && iVar4 == 0) && (iVar5 == 0)) {
            if (param_3 != (undefined1 *)0x0) {
              *param_3 = 1;
            }
            iVar3 = 0;
          }
          else {
            iVar3 = 0x18;
          }
        }
        QTime::QTime((QTime *)local_10,iVar3,iVar4,iVar7,iVar5);
        return local_10[0];
      }
    }
  }
  return 0xffffffff;
}

