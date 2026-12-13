// 功能：功能未能确认；可见对 memcpy、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001c3550
// address: 0x1c3550
// body: available
// range: 0x1c3550-0x1c3a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c365c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c3550(long param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  void *local_d40;
  long local_d38 [2];
  undefined1 auStack_d28 [512];
  undefined1 auStack_b28 [256];
  void *local_a28;
  undefined1 auStack_a20 [256];
  undefined1 auStack_920 [256];
  float local_820 [66];
  float local_718 [66];
  float local_610 [65];
  float local_50c [65];
  undefined1 auStack_408 [520];
  undefined1 auStack_200 [512];
  
  iVar2 = *(int *)(param_1 + 0xd8c4);
  local_a28 = (void *)0x0;
  local_d40 = (void *)0x0;
  for (uVar3 = 0; uVar3 < 2; uVar3 = uVar3 + 1) {
    local_d38[uVar3] = (long)(auStack_d28 + uVar3 * 0x100);
  }
  for (uVar3 = 0; uVar3 < *(long *)(param_1 + 0xd8d0) - 1U; uVar3 = uVar3 + 1) {
    FUN_001fa814(*(undefined8 *)(param_1 + uVar3 * 8 + 0x28),&local_a28,auStack_920,0x40);
    memcpy((void *)(param_1 + uVar3 * 0x200 + 0x548),local_a28,0x100);
  }
  FUN_001fa814(*(undefined8 *)(param_1 + 0x18),&local_a28,auStack_920,0x40);
  memcpy((void *)(param_1 + 0x148),local_a28,0x100);
  lVar4 = FUN_001fa590(*(undefined8 *)(param_1 + 0xd8b0));
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("WebRtc_available_read(aec->far_buf) > 0",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_core.c"
                  ,0x52b,"ProcessBlock");
  }
  FUN_001fa814(*(undefined8 *)(param_1 + 0xd8b0),&local_d40,auStack_408,1);
  memcpy(auStack_200,(void *)(param_1 + 0x48),0x200);
  FUN_001c21bc(auStack_200,local_610);
  for (uVar3 = 0; uVar3 < 0x41; uVar3 = uVar3 + 1) {
    fVar6 = *(float *)((long)local_d40 + uVar3 * 4);
    fVar5 = *(float *)((long)local_d40 + (uVar3 + 0x41) * 4);
    fVar6 = fVar6 * fVar6 + fVar5 * fVar5;
    lVar4 = param_1 + (uVar3 + 0x210) * 4;
    *(float *)(lVar4 + 8) =
         *(float *)(lVar4 + 8) * 0.9 + (float)*(int *)(param_1 + 0xdc38) * 0.1 * fVar6;
    fVar5 = SQRT(fVar6);
    if (NAN(fVar5)) {
      fVar5 = sqrtf(fVar6);
    }
    local_718[uVar3] = fVar5;
    fVar6 = local_610[uVar3] * local_610[uVar3] + local_50c[uVar3] * local_50c[uVar3];
    lVar4 = param_1 + (uVar3 + 0x250) * 4;
    *(float *)(lVar4 + 0xc) = *(float *)(lVar4 + 0xc) * 0.9 + fVar6 * 0.1;
    fVar5 = SQRT(fVar6);
    if (NAN(fVar5)) {
      fVar5 = sqrtf(fVar6);
    }
    local_820[uVar3] = fVar5;
  }
  iVar1 = *(int *)(param_1 + 0xd8e4);
  if (0x32 < iVar1) {
    for (uVar3 = 0; uVar3 < 0x41; uVar3 = uVar3 + 1) {
      fVar6 = *(float *)(param_1 + uVar3 * 4 + 0x94c);
      fVar5 = *(float *)(param_1 + (uVar3 + 0x294) * 4);
      if (fVar5 <= fVar6) {
        *(float *)(param_1 + (uVar3 + 0x294) * 4) = fVar5 * 1.0002;
      }
      else {
        *(float *)(param_1 + (uVar3 + 0x294) * 4) = (fVar6 + (fVar5 - fVar6) * 0.1) * 1.0002;
      }
    }
  }
  if (iVar1 < iVar2 * 500) {
    *(int *)(param_1 + 0xd8e4) = iVar1 + 1;
    for (uVar3 = 0; uVar3 < 0x41; uVar3 = uVar3 + 1) {
      fVar6 = *(float *)(param_1 + (uVar3 + 0x294) * 4);
      lVar4 = param_1 + uVar3 * 4;
      fVar5 = *(float *)(lVar4 + 0xb54);
      if (fVar6 <= fVar5) {
        *(float *)(param_1 + uVar3 * 4 + 0xb54) = fVar6;
      }
      else {
        *(float *)(lVar4 + 0xb54) = fVar5 * 0.999 + fVar6 * 0.001;
      }
    }
    *(long *)(param_1 + 0xc58) = param_1 + 0xb54;
  }
  else {
    *(long *)(param_1 + 0xc58) = param_1 + 0xa50;
  }
  if ((*(int *)(param_1 + 0xdc04) != 0) &&
     (iVar2 = FUN_001df938(*(undefined8 *)(param_1 + 0xdc08),local_718,0x41), iVar2 == 0)) {
    iVar2 = FUN_001dfd98(*(undefined8 *)(param_1 + 0xdc10),local_820,0x41);
    if (-1 < iVar2) {
      *(int *)(param_1 + ((long)iVar2 + 0x3680) * 4) =
           *(int *)(param_1 + ((long)iVar2 + 0x3680) * 4) + 1;
      *(int *)(param_1 + 0xdbf4) = *(int *)(param_1 + 0xdbf4) + 1;
    }
    if ((*(int *)(param_1 + 0xd9fc) == 1) && (0x4e1 < *(int *)(param_1 + 0xdbf4))) {
      FUN_001c25f8(param_1);
    }
  }
  iVar2 = *(int *)(param_1 + 0xd8ac) + -1;
  *(int *)(param_1 + 0xd8ac) = iVar2;
  if (iVar2 == -1) {
    *(int *)(param_1 + 0xd8ac) = *(int *)(param_1 + 0xdc38) + -1;
  }
  memcpy((void *)(param_1 + 0xc60 + (long)*(int *)(param_1 + 0xd8ac) * 0x104),local_d40,0x104);
  memcpy((void *)(param_1 + 0x2ce0 + (long)*(int *)(param_1 + 0xd8ac) * 0x104),
         (void *)((long)local_d40 + 0x104),0x104);
  FUN_001c222c(*(undefined4 *)(param_1 + 0xd8dc),*(undefined4 *)(param_1 + 0xd8e0),param_1,
               *(undefined4 *)(param_1 + 0xdc38),*(undefined4 *)(param_1 + 0xd8ac),
               *(undefined4 *)(param_1 + 0xd958),*(undefined4 *)(param_1 + 0xdc34),param_1 + 0xc60,
               local_a28,param_1 + 0x848,param_1 + 0x4d60,param_1 + 0xd920,auStack_a20);
  FUN_001c2a98(param_1,auStack_a20,auStack_b28,local_d38);
  if (*(int *)(param_1 + 0xd958) == 1) {
    FUN_001c1928(param_1 + 0xd8e8,local_d40);
    FUN_001c1928(param_1 + 0xd904,local_610);
    FUN_001c275c(param_1);
  }
  FUN_001fa6b8(*(undefined8 *)(param_1 + 0x20),auStack_b28,0x40);
  for (uVar3 = 0; uVar3 < *(long *)(param_1 + 0xd8d0) - 1U; uVar3 = uVar3 + 1) {
    FUN_001fa6b8(*(undefined8 *)(param_1 + uVar3 * 8 + 0x38),auStack_d28 + uVar3 * 0x100,0x40);
  }
  return;
}

