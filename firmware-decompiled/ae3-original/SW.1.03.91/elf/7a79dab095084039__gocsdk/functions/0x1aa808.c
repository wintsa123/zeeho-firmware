// 功能：功能未能确认；可见对 std::__throw_bad_alloc、memmove 的调用。
// rea decompile_all
// name: FUN_001aa808
// address: 0x1aa808
// body: available
// range: 0x1aa808-0x1aae2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1aac78 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1aade0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aa808(long param_1)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  ulong *puVar5;
  undefined2 *puVar6;
  void *pvVar7;
  long *plVar8;
  ostream *poVar9;
  ulong uVar10;
  undefined8 uVar11;
  size_t __n;
  long lVar12;
  long lVar13;
  void *pvVar14;
  undefined1 auStack_198 [8];
  undefined1 auStack_190 [8];
  undefined2 *local_188;
  undefined2 *local_180;
  undefined2 *local_178;
  ostream aoStack_170 [352];
  ulong local_10;
  ulong local_8;
  
  local_10 = 1;
  iVar4 = FUN_001b353c(param_1 + 8);
  local_8 = (long)iVar4 * 0xa0;
  if (local_10 < (ulong)((long)iVar4 * 0xa0)) {
    puVar5 = &local_8;
  }
  else {
    puVar5 = &local_10;
  }
  uVar10 = *puVar5;
  FUN_001e7cf0(auStack_198,*(undefined8 *)(param_1 + 0x38));
  FUN_001e7cf0(auStack_190,*(undefined8 *)(param_1 + 0x40));
  if (*(ulong *)(param_1 + 0x80) < uVar10) {
    *(ulong *)(param_1 + 0x80) = uVar10;
    local_188 = (undefined2 *)0x0;
    local_180 = (undefined2 *)0x0;
    local_178 = (undefined2 *)0x0;
    if (uVar10 == 0) {
      local_188 = (undefined2 *)0x0;
    }
    else {
      if ((long)uVar10 < 0) {
        std::__throw_bad_alloc();
      }
      local_188 = operator_new(uVar10 << 1);
    }
    local_180 = local_188 + uVar10;
    puVar6 = local_188;
    for (; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    lVar13 = tpidr_el0;
    local_178 = local_180;
    if (*(char *)(lVar13 + 0x40) == '\0') {
      lVar13 = tpidr_el0;
      *(undefined1 *)(lVar13 + 0x40) = 1;
      FUN_00196608(&local_188,(long)local_180 - (long)local_188 >> 1);
      lVar13 = tpidr_el0;
      *(undefined1 *)(lVar13 + 0x40) = 0;
    }
    lVar13 = tpidr_el0;
    if (*(char *)(lVar13 + 0x40) == '\0') {
      lVar13 = tpidr_el0;
      *(undefined1 *)(lVar13 + 0x40) = 1;
      FUN_001978fc(&local_188);
      lVar13 = tpidr_el0;
      *(undefined1 *)(lVar13 + 0x40) = 0;
    }
    uVar11 = *(undefined8 *)(param_1 + 0x80);
    pvVar7 = operator_new(0x78);
    FUN_001e7748();
    *(undefined8 *)((long)pvVar7 + 0x40) = uVar11;
    *(undefined8 *)((long)pvVar7 + 0x48) = 0;
    *(undefined8 *)((long)pvVar7 + 0x50) = 0;
    *(undefined8 *)((long)pvVar7 + 0x58) = 0;
    *(undefined8 *)((long)pvVar7 + 0x60) = 0;
    *(undefined8 *)((long)pvVar7 + 0x68) = 0;
    *(undefined8 *)((long)pvVar7 + 0x70) = 0;
    plVar8 = operator_new(0x960);
    *(long **)((long)pvVar7 + 0x60) = plVar8;
    *(long **)((long)pvVar7 + 0x68) = plVar8;
    *(long **)((long)pvVar7 + 0x70) = plVar8 + 300;
    for (lVar13 = 100; lVar13 != 0; lVar13 = lVar13 + -1) {
      if (plVar8 != (long *)0x0) {
        lVar12 = (long)local_180 - (long)local_188 >> 1;
        *plVar8 = 0;
        plVar8[1] = 0;
        plVar8[2] = 0;
        if (lVar12 == 0) {
          pvVar14 = (void *)0x0;
        }
        else {
          if (lVar12 < 0) {
            std::__throw_bad_alloc();
          }
          pvVar14 = operator_new(lVar12 << 1);
        }
        *plVar8 = (long)pvVar14;
        plVar8[1] = (long)pvVar14;
        plVar8[2] = (long)((long)pvVar14 + lVar12 * 2);
        pvVar14 = (void *)*plVar8;
        __n = (long)local_180 - (long)local_188;
        if ((long)__n >> 1 != 0) {
          memmove(pvVar14,local_188,__n);
        }
        plVar8[1] = (long)pvVar14 + __n;
        lVar12 = tpidr_el0;
        if (*(char *)(lVar12 + 0x40) == '\0') {
          lVar12 = tpidr_el0;
          *(undefined1 *)(lVar12 + 0x40) = 1;
          FUN_00196608(plVar8,plVar8[2] - *plVar8 >> 1);
          lVar12 = tpidr_el0;
          *(undefined1 *)(lVar12 + 0x40) = 0;
        }
        lVar12 = tpidr_el0;
        if (*(char *)(lVar12 + 0x40) == '\0') {
          lVar12 = tpidr_el0;
          *(undefined1 *)(lVar12 + 0x40) = 1;
          FUN_001978fc(plVar8);
          lVar12 = tpidr_el0;
          *(undefined1 *)(lVar12 + 0x40) = 0;
        }
      }
      plVar8 = plVar8 + 3;
    }
    *(undefined8 *)((long)pvVar7 + 0x68) = *(undefined8 *)((long)pvVar7 + 0x70);
    lVar13 = tpidr_el0;
    if (*(char *)(lVar13 + 0x40) == '\0') {
      lVar13 = tpidr_el0;
      *(undefined1 *)(lVar13 + 0x40) = 1;
      FUN_00196608((long)pvVar7 + 0x60,
                   (*(long *)((long)pvVar7 + 0x70) - *(long *)((long)pvVar7 + 0x60) >> 3) *
                   -0x5555555555555555);
      lVar13 = tpidr_el0;
      *(undefined1 *)(lVar13 + 0x40) = 0;
    }
    lVar13 = tpidr_el0;
    if (*(char *)(lVar13 + 0x40) == '\0') {
      lVar13 = tpidr_el0;
      *(undefined1 *)(lVar13 + 0x40) = 1;
      FUN_001978fc((long)pvVar7 + 0x60);
      lVar13 = tpidr_el0;
      *(undefined1 *)(lVar13 + 0x40) = 0;
    }
    cVar3 = FUN_001ab9b8(pvVar7);
    bVar1 = cVar3 == '\0';
    if (bVar1) {
      FUN_001e6054(aoStack_170,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../common_audio/swap_queue.h"
                   ,0x67);
      std::__ostream_insert<char,std::char_traits<char>>
                (aoStack_170,"Check failed: VerifyQueueSlots()",0x20);
      poVar9 = std::endl<char,std::char_traits<char>>(aoStack_170);
      std::operator<<(poVar9,"# ");
      FUN_001e6180(aoStack_170);
    }
    if ((pvVar7 != (void *)0x0) && (pvVar7 == *(void **)(param_1 + 0xb8))) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("!ShouldAbortOnSelfReset<D>::value || p == nullptr || p != data_.ptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0xe9,
                    "void rtc::internal::scoped_ptr_impl<T, D>::reset(T*) [with T = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >; D = rtc::DefaultDeleter<webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> > >]"
                   );
    }
    pvVar14 = *(void **)(param_1 + 0xb8);
    *(undefined8 *)(param_1 + 0xb8) = 0;
    if ((pvVar14 != (void *)0x0) && (pvVar14 != (void *)0x0)) {
      lVar13 = tpidr_el0;
      bVar2 = *(char *)(lVar13 + 0x40) == '\0';
      if (bVar2) {
        lVar13 = tpidr_el0;
        *(undefined1 *)(lVar13 + 0x40) = 1;
      }
      if (bVar2 || bVar1) {
        FUN_0019f7e8((long)pvVar14 + 0x60,
                     (*(long *)((long)pvVar14 + 0x70) - *(long *)((long)pvVar14 + 0x60) >> 3) *
                     -0x5555555555555555,
                     (*(long *)((long)pvVar14 + 0x68) - *(long *)((long)pvVar14 + 0x60) >> 3) *
                     -0x5555555555555555);
        lVar13 = tpidr_el0;
        *(undefined1 *)(lVar13 + 0x40) = 0;
      }
      lVar13 = tpidr_el0;
      bVar2 = *(char *)(lVar13 + 0x40) == '\0';
      if (bVar2) {
        lVar13 = tpidr_el0;
        *(undefined1 *)(lVar13 + 0x40) = 1;
      }
      if (bVar2 || bVar1) {
        FUN_001a01f4((long)pvVar14 + 0x60);
        lVar13 = tpidr_el0;
        *(undefined1 *)(lVar13 + 0x40) = 0;
      }
      lVar12 = *(long *)((long)pvVar14 + 0x68);
      for (lVar13 = *(long *)((long)pvVar14 + 0x60); lVar12 != lVar13; lVar13 = lVar13 + 0x18) {
        FUN_001a8af4(lVar13);
      }
      if (*(void **)((long)pvVar14 + 0x60) != (void *)0x0) {
        operator_delete(*(void **)((long)pvVar14 + 0x60));
      }
      FUN_001e7798(pvVar14);
      operator_delete(pvVar14);
    }
    *(void **)(param_1 + 0xb8) = pvVar7;
    FUN_001a84b0(param_1 + 0x88,*(undefined8 *)(param_1 + 0x80));
    FUN_001a84b0(param_1 + 0xa0,*(undefined8 *)(param_1 + 0x80));
    FUN_001a8af4(&local_188);
  }
  else {
    lVar13 = *(long *)(param_1 + 0xb8);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("impl_.get() != nullptr",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                    ,0x195,
                    "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >; D = rtc::DefaultDeleter<webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> > >; rtc::scoped_ptr<T, D>::element_type = webrtc::SwapQueue<std::__profile::vector<short int>, webrtc::RenderQueueItemVerifier<short int> >]"
                   );
    }
    FUN_001e7cf0(aoStack_170,lVar13);
    *(undefined8 *)(lVar13 + 0x48) = 0;
    *(undefined8 *)(lVar13 + 0x50) = 0;
    *(undefined8 *)(lVar13 + 0x58) = 0;
    FUN_001e7d0c(aoStack_170);
  }
  FUN_001e7d0c(auStack_190);
  FUN_001e7d0c(auStack_198);
  return;
}

