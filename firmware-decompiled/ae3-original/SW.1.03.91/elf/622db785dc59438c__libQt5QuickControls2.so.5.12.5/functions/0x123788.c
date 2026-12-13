// 功能：调用 QQuickIconImage::nameChanged 处理状态变化。
// rea decompile_all
// name: FUN_00123788
// address: 0x123788
// body: available
// range: 0x123788-0x1238cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 326ce8e2fc96cdebcd226140f89e24c07d4e7efbda2adbf7e6622e1bec8e54e4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00123788(QQuickIconImage *param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  QArrayData *pQVar5;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined2 local_4;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      QQuickIconImage::nameChanged(param_1);
    }
    else if (param_3 == 1) {
      QQuickIconImage::colorChanged(param_1);
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined8 *)param_4[1];
    if ((code *)*puVar2 == QQuickIconImage::nameChanged) {
      if (puVar2[1] == 0) {
        *(undefined4 *)*param_4 = 0;
      }
    }
    else if (((code *)*puVar2 == QQuickIconImage::colorChanged) && (puVar2[1] == 0)) {
      *(undefined4 *)*param_4 = 1;
    }
  }
  else if (param_2 == 1) {
    param_4 = (undefined8 *)*param_4;
    if (param_3 == 0) {
      QQuickIconImage::name();
      pQVar5 = (QArrayData *)*param_4;
      *param_4 = CONCAT44(uStack_c,local_10);
      if (*(int *)pQVar5 != 0) {
        if (*(int *)pQVar5 == -1) {
          return;
        }
        do {
          iVar1 = *(int *)pQVar5;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pQVar5,0x10);
          if (bVar4) {
            *(int *)pQVar5 = iVar1 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (iVar1 + -1 != 0) {
          return;
        }
      }
      QArrayData::deallocate(pQVar5,2,8);
    }
    else if (param_3 == 1) {
      QQuickIconImage::color();
      *(undefined4 *)param_4 = local_10;
      *(ulong *)((long)param_4 + 4) = CONCAT44(uStack_8,uStack_c);
      *(undefined2 *)((long)param_4 + 0xc) = local_4;
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 0) {
      QQuickIconImage::setName(param_1,(QString *)*param_4);
    }
    else if (param_3 == 1) {
      QQuickIconImage::setColor(param_1,(QColor *)*param_4);
    }
  }
  return;
}

