// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_00188394
// address: 0x188394
// body: available
// range: 0x188394-0x18852f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1884d0 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00188394(long param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined1 auStack_68 [8];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  int local_30;
  int iStack_2c;
  undefined8 uStack_28;
  long local_20;
  int local_18;
  int local_14;
  undefined8 local_10;
  long local_8;
  
  FUN_001e7cf0(auStack_68,param_1 + 8);
  if (param_2 == 0) {
    iVar3 = -5;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x1e28);
    bVar2 = iVar3 != 8000 && iVar3 != 16000;
    if (iVar3 != 8000 && iVar3 != 16000) {
      if (iVar3 == 32000) {
        bVar2 = false;
      }
      else if (iVar3 == 48000) {
        bVar2 = false;
      }
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      iVar3 = -7;
    }
    else if (iVar3 == *(int *)(param_1 + 0x98)) {
      iVar1 = *(int *)(param_2 + 0x1e2c);
      if (iVar1 < 1) {
        iVar3 = -9;
      }
      else {
        local_60 = *(undefined8 *)(param_1 + 0x98);
        uStack_58 = *(undefined8 *)(param_1 + 0xa0);
        local_50 = *(undefined8 *)(param_1 + 0xa8);
        uStack_48 = *(undefined8 *)(param_1 + 0xb0);
        local_40 = *(undefined8 *)(param_1 + 0xb8);
        uStack_38 = *(undefined8 *)(param_1 + 0xc0);
        uStack_28 = *(undefined8 *)(param_1 + 0xd0);
        local_10 = *(undefined8 *)(param_1 + 0xe8);
        local_20 = (long)((iVar3 * 10) / 1000);
        _local_30 = CONCAT44(iVar1,iVar3);
        local_18 = iVar3;
        local_14 = iVar1;
        local_8 = local_20;
        iVar3 = FUN_00187d54(param_1,&local_60);
        if (iVar3 == 0) {
          if (*(long *)(param_2 + 0x1e20) == *(long *)(param_1 + 0xd8)) {
            if (*(long *)(param_1 + 0x1b0) == 0) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("impl_.get() != nullptr",
                            "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/scoped_ptr.h"
                            ,0x195,
                            "rtc::scoped_ptr<T, D>::element_type* rtc::scoped_ptr<T, D>::operator->() const [with T = webrtc::AudioBuffer; D = rtc::DefaultDeleter<webrtc::AudioBuffer>; rtc::scoped_ptr<T, D>::element_type = webrtc::AudioBuffer]"
                           );
            }
            FUN_001c5d2c(*(long *)(param_1 + 0x1b0),param_2);
            iVar3 = FUN_00187fac(param_1);
          }
          else {
            iVar3 = -8;
          }
        }
      }
    }
    else {
      iVar3 = -7;
    }
  }
  FUN_001e7d0c(auStack_68);
  return iVar3;
}

