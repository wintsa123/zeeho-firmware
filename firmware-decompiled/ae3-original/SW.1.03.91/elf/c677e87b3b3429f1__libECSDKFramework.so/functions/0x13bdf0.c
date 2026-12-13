// 功能：功能未能确认；可见对 ECAudioDataArray::clear、ECAudioDelay::waitDelayTime 的调用。
// rea decompile_all
// name: ECSDKFrameWork::ECAudioPlayBuffer::release
// address: 0x13bdf0
// body: available
// range: 0x13bdf0-0x13c1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0013c068) */
/* WARNING: Removing unreachable block (ram,0x0013c078) */
/* ECSDKFrameWork::ECAudioPlayBuffer::release() */

void __thiscall ECSDKFrameWork::ECAudioPlayBuffer::release(ECAudioPlayBuffer *this)

{
  long *plVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  AEvent *local_30;
  long *local_28;
  ECAudioPlayBuffer *local_20;
  undefined8 local_18;
  undefined8 local_10;
  char local_8;
  undefined1 local_7;
  
  *(undefined4 *)(this + 0x1c) = 0;
  lVar6 = *(long *)(this + 0x10);
  lVar9 = lVar6 + 8;
  if (*(long *)(lVar6 + 0x10) == 0) {
LAB_0013be54:
    local_20 = this;
    lVar7 = FUN_0013bc70(lVar6,lVar9);
  }
  else {
    lVar7 = lVar9;
    lVar10 = *(long *)(lVar6 + 0x10);
    do {
      while (*(int *)(lVar10 + 0x20) < *(int *)this) {
        lVar10 = *(long *)(lVar10 + 0x18);
        if (lVar10 == 0) goto LAB_0013be40;
      }
      plVar8 = (long *)(lVar10 + 0x10);
      lVar7 = lVar10;
      lVar10 = *plVar8;
    } while (*plVar8 != 0);
LAB_0013be40:
    bVar4 = lVar9 == lVar7;
    lVar9 = lVar7;
    if ((bVar4) || (*(int *)this < *(int *)(lVar7 + 0x20))) goto LAB_0013be54;
  }
  ECAudioDataArray::clear(*(ECAudioDataArray **)(lVar7 + 0x28));
  ECAudioDelay::waitDelayTime(*(ECAudioDelay **)(this + 0x98));
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
                    /* try { // try from 0013c1ac to 0013c1af has its CatchHandler @ 0013c24c */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
  }
  ECMutex::shareLock((ECMutex *)
                     (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x50
                     ));
  if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
                    /* try { // try from 0013c0d8 to 0013c0db has its CatchHandler @ 0013c1d8 */
    ECSDKFrameContext::ECSDKFrameContext
              ((ECSDKFrameContext *)
               ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
    __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                 &PTR_LOOP_001d15d8);
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._72_8_ != 0)
    goto LAB_0013beb0;
LAB_0013c108:
                    /* try { // try from 0013c130 to 0013c133 has its CatchHandler @ 0013c210 */
    ecLog(0x10,1,"DEBUG","[%s]:%s object is null",
          "ECSDKFrameContext::getInstance()->mAudioPlayerObj","stop");
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x50));
  }
  else {
    if (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._72_8_ == 0)
    goto LAB_0013c108;
LAB_0013beb0:
    if (((ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance & 1) == 0) &&
       (iVar5 = __cxa_guard_acquire(), iVar5 != 0)) {
                    /* try { // try from 0013c0a4 to 0013c0a7 has its CatchHandler @ 0013c264 */
      ECSDKFrameContext::ECSDKFrameContext
                ((ECSDKFrameContext *)
                 ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_guard_release(&ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance);
      __cxa_atexit(ECSDKFrameContext::~ECSDKFrameContext,
                   ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance,
                   &PTR_LOOP_001d15d8);
    }
                    /* try { // try from 0013bed4 to 0013bed7 has its CatchHandler @ 0013c210 */
    (**(code **)(*(long *)ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance.
                          _72_8_ + 0x18))
              (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance._72_8_,
               *(undefined4 *)this);
    ECMutex::shareUnlock
              ((ECMutex *)
               (ECSingleton<ECSDKFrameWork::ECSDKFrameContext>::getInstance()::instance + 0x50));
  }
  local_30 = (AEvent *)0x0;
  local_28 = (long *)0x0;
  plVar8 = operator_new(0x50);
  plVar8[1] = 0x100000001;
  *plVar8 = (long)&PTR___Sp_counted_ptr_inplace_001cd0f0;
                    /* try { // try from 0013bf14 to 0013bf17 has its CatchHandler @ 0013c238 */
  AEvent::AEvent((AEvent *)(plVar8 + 2),0x500,0);
  local_28 = plVar8;
  local_30 = (AEvent *)(**(code **)(*plVar8 + 0x20))(plVar8,&std::_Sp_make_shared_tag::typeinfo);
  local_20 = (ECAudioPlayBuffer *)&local_10;
  local_10._0_1_ = 'a';
  local_10._1_1_ = 'u';
  local_10._2_1_ = 'd';
  local_10._3_1_ = 'i';
  local_10._4_1_ = 'o';
  local_10._5_1_ = 'T';
  local_10._6_1_ = 'y';
  local_10._7_1_ = 'p';
  local_8 = 'e';
  local_18 = 9;
  local_7 = 0;
                    /* try { // try from 0013bf70 to 0013bf73 has its CatchHandler @ 0013c218 */
  AEvent::setInt32(local_30,(string *)&local_20,*(int *)this);
  if (local_20 != (ECAudioPlayBuffer *)&local_10) {
    operator_delete(local_20);
  }
                    /* try { // try from 0013bf88 to 0013bffb has its CatchHandler @ 0013c1f8 */
  lVar9 = ECSDKAudioManager::getInstance();
  (**(code **)(*(long *)(lVar9 + 8) + 0x20))(lVar9 + 8,&local_30);
  lVar6 = *(long *)(this + 0x10);
  lVar9 = lVar6 + 0x68;
  if (*(long *)(lVar6 + 0x70) != 0) {
    lVar7 = lVar9;
    lVar10 = *(long *)(lVar6 + 0x70);
    do {
      while (*(int *)(lVar10 + 0x20) < *(int *)this) {
        lVar10 = *(long *)(lVar10 + 0x18);
        if (lVar10 == 0) goto LAB_0013bfd8;
      }
      plVar8 = (long *)(lVar10 + 0x10);
      lVar7 = lVar10;
      lVar10 = *plVar8;
    } while (*plVar8 != 0);
LAB_0013bfd8:
    bVar4 = lVar9 != lVar7;
    lVar9 = lVar7;
    if ((bVar4) && (*(int *)(lVar7 + 0x20) <= *(int *)this)) goto LAB_0013c000;
  }
  local_20 = this;
  lVar7 = FUN_0013bd30(lVar6 + 0x60,lVar9,(string *)&local_20);
LAB_0013c000:
  plVar8 = local_28;
  *(undefined1 *)(lVar7 + 0x24) = 1;
  if (local_28 != (long *)0x0) {
    plVar1 = local_28 + 1;
    do {
      lVar9 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if ((int)lVar9 == 1) {
      (**(code **)(*local_28 + 0x10))(local_28);
      piVar2 = (int *)((long)plVar8 + 0xc);
      do {
        iVar5 = *piVar2;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = iVar5 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (iVar5 == 1) {
        (**(code **)(*plVar8 + 0x18))(plVar8);
      }
    }
  }
  return;
}

