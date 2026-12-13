// 功能：功能未能确认；可见对 std::__throw_bad_cast、_M_widen_init 的调用。
// rea decompile_all
// name: FUN_001f9ac4
// address: 0x1f9ac4
// body: available
// range: 0x1f9ac4-0x1f9d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f9ac4(float param_1,ulong param_2,long param_3)

{
  bool bVar1;
  long lVar2;
  ostream *poVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ulong local_178 [2];
  long local_168 [30];
  undefined8 auStack_78 [14];
  undefined4 local_4;
  
  local_4 = 1;
  local_178[0] = param_2;
  if (param_2 < 2) {
    lVar2 = FUN_001e641c(local_178,&local_4,"length > 1U");
  }
  else {
    lVar2 = 0;
  }
  if (lVar2 != 0) {
    FUN_001e61f8(local_168,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/window_generator.cc"
                 ,0x33,lVar2);
    FUN_001e6180(local_168);
  }
  if (param_3 == 0) {
    FUN_001e6054((ostream *)local_168,
                 "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/window_generator.cc"
                 ,0x34);
    std::__ostream_insert<char,std::char_traits<char>>
              ((ostream *)local_168,"Check failed: window != nullptr",0x1f);
    plVar4 = *(long **)((long)auStack_78 + *(long *)(local_168[0] + -0x18));
    if (plVar4 == (long *)0x0) {
      std::__throw_bad_cast();
    }
    if ((char)plVar4[7] == '\0') {
      std::ctype<char>::_M_widen_init();
      (**(code **)(*plVar4 + 0x30))(plVar4,10);
    }
    std::ostream::put((char)local_168);
    poVar3 = (ostream *)std::ostream::flush();
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"# ",2);
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    FUN_001e6180(local_168);
  }
  uVar6 = local_178[0] + 1 >> 1;
  fVar9 = 0.0;
  for (uVar5 = 0; uVar5 <= uVar6; uVar5 = uVar5 + 1) {
    fVar7 = ((float)uVar5 * 4.0) / (float)local_178[0] - 1.0;
    fVar8 = 0.0;
    fVar7 = (float)FUN_001fd2c0(fVar7,0,fVar7);
    fVar8 = -fVar8;
    fVar7 = csqrtf(1.0 - fVar7);
    fVar7 = (float)FUN_001f9880(param_1 * 3.1415927 * fVar7,fVar8 * param_1 * 3.1415927);
    fVar9 = fVar9 + fVar7;
    *(float *)(param_3 + uVar5 * 4) = fVar9;
  }
  uVar5 = local_178[0];
  while (uVar5 = uVar5 - 1, uVar6 <= uVar5) {
    lVar2 = (local_178[0] - uVar5) * 4 + -4;
    fVar8 = *(float *)(param_3 + lVar2);
    fVar7 = SQRT(fVar8 / fVar9);
    if (NAN(fVar7)) {
      fVar7 = sqrtf(fVar8 / fVar9);
    }
    *(float *)(param_3 + lVar2) = fVar7;
    *(undefined4 *)(param_3 + uVar5 * 4) =
         *(undefined4 *)(param_3 + (local_178[0] - uVar5) * 4 + -4);
  }
  if ((local_178[0] & 1) != 0) {
    lVar2 = uVar6 * 4 + -4;
    fVar8 = *(float *)(param_3 + lVar2);
    fVar7 = SQRT(fVar8 / fVar9);
    if (NAN(fVar7)) {
      fVar7 = sqrtf(fVar8 / fVar9);
    }
    *(float *)(param_3 + lVar2) = fVar7;
  }
  return;
}

