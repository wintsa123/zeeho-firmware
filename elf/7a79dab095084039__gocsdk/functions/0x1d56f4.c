// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001d56f4
// address: 0x1d56f4
// body: available
// range: 0x1d56f4-0x1d5b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d56f4(long *param_1,undefined8 param_2,long param_3,void *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long local_178 [2];
  long local_168 [44];
  long local_8;
  
  local_8 = param_1[1] - *param_1 >> 2;
  local_178[0] = param_3;
  if (local_8 == param_3) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_001e6f98(&local_8,local_178,"in_buffer_.size() == split_length");
  }
  if (lVar1 != 0) {
    param_1 = local_168;
    FUN_001e61f8(param_1,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/three_band_filter_bank.cc"
                 ,0xa6,lVar1);
    FUN_001e6180(param_1);
  }
  memset(param_4,0,(param_1[1] - *param_1 >> 2) * 0xc);
  for (uVar6 = 0; uVar6 < 3; uVar6 = uVar6 + 1) {
    for (uVar5 = 0; uVar5 < 4; uVar5 = uVar5 + 1) {
      lVar1 = uVar6 + uVar5 * 3;
      lVar2 = param_1[1];
      lVar4 = *param_1;
      lVar3 = tpidr_el0;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_1
                                ), lVar3 != 0)) {
          *(undefined1 *)(lVar3 + 0x38) = 0;
        }
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 0;
      }
      FUN_001d5054(param_1,param_2,lVar2 - lVar4 >> 2,lVar1,*param_1);
      lVar3 = tpidr_el0;
      if (*(char *)(lVar3 + 0x40) == '\0') {
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar3 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 9), lVar3 != 0)) {
          *(undefined1 *)(lVar3 + 0x38) = 0;
        }
        lVar3 = tpidr_el0;
        *(undefined1 *)(lVar3 + 0x40) = 0;
      }
      uVar7 = *(undefined8 *)(param_1[9] + lVar1 * 8);
      lVar1 = tpidr_el0;
      if (*(char *)(lVar1 + 0x40) == '\0') {
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar1 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,param_1
                                ), lVar1 != 0)) {
          *(undefined1 *)(lVar1 + 0x38) = 0;
        }
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 0;
      }
      lVar4 = *param_1;
      lVar3 = param_1[1];
      lVar2 = *param_1;
      lVar1 = tpidr_el0;
      if (*(char *)(lVar1 + 0x40) == '\0') {
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar1 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 3), lVar1 != 0)) {
          *(undefined1 *)(lVar1 + 0x38) = 0;
        }
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 0;
      }
      FUN_001f8814(uVar7,lVar4,lVar3 - lVar2 >> 2,param_1[3]);
      lVar1 = tpidr_el0;
      if (*(char *)(lVar1 + 0x40) == '\0') {
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 1;
        if (__gnu_profile::__get___state()::__state == 2) {
          FUN_00195138();
        }
        if ((__gnu_profile::__get___state()::__state == 0) &&
           (lVar1 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                                 param_1 + 3), lVar1 != 0)) {
          *(undefined1 *)(lVar1 + 0x38) = 0;
        }
        lVar1 = tpidr_el0;
        *(undefined1 *)(lVar1 + 0x40) = 0;
      }
      FUN_001d4e54(param_1[3],param_1[4] - param_1[3] >> 2,uVar6,param_4);
    }
  }
  return;
}

