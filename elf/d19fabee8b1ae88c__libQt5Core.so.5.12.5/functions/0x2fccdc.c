// 功能：QEventDispatcherUNIX：注销 SocketNotifier。
// rea decompile_all
// name: QEventDispatcherUNIX::unregisterSocketNotifier
// address: 0x2fccdc
// body: available
// range: 0x2fccdc-0x2fce4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEventDispatcherUNIX::unregisterSocketNotifier(QSocketNotifier*) */

void __thiscall
QEventDispatcherUNIX::unregisterSocketNotifier(QEventDispatcherUNIX *this,QSocketNotifier *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  QSocketNotifier *pQVar7;
  long lVar8;
  long lVar9;
  uint local_24;
  char local_20 [24];
  char *local_8;
  
  local_24 = QSocketNotifier::socket(param_1);
  iVar1 = QSocketNotifier::type(param_1);
  lVar9 = *(long *)(this + 8);
  lVar6 = *(long *)(lVar9 + 0x98);
  if (0 < *(int *)(lVar6 + 4)) {
    lVar8 = *(long *)(lVar6 + 0x10);
    puVar2 = (undefined8 *)(lVar6 + lVar8 + -8);
    do {
      puVar2 = puVar2 + 1;
      if (puVar2 == (undefined8 *)(lVar6 + lVar8 + (long)*(int *)(lVar6 + 4) * 8))
      goto LAB_002fcd80;
    } while ((QSocketNotifier *)*puVar2 != param_1);
    uVar3 = (long)puVar2 - (lVar6 + lVar8) >> 3;
    if (-1 < (int)uVar3) {
      uVar3 = -(uVar3 >> 0x1f & 1) & 0xfffffff800000000 | (uVar3 & 0xffffffff) << 3;
      FUN_002fdae0(lVar9 + 0x98,lVar6 + lVar8 + uVar3,lVar6 + uVar3 + 8 + lVar8);
    }
  }
LAB_002fcd80:
  lVar6 = lVar9 + 0x90;
  FUN_002fd2b4(lVar6);
  plVar4 = (long *)FUN_002fd388(lVar6,&local_24,0);
  lVar8 = *plVar4;
  FUN_002fd2b4(lVar6);
  if (*(long *)(lVar9 + 0x90) != lVar8) {
    lVar9 = lVar8 + (long)iVar1 * 8;
    pQVar7 = *(QSocketNotifier **)(lVar9 + 0x10);
    if (pQVar7 != (QSocketNotifier *)0x0) {
      if (pQVar7 == param_1) {
        *(undefined8 *)(lVar9 + 0x10) = 0;
        if (((*(long *)(lVar8 + 0x10) == 0) && (*(long *)(lVar8 + 0x18) == 0)) &&
           (*(long *)(lVar8 + 0x20) == 0)) {
          FUN_002fd3bc(lVar6,lVar8);
        }
      }
      else {
        local_20[0] = '\x02';
        local_20[1] = '\0';
        local_20[2] = '\0';
        local_20[3] = '\0';
        local_20[4] = '\0';
        local_20[5] = '\0';
        local_20[6] = '\0';
        local_20[7] = '\0';
        local_20[8] = '\0';
        local_20[9] = '\0';
        local_20[10] = '\0';
        local_20[0xb] = '\0';
        local_20[0xc] = '\0';
        local_20[0xd] = '\0';
        local_20[0xe] = '\0';
        local_20[0xf] = '\0';
        local_20[0x10] = '\0';
        local_20[0x11] = '\0';
        local_20[0x12] = '\0';
        local_20[0x13] = '\0';
        local_20[0x14] = '\0';
        local_20[0x15] = '\0';
        local_20[0x16] = '\0';
        local_20[0x17] = '\0';
        local_8 = "default";
        uVar5 = FUN_002fc2e0(iVar1);
        QMessageLogger::warning
                  (local_20,"%s: Multiple socket notifiers for same socket %d and type %s",
                   "virtual void QEventDispatcherUNIX::unregisterSocketNotifier(QSocketNotifier*)",
                   (ulong)local_24,uVar5);
      }
    }
  }
  return;
}

