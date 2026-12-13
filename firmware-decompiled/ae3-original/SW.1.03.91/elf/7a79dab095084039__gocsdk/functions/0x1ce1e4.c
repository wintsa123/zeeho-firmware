// 功能：功能未能确认；可见对 std::__throw_bad_cast、_M_widen_init 的调用。
// rea decompile_all
// name: FUN_001ce1e4
// address: 0x1ce1e4
// body: available
// range: 0x1ce1e4-0x1ce49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001ce2b4) */

long * FUN_001ce1e4(long *param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  ostream *poVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  float local_440;
  undefined4 local_43c;
  char local_434;
  long local_430 [30];
  undefined8 auStack_340 [14];
  long local_2d0;
  float local_2c8;
  uint local_2c4;
  undefined8 auStack_1e0 [14];
  long local_170 [30];
  undefined8 auStack_80 [16];
  
  FUN_001c98f0(&local_440);
  cVar1 = local_434;
  if (local_434 == '\0') {
    FUN_001cbc6c(&local_2d0,param_2);
    uVar5 = local_2c4 & 0xff;
    if ((local_2c4 & 0xff) != 0) {
      uVar4 = 0;
      if ((local_2c4 & 0xff) == 0) {
        FUN_001e6054((ostream *)local_170,
                     "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/optional.h"
                     ,0x62);
        std::__ostream_insert<char,std::char_traits<char>>
                  ((ostream *)local_170,"Check failed: has_value_",0x18);
        plVar6 = *(long **)((long)auStack_80 + *(long *)(local_170[0] + -0x18));
        if (plVar6 == (long *)0x0) {
          std::__throw_bad_cast();
        }
        if ((char)plVar6[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          (**(code **)(*plVar6 + 0x30))(plVar6,10);
        }
        std::ostream::put((char)local_170);
        poVar3 = (ostream *)std::ostream::flush();
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"# ",2);
        uVar4 = uVar5;
      }
      if (uVar4 != 0) {
        FUN_001e6180(local_170);
      }
      if (_FUN_001ce49c <= local_2c8) {
        uVar5 = uVar4;
      }
    }
    if (uVar5 == 0) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)((long)param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined1 *)((long)param_1 + 0xc) = 0;
    }
    else {
      *param_1 = local_2d0;
      param_1[1] = CONCAT44(local_2c4,local_2c8);
    }
  }
  else {
    if (local_434 == '\0') {
      FUN_001e6054((ostream *)local_430,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/optional.h"
                   ,0x62);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)local_430,"Check failed: has_value_",0x18);
      plVar6 = *(long **)((long)auStack_340 + *(long *)(local_430[0] + -0x18));
      if (plVar6 == (long *)0x0) {
        std::__throw_bad_cast();
      }
      if ((char)plVar6[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        (**(code **)(*plVar6 + 0x30))(plVar6,10);
      }
      std::ostream::put((char)local_430);
      poVar3 = (ostream *)std::ostream::flush();
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"# ",2);
    }
    cVar2 = '\0';
    if (local_434 == '\0') {
      FUN_001e6054((ostream *)&local_2d0,
                   "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/../../base/optional.h"
                   ,0x62);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)&local_2d0,"Check failed: has_value_",0x18);
      plVar6 = *(long **)((long)auStack_1e0 + *(long *)(local_2d0 + -0x18));
      if (plVar6 == (long *)0x0) {
        std::__throw_bad_cast();
      }
      if ((char)plVar6[7] == '\0') {
        std::ctype<char>::_M_widen_init();
        (**(code **)(*plVar6 + 0x30))(plVar6,10);
      }
      std::ostream::put((char)&local_2d0);
      poVar3 = (ostream *)std::ostream::flush();
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"# ",2);
      cVar2 = cVar1;
    }
    if (cVar2 != '\0') {
      FUN_001e6180(&local_2d0);
    }
    *param_1 = CONCAT44(-local_440,local_43c);
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined1 *)((long)param_1 + 0xc) = 1;
  }
  return param_1;
}

