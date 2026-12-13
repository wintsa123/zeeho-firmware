// 功能：QObject：启动 Timer。
// rea decompile_all
// name: QObject::startTimer
// address: 0x2e43ac
// body: available
// range: 0x2e43ac-0x2e4577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::startTimer(int, Qt::TimerType) */

undefined4 __thiscall QObject::startTimer(QObject *this,int param_1,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  QAbstractEventDispatcher *pQVar6;
  undefined8 *puVar7;
  char *pcVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  char local_20 [24];
  char *local_8;
  
  lVar10 = *(long *)(this + 8);
  if (param_1 < 0) {
    pcVar8 = "QObject::startTimer: Timers cannot have negative intervals";
LAB_002e43e8:
    local_8 = "default";
    local_20[0x10] = '\0';
    local_20[0x11] = '\0';
    local_20[0x12] = '\0';
    local_20[0x13] = '\0';
    local_20[0x14] = '\0';
    local_20[0x15] = '\0';
    local_20[0x16] = '\0';
    local_20[0x17] = '\0';
    local_20[8] = '\0';
    local_20[9] = '\0';
    local_20[10] = '\0';
    local_20[0xb] = '\0';
    local_20[0xc] = '\0';
    local_20[0xd] = '\0';
    local_20[0xe] = '\0';
    local_20[0xf] = '\0';
    local_20[0] = '\x02';
    local_20[1] = '\0';
    local_20[2] = '\0';
    local_20[3] = '\0';
    local_20[4] = '\0';
    local_20[5] = '\0';
    local_20[6] = '\0';
    local_20[7] = '\0';
    QMessageLogger::warning(local_20,pcVar8);
    return 0;
  }
  lVar4 = FUN_002e98d0(*(long *)(lVar10 + 0x38) + 0x48);
  if (lVar4 == 0) {
    pcVar8 = "QObject::startTimer: Timers can only be used with threads started with QThread";
    goto LAB_002e43e8;
  }
  lVar4 = thread(this);
  lVar5 = QThread::currentThread();
  if (lVar4 != lVar5) {
    pcVar8 = "QObject::startTimer: Timers cannot be started from another thread";
    goto LAB_002e43e8;
  }
  pQVar6 = (QAbstractEventDispatcher *)FUN_002e98d0(*(long *)(lVar10 + 0x38) + 0x48);
  uVar3 = QAbstractEventDispatcher::registerTimer(pQVar6,param_1,param_3,this);
  if (*(long *)(lVar10 + 0x30) == 0) {
    puVar7 = operator_new(0x30);
    *puVar7 = &QArrayData::shared_null;
    puVar7[1] = &QListData::shared_null;
    puVar7[2] = &QArrayData::shared_null;
    puVar7[3] = &QArrayData::shared_null;
    puVar7[4] = &QListData::shared_null;
    puVar7[5] = &QArrayData::shared_null;
    *(undefined8 **)(lVar10 + 0x30) = puVar7;
  }
  lVar4 = *(long *)(lVar10 + 0x30);
  iVar1 = *(int *)(*(long *)(lVar4 + 0x18) + 4);
  uVar11 = *(uint *)(*(long *)(lVar4 + 0x18) + 8);
  cVar2 = FUN_0019a450();
  lVar10 = *(long *)(lVar4 + 0x18);
  uVar9 = iVar1 + 1;
  uVar11 = uVar11 & 0x7fffffff;
  if (cVar2 == '\0') {
    if (uVar9 <= uVar11) {
      lVar5 = *(long *)(lVar10 + 0x10) + (long)*(int *)(lVar10 + 4) * 4;
      goto LAB_002e4514;
    }
    lVar5 = 8;
  }
  else {
    lVar5 = (ulong)(uVar11 < uVar9) << 3;
  }
  if (uVar11 < uVar9) {
    uVar9 = *(int *)(lVar10 + 4) + 1;
  }
  else {
    uVar9 = *(uint *)(lVar10 + 8) & 0x7fffffff;
  }
  FUN_0019a608(lVar4 + 0x18,*(int *)(lVar10 + 4),uVar9,lVar5);
  lVar5 = *(long *)(lVar4 + 0x18);
  lVar10 = *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 4;
LAB_002e4514:
  *(undefined4 *)(lVar5 + lVar10) = uVar3;
  *(int *)(*(long *)(lVar4 + 0x18) + 4) = *(int *)(*(long *)(lVar4 + 0x18) + 4) + 1;
  return uVar3;
}

