// 功能：功能未能确认；可见对 QMutex::lock、QObject::thread 的调用。
// rea decompile_all
// name: QEventLoop::exec
// address: 0x2c7d6c
// body: available
// range: 0x2c7d6c-0x2c7f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEventLoop::exec(QFlags<QEventLoop::ProcessEventsFlag>) */

undefined4 __thiscall QEventLoop::exec(QEventLoop *this,uint param_2)

{
  uint uVar1;
  uint uVar2;
  QObject *pQVar3;
  long lVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  QMutex *local_28;
  long local_20;
  QMutex **ppQStack_18;
  ulong local_10;
  char *local_8;
  
  lVar8 = *(long *)(this + 8);
  local_28 = (QMutex *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x38) + 0x38) + 8) + 0x70);
  if (local_28 != (QMutex *)0x0) {
    QMutex::lock(local_28);
    local_28 = (QMutex *)((ulong)local_28 | 1);
  }
  if (*(char *)(*(long *)(lVar8 + 0x38) + 0x70) == '\0') {
    if (*(char *)(lVar8 + 0x7c) == '\0') {
      local_10 = CONCAT71(local_10._1_7_,1);
      *(undefined1 *)(lVar8 + 0x7c) = 1;
      *(int *)(lVar8 + 0x74) = 0;
      lVar9 = *(long *)(lVar8 + 0x38);
      uVar10 = *(undefined8 *)(lVar8 + 8);
      puVar6 = *(uint **)(lVar9 + 0x10);
      uVar1 = puVar6[1];
      uVar2 = puVar6[2];
      *(int *)(lVar9 + 4) = *(int *)(lVar9 + 4) + 1;
      uVar5 = uVar1 + 1;
      uVar2 = uVar2 & 0x7fffffff;
      local_20 = lVar8;
      ppQStack_18 = &local_28;
      if (*puVar6 < 2) {
        if (uVar2 < uVar5) {
          lVar4 = 8;
          goto LAB_002c7eb8;
        }
        *(undefined8 *)((long)puVar6 + *(long *)(puVar6 + 4) + (long)(int)uVar1 * 8) = uVar10;
      }
      else {
        lVar4 = (ulong)(uVar2 < uVar5) << 3;
LAB_002c7eb8:
        if (uVar2 < uVar5) {
          uVar5 = puVar6[1] + 1;
        }
        else {
          uVar5 = puVar6[2] & 0x7fffffff;
        }
                    /* try { // try from 002c7ec8 to 002c7ecb has its CatchHandler @ 002c7f84 */
        FUN_002c80c0(lVar9 + 0x10,puVar6[1],uVar5,lVar4);
        lVar4 = *(long *)(lVar9 + 0x10);
        *(undefined8 *)(lVar4 + *(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 4) * 8) = uVar10;
      }
      *(int *)(*(long *)(lVar9 + 0x10) + 4) = *(int *)(*(long *)(lVar9 + 0x10) + 4) + 1;
      FUN_0019663c(&local_28);
      pQVar3 = QCoreApplication::self;
      if (QCoreApplication::self != (QObject *)0x0) {
                    /* try { // try from 002c7f00 to 002c7f23 has its CatchHandler @ 002c7f68 */
        lVar9 = QObject::thread(QCoreApplication::self);
        lVar4 = QObject::thread((QObject *)this);
        if (lVar9 == lVar4) {
          QCoreApplication::removePostedEvents(pQVar3,0x14);
        }
      }
      while (*(int *)(lVar8 + 0x74) == 0) {
                    /* try { // try from 002c7ea4 to 002c7ea7 has its CatchHandler @ 002c7f68 */
        processEvents(this,param_2 | 0x24);
      }
      local_10 = local_10 & 0xffffffffffffff00;
      uVar7 = *(undefined4 *)(lVar8 + 0x78);
      FUN_002c7c54(&local_20);
      goto LAB_002c7f3c;
    }
    local_20 = 2;
    ppQStack_18 = (QMutex **)0x0;
    local_10 = 0;
    local_8 = "default";
                    /* try { // try from 002c7dfc to 002c7dff has its CatchHandler @ 002c7f84 */
    QMessageLogger::warning
              ((char *)&local_20,"QEventLoop::exec: instance %p has already called exec()",this);
  }
  uVar7 = 0xffffffff;
LAB_002c7f3c:
  FUN_0019663c(&local_28);
  return uVar7;
}

