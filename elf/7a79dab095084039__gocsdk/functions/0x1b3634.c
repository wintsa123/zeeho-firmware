// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001b3634
// address: 0x1b3634
// body: available
// range: 0x1b3634-0x1b3cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1b3948 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001b3634(long *param_1)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  char cVar12;
  code *pcVar13;
  ulong local_10 [2];
  
  cVar12 = *(char *)((long)param_1 + 0x21);
  if (cVar12 == '\0') {
    uVar7 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x50))(param_1);
    *(int *)((long)param_1 + 0x24) = iVar3;
    if ((int)(param_1[2] - param_1[1] >> 3) < iVar3) {
      plVar1 = param_1 + 1;
      uVar11 = (ulong)iVar3;
      local_10[1] = 0;
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        cVar2 = cVar12;
      }
      else {
        cVar2 = '\0';
      }
      if (cVar2 != '\0') {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1)
           , lVar5 != 0)) {
          *(undefined1 *)(lVar5 + 0x38) = 0;
        }
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      if ((ulong)(param_1[3] - param_1[1] >> 3) < uVar11) {
        lVar5 = tpidr_el0;
        if (*(char *)(lVar5 + 0x40) == '\0') {
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 1;
          cVar2 = cVar12;
        }
        else {
          cVar2 = '\0';
        }
        if (cVar2 != '\0') {
          lVar5 = param_1[2];
          lVar8 = param_1[1];
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar6 = FUN_00191fc8(__gnu_profile::__get__S_vector_size()::_S_vector_size,plVar1),
             lVar6 != 0)) {
            local_10[0] = (long)iVar3;
            *(long *)(lVar6 + 0x60) =
                 (long)((float)(ulong)(long)(int)(lVar5 - lVar8 >> 3) +
                       (float)*(ulong *)(lVar6 + 0x60));
            *(long *)(lVar6 + 0x58) = *(long *)(lVar6 + 0x58) + 1;
            puVar9 = (ulong *)(lVar6 + 0x20);
            if (*(ulong *)(lVar6 + 0x20) < (ulong)(long)iVar3) {
              puVar9 = local_10;
            }
            *(ulong *)(lVar6 + 0x20) = *puVar9;
          }
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 0;
        }
        lVar5 = tpidr_el0;
        if (*(char *)(lVar5 + 0x40) == '\0') {
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 1;
          cVar2 = cVar12;
        }
        else {
          cVar2 = '\0';
        }
        if (cVar2 != '\0') {
          lVar5 = param_1[2];
          lVar8 = param_1[1];
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar6 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   plVar1), lVar6 != 0)) {
            *(long *)(lVar6 + 0x28) = *(long *)(lVar6 + 0x28) + (lVar5 - lVar8 >> 3);
          }
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 0;
        }
      }
      lVar5 = param_1[1];
      uVar10 = param_1[2] - lVar5 >> 3;
      if (uVar10 < uVar11) {
        FUN_001b45d8(plVar1,lVar5 + (param_1[2] - lVar5 & 0xfffffffffffffff8U),uVar11 - uVar10,
                     local_10 + 1);
      }
      else if (uVar11 < uVar10) {
        param_1[2] = lVar5 + uVar11 * 8;
      }
    }
    if ((int)(param_1[2] - param_1[1] >> 3) < *(int *)((long)param_1 + 0x24)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("static_cast<int>(handles_.size()) >= num_handles_",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/processing_component.cc"
                    ,0x4d,"virtual int webrtc::ProcessingComponent::Initialize()");
    }
    for (iVar3 = 0; iVar3 < *(int *)((long)param_1 + 0x24); iVar3 = iVar3 + 1) {
      plVar1 = param_1 + 1;
      lVar8 = (long)iVar3;
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        cVar2 = cVar12;
      }
      else {
        cVar2 = '\0';
      }
      if (cVar2 != '\0') {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1)
           , lVar5 != 0)) {
          *(undefined1 *)(lVar5 + 0x38) = 0;
        }
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      if (*(long *)(param_1[1] + lVar8 * 8) == 0) {
        lVar5 = tpidr_el0;
        if (*(char *)(lVar5 + 0x40) == '\0') {
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 1;
          cVar2 = cVar12;
        }
        else {
          cVar2 = '\0';
        }
        if (cVar2 != '\0') {
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   plVar1), lVar5 != 0)) {
            *(undefined1 *)(lVar5 + 0x38) = 0;
          }
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 0;
        }
        lVar5 = param_1[1];
        uVar7 = (**(code **)(*param_1 + 0x30))(param_1);
        *(undefined8 *)(lVar5 + lVar8 * 8) = uVar7;
        lVar5 = tpidr_el0;
        if (*(char *)(lVar5 + 0x40) == '\0') {
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 1;
          cVar2 = cVar12;
        }
        else {
          cVar2 = '\0';
        }
        if (cVar2 != '\0') {
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   plVar1), lVar5 != 0)) {
            *(undefined1 *)(lVar5 + 0x38) = 0;
          }
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 0;
        }
        if (*(long *)(param_1[1] + lVar8 * 8) == 0) {
          return 0xfffffffe;
        }
      }
      pcVar13 = *(code **)(*param_1 + 0x38);
      lVar5 = tpidr_el0;
      if (*(char *)(lVar5 + 0x40) == '\0') {
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 1;
        cVar2 = cVar12;
      }
      else {
        cVar2 = '\0';
      }
      if (cVar2 != '\0') {
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,plVar1)
           , lVar5 != 0)) {
          *(undefined1 *)(lVar5 + 0x38) = 0;
        }
        lVar5 = tpidr_el0;
        *(undefined1 *)(lVar5 + 0x40) = 0;
      }
      iVar4 = (*pcVar13)(param_1,*(undefined8 *)(param_1[1] + lVar8 * 8));
      if (iVar4 != 0) {
        pcVar13 = *(code **)(*param_1 + 0x58);
        lVar5 = tpidr_el0;
        if (*(char *)(lVar5 + 0x40) == '\0') {
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 1;
        }
        else {
          cVar12 = '\0';
        }
        if (cVar12 != '\0') {
          if (__gnu_profile::__get___state()::__state == 2) {
            FUN_00195138();
          }
          if ((__gnu_profile::__get___state()::__state == 0) &&
             (lVar5 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                   plVar1), lVar5 != 0)) {
            *(undefined1 *)(lVar5 + 0x38) = 0;
          }
          lVar5 = tpidr_el0;
          *(undefined1 *)(lVar5 + 0x40) = 0;
        }
        uVar7 = (*pcVar13)(param_1,*(undefined8 *)(*plVar1 + lVar8 * 8));
        return uVar7;
      }
    }
    *(undefined1 *)(param_1 + 4) = 1;
    uVar7 = (**(code **)(*param_1 + 0x28))(param_1);
  }
  return uVar7;
}

