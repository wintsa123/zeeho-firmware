// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0018b978
// address: 0x18b978
// body: available
// range: 0x18b978-0x18bc5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x18baf0 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0018b978(long *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  undefined8 uVar7;
  int *piVar8;
  long *plVar9;
  ulong uVar10;
  uint unaff_w19;
  int local_38;
  int local_34;
  uint local_30;
  undefined4 uStack_2c;
  undefined1 local_28;
  uint7 uStack_27;
  long local_20;
  int local_18;
  undefined4 uStack_14;
  undefined1 local_10;
  uint7 uStack_f;
  ulong local_8;
  
  plVar9 = param_2;
  while( true ) {
    if (plVar9 == param_2 + 0xc) {
      iVar2 = *(int *)((long)param_2 + 4);
      iVar3 = *(int *)((long)param_2 + 0x1c);
      if (iVar2 == 0) {
        uVar7 = 0xfffffff7;
      }
      else if (iVar3 == 1 || iVar2 == iVar3) {
        cVar6 = *(char *)((long)param_1 + 0x13e);
        cVar5 = '\0';
        if (cVar6 != '\0') {
          if ((param_1[0x24] - param_1[0x23] >> 2) * -0x5555555555555555 == (long)iVar2) {
            if (1 < iVar3) {
              cVar5 = cVar6;
            }
          }
          else {
            cVar5 = cVar6;
          }
        }
        if (cVar5 == '\0') {
          lVar1 = param_2[1];
          param_1[0x13] = *param_2;
          param_1[0x14] = lVar1;
          lVar1 = param_2[3];
          param_1[0x15] = param_2[2];
          param_1[0x16] = lVar1;
          lVar1 = param_2[5];
          param_1[0x17] = param_2[4];
          param_1[0x18] = lVar1;
          lVar1 = param_2[7];
          param_1[0x19] = param_2[6];
          param_1[0x1a] = lVar1;
          lVar1 = param_2[9];
          param_1[0x1b] = param_2[8];
          param_1[0x1c] = lVar1;
          lVar1 = param_2[0xb];
          param_1[0x1d] = param_2[10];
          param_1[0x1e] = lVar1;
          local_38 = (int)param_1[0x13];
          local_34 = (int)param_1[0x16];
          if ((int)param_1[0x16] < (int)param_1[0x13]) {
            piVar8 = &local_34;
          }
          else {
            piVar8 = &local_38;
          }
          iVar2 = *piVar8;
          for (uVar10 = 0;
              (uVar10 < 4 && (unaff_w19 = (&DAT_00215698)[uVar10], (int)unaff_w19 < iVar2));
              uVar10 = uVar10 + 1) {
          }
          if (param_1[0x11] == 0) {
                    /* WARNING: Subroutine does not return */
            __assert_fail("impl_.get() != nullptr",
                          "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                          ,0x195,
                          "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioProcessingImpl::ApmPublicSubmodules; D = rtc::DefaultDeleter<webrtc::AudioProcessingImpl::ApmPublicSubmodules>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioProcessingImpl::ApmPublicSubmodules]"
                         );
          }
          cVar5 = (**(code **)(**(long **)(param_1[0x11] + 8) + 8))();
          cVar6 = '\0';
          if ((cVar5 != '\0') && (cVar6 = cVar5, iVar2 < 0x3e81)) {
            cVar6 = '\0';
          }
          if (cVar6 != '\0') {
            unaff_w19 = 16000;
          }
          uStack_2c = 0;
          local_28 = 0;
          local_20 = (long)((int)(unaff_w19 * 10) / 1000);
          param_1[0x31] = (ulong)unaff_w19;
          param_1[0x32] = (ulong)uStack_27 << 8;
          param_1[0x33] = local_20;
          if (unaff_w19 == 8000) {
            local_18 = 8000;
          }
          else if ((int)param_1[0x19] == 32000) {
            local_18 = 32000;
          }
          else {
            local_18 = 16000;
          }
          uStack_14 = 1;
          local_10 = 0;
          local_8 = (ulong)((long)(local_18 * 10) * 0x10624dd3) >> 0x26;
          param_1[0x1f] = CONCAT44(1,local_18);
          param_1[0x20] = (ulong)uStack_f << 8;
          param_1[0x21] = local_8;
          if (unaff_w19 == 32000) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
            if (unaff_w19 == 48000) {
              bVar4 = true;
            }
          }
          if (bVar4) {
            *(undefined4 *)(param_1 + 0x34) = 16000;
          }
          else {
            *(uint *)(param_1 + 0x34) = unaff_w19;
          }
          local_30 = unaff_w19;
          uVar7 = (**(code **)(*param_1 + 0x128))(param_1);
        }
        else {
          uVar7 = 0xfffffff7;
        }
      }
      else {
        uVar7 = 0xfffffff7;
      }
      return uVar7;
    }
    if (*(int *)((long)plVar9 + 4) < 0) {
      return 0xfffffff7;
    }
    if (*(int *)((long)plVar9 + 4) < 1) {
      bVar4 = false;
    }
    else if ((int)*plVar9 < 1) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    if (bVar4) break;
    plVar9 = plVar9 + 3;
  }
  return 0xfffffff9;
}

