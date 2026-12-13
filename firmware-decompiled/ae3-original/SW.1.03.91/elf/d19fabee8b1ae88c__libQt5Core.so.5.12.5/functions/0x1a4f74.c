// 功能：功能未能确认；可见对 QWaitCondition::wait、pthread_attr_init 的调用。
// rea decompile_all
// name: QThread::start
// address: 0x1a4f74
// body: available
// range: 0x1a4f74-0x1a5287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QThread::start(QThread::Priority) */

void __thiscall QThread::start(QThread *this,uint param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  ulong local_80;
  pthread_t local_78;
  int local_70 [2];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  char *local_48;
  pthread_attr_t pStack_40;
  
  lVar4 = *(long *)(this + 8);
  FUN_0019d4a4(&local_80,lVar4 + 0x70);
  if (*(char *)(lVar4 + 0x7e) != '\0') {
    QWaitCondition::wait
              ((QWaitCondition *)(lVar4 + 0x90),(QMutex *)(local_80 & 0xfffffffffffffffe),
               0xffffffffffffffff);
  }
  if (*(char *)(lVar4 + 0x7c) != '\0') goto LAB_001a5180;
  *(undefined1 *)(lVar4 + 0x7c) = 1;
  *(undefined1 *)(lVar4 + 0x7d) = 0;
  *(undefined1 *)(lVar4 + 0x80) = 0;
  *(undefined4 *)(lVar4 + 0x84) = 0;
  *(undefined1 *)(lVar4 + 0x7f) = 0;
  pthread_attr_init(&pStack_40);
  pthread_attr_setdetachstate(&pStack_40,1);
  *(uint *)(lVar4 + 0x8c) = param_2;
  if (param_2 == 7) {
    pthread_attr_setinheritsched(&pStack_40,0);
  }
  else {
    iVar2 = pthread_attr_getschedpolicy(&pStack_40,local_70);
    if (iVar2 == 0) {
      if (param_2 == 0) {
        local_70[0] = 5;
        local_68 = 0;
      }
      else {
        cVar1 = FUN_001a4b3c(param_2,local_70,&local_68);
        if (cVar1 == '\0') {
          pcVar3 = "QThread::start: Cannot determine scheduler priority range";
          goto LAB_001a5090;
        }
      }
      local_60 = CONCAT44(local_60._4_4_,local_68);
      iVar2 = pthread_attr_setinheritsched(&pStack_40,1);
      if (((iVar2 != 0) || (iVar2 = pthread_attr_setschedpolicy(&pStack_40,local_70[0]), iVar2 != 0)
          ) || (iVar2 = pthread_attr_setschedparam(&pStack_40,(sched_param *)&local_60), iVar2 != 0)
         ) {
        pthread_attr_setinheritsched(&pStack_40,0);
        *(uint *)(lVar4 + 0x8c) = param_2 | 0x80000000;
      }
    }
    else {
      pcVar3 = "QThread::start: Cannot determine default scheduler policy";
LAB_001a5090:
      local_48 = "default";
      local_50 = 0;
      uStack_58 = 0;
      local_60 = 2;
      QMessageLogger::warning((char *)&local_60,pcVar3);
    }
  }
  if ((*(uint *)(lVar4 + 0x88) == 0) ||
     (iVar2 = pthread_attr_setstacksize(&pStack_40,(ulong)*(uint *)(lVar4 + 0x88)), iVar2 == 0)) {
    iVar2 = pthread_create(&local_78,&pStack_40,FUN_001a5620,this);
    if (iVar2 == 1) {
      pthread_attr_setinheritsched(&pStack_40,0);
      iVar2 = pthread_create(&local_78,&pStack_40,FUN_001a5620,this);
    }
    *(pthread_t *)(*(long *)(lVar4 + 0x98) + 0x40) = local_78;
    pthread_attr_destroy(&pStack_40);
    if (iVar2 != 0) {
      local_60 = 2;
      uStack_58 = 0;
      local_48 = "default";
      local_50 = 0;
                    /* try { // try from 001a5230 to 001a5233 has its CatchHandler @ 001a52bc */
      qt_error_string(iVar2);
                    /* try { // try from 001a5240 to 001a5243 has its CatchHandler @ 001a52b8 */
      FUN_00198520(&local_68,local_70);
                    /* try { // try from 001a525c to 001a525f has its CatchHandler @ 001a52b4 */
      QMessageLogger::warning
                ((char *)&local_60,"QThread::start: Thread creation error: %s",
                 CONCAT44(uStack_64,local_68) + *(long *)(CONCAT44(uStack_64,local_68) + 0x10));
      FUN_00198484(&local_68);
      FUN_00198570(local_70);
      *(undefined1 *)(lVar4 + 0x7c) = 0;
      *(undefined1 *)(lVar4 + 0x7d) = 0;
      *(undefined8 *)(*(long *)(lVar4 + 0x98) + 0x40) = 0;
    }
  }
  else {
    local_60 = 2;
    uStack_58 = 0;
    local_50 = 0;
    local_48 = "default";
                    /* try { // try from 001a503c to 001a5097 has its CatchHandler @ 001a52bc */
    qt_error_string(iVar2);
                    /* try { // try from 001a5148 to 001a514b has its CatchHandler @ 001a52ac */
    FUN_00198520(&local_68,local_70);
                    /* try { // try from 001a5164 to 001a5167 has its CatchHandler @ 001a5288 */
    QMessageLogger::warning
              ((char *)&local_60,"QThread::start: Thread stack size error: %s",
               CONCAT44(uStack_64,local_68) + *(long *)(CONCAT44(uStack_64,local_68) + 0x10));
    FUN_00198484(&local_68);
    FUN_00198570(local_70);
    *(undefined1 *)(lVar4 + 0x7c) = 0;
    *(undefined1 *)(lVar4 + 0x7d) = 0;
  }
LAB_001a5180:
  FUN_0019663c(&local_80);
  return;
}

