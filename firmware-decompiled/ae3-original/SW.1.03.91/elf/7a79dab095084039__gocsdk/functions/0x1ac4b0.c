// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_001ac4b0
// address: 0x1ac4b0
// body: available
// range: 0x1ac4b0-0x1ac69b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ac4b0(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  ulong unaff_x20;
  long lVar2;
  undefined4 uVar3;
  undefined1 auStack_168 [356];
  undefined4 local_4;
  
  local_4 = 0;
  if (*param_1 == 0) {
    lVar1 = FUN_001e641c(param_1,&local_4,"freqs_ > 0u");
  }
  else {
    lVar1 = 0;
  }
  if (lVar1 == 0) {
    unaff_x20 = 0;
    goto LAB_001ac678;
  }
  FUN_001e61f8(auStack_168,
               "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/intelligibility/intelligibility_enhancer.cc"
               ,0x168,lVar1);
  FUN_001e6180(auStack_168);
  do {
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar1 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               param_1 + 0x2b), lVar1 != 0)) {
        *(undefined1 *)(lVar1 + 0x38) = 0;
      }
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    lVar2 = param_1[0x2b];
    lVar1 = tpidr_el0;
    if (*(char *)(lVar1 + 0x40) == '\0') {
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 1;
      if (__gnu_profile::__get___state()::__state == 2) {
        FUN_00195138();
      }
      if ((__gnu_profile::__get___state()::__state == 0) &&
         (lVar1 = FUN_00192f10(__gnu_profile::__get__S_vector_to_list()::_S_vector_to_list,
                               lVar2 + unaff_x20 * 0x18), lVar1 != 0)) {
        *(undefined1 *)(lVar1 + 0x38) = 0;
      }
      lVar1 = tpidr_el0;
      *(undefined1 *)(lVar1 + 0x40) = 0;
    }
    uVar3 = FUN_001ac1b4(*(undefined8 *)(lVar2 + unaff_x20 * 0x18),param_2,*param_1);
    *(undefined4 *)(param_3 + unaff_x20 * 4) = uVar3;
    unaff_x20 = unaff_x20 + 1;
LAB_001ac678:
  } while (unaff_x20 < (ulong)param_1[3]);
  return;
}

