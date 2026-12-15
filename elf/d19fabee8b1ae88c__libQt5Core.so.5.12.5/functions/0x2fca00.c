// 功能：QEventDispatcherUNIXPrivate：设置 SocketNotifierPending。
// rea decompile_all
// name: QEventDispatcherUNIXPrivate::setSocketNotifierPending
// address: 0x2fca00
// body: available
// range: 0x2fca00-0x2fcb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEventDispatcherUNIXPrivate::setSocketNotifierPending(QSocketNotifier*) */

void __thiscall
QEventDispatcherUNIXPrivate::setSocketNotifierPending
          (QEventDispatcherUNIXPrivate *this,QSocketNotifier *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  
  lVar4 = *(long *)(this + 0x98);
  lVar8 = *(long *)(lVar4 + 0x10);
  iVar2 = *(int *)(lVar4 + 4);
  puVar6 = (undefined8 *)(lVar4 + lVar8);
  lVar7 = lVar8 + (long)iVar2 * 8;
  puVar1 = (undefined8 *)(lVar4 + lVar7);
  for (lVar7 = lVar7 - lVar8 >> 5; 0 < lVar7; lVar7 = lVar7 + -1) {
    if (param_1 == (QSocketNotifier *)*puVar6) goto LAB_002fca58;
    if (param_1 == (QSocketNotifier *)puVar6[1]) {
      puVar6 = puVar6 + 1;
      goto LAB_002fca58;
    }
    if (param_1 == (QSocketNotifier *)puVar6[2]) {
      puVar6 = puVar6 + 2;
      goto LAB_002fca58;
    }
    if (param_1 == (QSocketNotifier *)puVar6[3]) {
      puVar6 = puVar6 + 3;
      goto LAB_002fca58;
    }
    puVar6 = puVar6 + 4;
  }
  lVar7 = (long)puVar1 - (long)puVar6 >> 3;
  if (lVar7 == 2) {
LAB_002fcb2c:
    if (param_1 == (QSocketNotifier *)*puVar6) goto LAB_002fca58;
    puVar6 = puVar6 + 1;
LAB_002fcac4:
    if (param_1 == (QSocketNotifier *)*puVar6) goto LAB_002fca58;
  }
  else {
    if (lVar7 == 3) {
      if (param_1 != (QSocketNotifier *)*puVar6) {
        puVar6 = puVar6 + 1;
        goto LAB_002fcb2c;
      }
    }
    else {
      if (lVar7 == 1) goto LAB_002fcac4;
      puVar6 = puVar1;
    }
LAB_002fca58:
    if (puVar1 != puVar6) {
      return;
    }
  }
  uVar9 = *(uint *)(lVar4 + 8);
  cVar3 = FUN_0019a450();
  uVar5 = iVar2 + 1;
  lVar7 = *(long *)(this + 0x98);
  uVar9 = uVar9 & 0x7fffffff;
  if (cVar3 == '\0') {
    if (uVar5 <= uVar9) {
      lVar4 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 8;
      goto LAB_002fcb04;
    }
    lVar4 = 8;
  }
  else {
    lVar4 = (ulong)(uVar9 < uVar5) << 3;
  }
  if (uVar9 < uVar5) {
    uVar5 = *(int *)(lVar7 + 4) + 1;
  }
  else {
    uVar5 = *(uint *)(lVar7 + 8) & 0x7fffffff;
  }
  FUN_002fd8d4(this + 0x98,*(int *)(lVar7 + 4),uVar5,lVar4);
  lVar4 = *(long *)(this + 0x98);
  lVar7 = *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 8;
LAB_002fcb04:
  *(QSocketNotifier **)(lVar4 + lVar7) = param_1;
  *(int *)(*(long *)(this + 0x98) + 4) = *(int *)(*(long *)(this + 0x98) + 4) + 1;
  return;
}

