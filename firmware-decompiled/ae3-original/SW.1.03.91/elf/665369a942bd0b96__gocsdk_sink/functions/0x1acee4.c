// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_001acee4
// address: 0x1acee4
// body: available
// range: 0x1acee4-0x1ad647 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1ad484 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1ad5f4 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001acee4(long *param_1)

{
  bool bVar1;
  int iVar2;
  ulong *puVar3;
  undefined2 *puVar4;
  void *pvVar5;
  long *plVar6;
  ostream *poVar7;
  int extraout_w1;
  ulong uVar8;
  long lVar9;
  size_t __n;
  long lVar10;
  long *plVar11;
  void *pvVar12;
  undefined1 auStack_1c0 [8];
  undefined1 auStack_1b8 [8];
  undefined1 auStack_1b0 [8];
  long *local_1a8;
  long *local_198;
  undefined2 *local_188;
  undefined2 *local_180;
  undefined2 *local_178;
  long local_170 [30];
  undefined8 auStack_80 [14];
  ulong local_10;
  ulong local_8;
  
  local_10 = 1;
  iVar2 = (**(code **)(*param_1 + 0x78))();
  local_8 = (long)iVar2 * 0xa0;
  if (local_10 < (ulong)((long)iVar2 * 0xa0)) {
    puVar3 = &local_8;
  }
  else {
    puVar3 = &local_10;
  }
  uVar8 = *puVar3;
  FUN_001ecd50(auStack_1c0,param_1[7]);
  FUN_001ecd50(auStack_1b8,param_1[8]);
  if ((ulong)param_1[0xb] < uVar8) {
    param_1[0xb] = uVar8;
    local_188 = (undefined2 *)0x0;
    local_180 = (undefined2 *)0x0;
    local_178 = (undefined2 *)0x0;
    if (uVar8 == 0) {
      local_188 = (undefined2 *)0x0;
    }
    else {
      if ((long)uVar8 < 0) {
        std::__throw_bad_alloc();
      }
      local_188 = operator_new(uVar8 << 1);
    }
    local_180 = local_188 + uVar8;
    puVar4 = local_188;
    for (; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    lVar9 = tpidr_el0;
    local_178 = local_180;
    if (*(char *)(lVar9 + 0x40) == '\0') {
      lVar9 = tpidr_el0;
      *(undefined1 *)(lVar9 + 0x40) = 1;
      FUN_0019b668(&local_188,(long)local_180 - (long)local_188 >> 1);
      lVar9 = tpidr_el0;
      *(undefined1 *)(lVar9 + 0x40) = 0;
    }
    lVar9 = tpidr_el0;
    if (*(char *)(lVar9 + 0x40) == '\0') {
      lVar9 = tpidr_el0;
      *(undefined1 *)(lVar9 + 0x40) = 1;
      FUN_0019c95c(&local_188);
      lVar9 = tpidr_el0;
      *(undefined1 *)(lVar9 + 0x40) = 0;
    }
    lVar9 = param_1[0xb];
    pvVar5 = operator_new(0x78);
    FUN_001ec7a8();
    *(long *)((long)pvVar5 + 0x40) = lVar9;
    *(undefined8 *)((long)pvVar5 + 0x48) = 0;
    *(undefined8 *)((long)pvVar5 + 0x50) = 0;
    *(undefined8 *)((long)pvVar5 + 0x58) = 0;
    *(undefined8 *)((long)pvVar5 + 0x60) = 0;
    *(undefined8 *)((long)pvVar5 + 0x68) = 0;
    *(undefined8 *)((long)pvVar5 + 0x70) = 0;
    plVar6 = operator_new(0x960);
    *(long **)((long)pvVar5 + 0x60) = plVar6;
    *(long **)((long)pvVar5 + 0x68) = plVar6;
    *(long **)((long)pvVar5 + 0x70) = plVar6 + 300;
    for (lVar9 = 100; lVar9 != 0; lVar9 = lVar9 + -1) {
      if (plVar6 != (long *)0x0) {
        lVar10 = (long)local_180 - (long)local_188 >> 1;
        *plVar6 = 0;
        plVar6[1] = 0;
        plVar6[2] = 0;
        if (lVar10 == 0) {
          pvVar12 = (void *)0x0;
        }
        else {
          if (lVar10 < 0) {
            std::__throw_bad_alloc();
          }
          pvVar12 = operator_new(lVar10 << 1);
        }
        *plVar6 = (long)pvVar12;
        plVar6[1] = (long)pvVar12;
        plVar6[2] = (long)((long)pvVar12 + lVar10 * 2);
        pvVar12 = (void *)*plVar6;
        __n = (long)local_180 - (long)local_188;
        if ((long)__n >> 1 != 0) {
          memmove(pvVar12,local_188,__n);
        }
        plVar6[1] = (long)pvVar12 + __n;
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          FUN_0019b668(plVar6,plVar6[2] - *plVar6 >> 1);
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
        lVar10 = tpidr_el0;
        if (*(char *)(lVar10 + 0x40) == '\0') {
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 1;
          FUN_0019c95c(plVar6);
          lVar10 = tpidr_el0;
          *(undefined1 *)(lVar10 + 0x40) = 0;
        }
      }
      plVar6 = plVar6 + 3;
    }
    *(undefined8 *)((long)pvVar5 + 0x68) = *(undefined8 *)((long)pvVar5 + 0x70);
    lVar9 = tpidr_el0;
    if (*(char *)(lVar9 + 0x40) == '\0') {
      lVar9 = tpidr_el0;
      *(undefined1 *)(lVar9 + 0x40) = 1;
      FUN_0019b668((long)pvVar5 + 0x60,
                   (*(long *)((long)pvVar5 + 0x70) - *(long *)((long)pvVar5 + 0x60) >> 3) *
                   -0x5555555555555555);
      lVar9 = tpidr_el0;
      *(undefined1 *)(lVar9 + 0x40) = 0;
    }
    lVar9 = tpidr_el0;
    if (*(char *)(lVar9 + 0x40) == '\0') {
      lVar9 = tpidr_el0;
      *(undefined1 *)(lVar9 + 0x40) = 1;
      FUN_0019c95c((long)pvVar5 + 0x60);
      lVar9 = tpidr_el0;
      *(undefined1 *)(lVar9 + 0x40) = 0;
    }
    FUN_001ecd50(auStack_1b0,pvVar5);
    local_198 = *(long **)((long)pvVar5 + 0x68);
    local_1a8 = *(long **)((long)pvVar5 + 0x60);
    while (plVar6 = local_1a8, local_1a8 != local_198) {
      if ((ulong)(local_1a8[2] - *local_1a8 >> 1) < *(ulong *)((long)pvVar5 + 0x40)) {
        FUN_001eb0b4((ostream *)local_170,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/swap_queue.h"
                     ,0xb9);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)local_170,"Check failed: queue_item_verifier_(v)",0x25);
        plVar11 = *(long **)((long)auStack_80 + *(long *)(local_170[0] + -0x18));
        if (plVar11 == (long *)0x0) {
          std::__throw_bad_cast();
        }
        if ((char)plVar11[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          (**(code **)(*plVar11 + 0x30))(plVar11,10);
        }
        std::ostream::put((char)local_170);
        poVar7 = (ostream *)std::ostream::flush();
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,"# ",2);
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      iVar2 = 0;
      if (bVar1) {
        FUN_001eb1e0(local_170);
        iVar2 = extraout_w1;
      }
      lVar9 = tpidr_el0;
      if (*(char *)(lVar9 + 0x40) == '\0') {
        lVar9 = tpidr_el0;
        *(undefined1 *)(lVar9 + 0x40) = 1;
        iVar2 = 1;
      }
      if (iVar2 != 0) {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_0019a198();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar9 = FUN_00197f70(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 (long)pvVar5 + 0x60), lVar9 != 0)) {
          *(long *)(lVar9 + 0x20) = *(long *)(lVar9 + 0x20) + 1;
        }
        lVar9 = tpidr_el0;
        *(undefined1 *)(lVar9 + 0x40) = 0;
      }
      local_1a8 = plVar6 + 3;
    }
    FUN_001ecd6c(auStack_1b0);
    if ((pvVar5 != (void *)0x0) && (pvVar5 == (void *)param_1[0x12])) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0xe9,
                    "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >; D = rtc::DefaultDeleter<webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> > >]"
                   );
    }
    pvVar12 = (void *)param_1[0x12];
    param_1[0x12] = 0;
    if ((pvVar12 != (void *)0x0) && (pvVar12 != (void *)0x0)) {
      lVar9 = tpidr_el0;
      if (*(char *)(lVar9 + 0x40) == '\0') {
        lVar9 = tpidr_el0;
        *(undefined1 *)(lVar9 + 0x40) = 1;
        FUN_001a4848((long)pvVar12 + 0x60,
                     (*(long *)((long)pvVar12 + 0x70) - *(long *)((long)pvVar12 + 0x60) >> 3) *
                     -0x5555555555555555,
                     (*(long *)((long)pvVar12 + 0x68) - *(long *)((long)pvVar12 + 0x60) >> 3) *
                     -0x5555555555555555);
        lVar9 = tpidr_el0;
        *(undefined1 *)(lVar9 + 0x40) = 0;
      }
      lVar9 = tpidr_el0;
      if (*(char *)(lVar9 + 0x40) == '\0') {
        lVar9 = tpidr_el0;
        *(undefined1 *)(lVar9 + 0x40) = 1;
        FUN_001a6254((long)pvVar12 + 0x60);
        lVar9 = tpidr_el0;
        *(undefined1 *)(lVar9 + 0x40) = 0;
      }
      lVar10 = *(long *)((long)pvVar12 + 0x68);
      for (lVar9 = *(long *)((long)pvVar12 + 0x60); lVar10 != lVar9; lVar9 = lVar9 + 0x18) {
        FUN_001aeb54(lVar9);
      }
      if (*(void **)((long)pvVar12 + 0x60) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar12 + 0x60));
      }
      FUN_001ec7f8(pvVar12);
      operator_delete(pvVar12);
    }
    param_1[0x12] = (long)pvVar5;
    FUN_001ae510(param_1 + 0xc,param_1[0xb]);
    FUN_001ae510(param_1 + 0xf,param_1[0xb]);
    FUN_001aeb54(&local_188);
  }
  else {
    lVar9 = param_1[0x12];
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >; D = rtc::DefaultDeleter<webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> > >; rtc::scoped_ptr<T, D>::element_type = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >]"
                   );
    }
    FUN_001ecd50(local_170,lVar9);
    *(undefined8 *)(lVar9 + 0x48) = 0;
    *(undefined8 *)(lVar9 + 0x50) = 0;
    *(undefined8 *)(lVar9 + 0x58) = 0;
    FUN_001ecd6c(local_170);
  }
  FUN_001ecd6c(auStack_1b8);
  FUN_001ecd6c(auStack_1c0);
  return;
}

