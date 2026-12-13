// 功能：功能未能确认；可见对 memcpy、__assert_fail 的调用。
// rea decompile_all
// name: FUN_001c2a98
// address: 0x1c2a98
// body: available
// range: 0x1c2a98-0x1c3513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c2cdc to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c2a98(long param_1,void *param_2,long param_3,long param_4)

{
  uint uVar1;
  void *__dest;
  void *__dest_00;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  undefined *puVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  void *local_da0;
  float afStack_d98 [24];
  float local_d38 [66];
  float local_c30 [66];
  float local_b28 [65];
  float local_a24;
  float local_a20 [64];
  float afStack_920 [64];
  float local_820 [128];
  undefined4 local_620;
  float local_618 [64];
  undefined4 local_518;
  float local_514 [64];
  undefined4 local_414;
  undefined1 auStack_410 [520];
  float local_208 [64];
  undefined4 local_108;
  float local_104 [64];
  undefined4 local_4;
  
  iVar6 = *(int *)(param_1 + 0xd8c4);
  iVar2 = 0;
  if (iVar6 != 0) {
    iVar2 = 0x18 / iVar6;
  }
  uVar8 = 0;
  if (iVar6 != 0) {
    uVar8 = 4 / iVar6;
  }
  if (*(int *)(param_1 + 0xdc34) == 0) {
    puVar10 = &UNK_0021ceb8;
  }
  else {
    puVar10 = &DAT_0021cea8;
  }
  local_da0 = (void *)0x0;
  memcpy((void *)(param_1 + 0x348),param_2,0x100);
  __dest = (void *)(param_1 + 0x48);
  for (iVar3 = 0; iVar3 < 0x40; iVar3 = iVar3 + 1) {
    local_a20[iVar3] = *(float *)((long)__dest + (long)iVar3 * 4) * (float)(&DAT_0021cb60)[iVar3];
    local_a20[iVar3 + 0x40] =
         *(float *)((long)__dest + (long)(iVar3 + 0x40) * 4) * (float)(&DAT_0021cb60)[0x40 - iVar3];
  }
  FUN_001c54a0(local_a20);
  local_618[0] = local_a20[0];
  local_514[0] = 0.0;
  for (iVar3 = 1; iVar3 < 0x40; iVar3 = iVar3 + 1) {
    lVar5 = (long)iVar3;
    local_618[lVar5] = local_a20[lVar5 * 2];
    local_514[lVar5] = local_a20[lVar5 * 2 + 1];
  }
  local_518 = local_a20[1];
  local_414 = 0;
  __dest_00 = (void *)(param_1 + 0x248);
  for (iVar3 = 0; iVar3 < 0x40; iVar3 = iVar3 + 1) {
    local_a20[iVar3] = *(float *)((long)__dest_00 + (long)iVar3 * 4) * (float)(&DAT_0021cb60)[iVar3]
    ;
    local_a20[iVar3 + 0x40] =
         *(float *)((long)__dest_00 + (long)(iVar3 + 0x40) * 4) *
         (float)(&DAT_0021cb60)[0x40 - iVar3];
  }
  FUN_001c54a0(local_a20);
  local_208[0] = local_a20[0];
  local_104[0] = 0.0;
  for (iVar3 = 1; iVar3 < 0x40; iVar3 = iVar3 + 1) {
    lVar5 = (long)iVar3;
    local_208[lVar5] = local_a20[lVar5 * 2];
    local_104[lVar5] = local_a20[lVar5 * 2 + 1];
  }
  local_108 = local_a20[1];
  local_4 = 0;
  iVar3 = *(int *)(param_1 + 0x14) + 1;
  *(int *)(param_1 + 0x14) = iVar3;
  if (iVar6 * 10 == iVar3) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  lVar5 = FUN_001fa590(*(undefined8 *)(param_1 + 0xd8b8));
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("WebRtc_available_read(aec->far_buf_windowed) > 0",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aec/aec_core.c"
                  ,0x424,"EchoSuppression");
  }
  FUN_001fa814(*(undefined8 *)(param_1 + 0xd8b8),&local_da0,auStack_410,1);
  memcpy((void *)(param_1 + 0x9270),local_da0,0x208);
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar4 = (*WebRtcAec_PartitionDelay)(param_1);
    *(undefined4 *)(param_1 + 0xd8a0) = uVar4;
  }
  memcpy(auStack_410,(void *)(param_1 + ((long)(*(int *)(param_1 + 0xd8a0) * 0x41) + 0x124e) * 8),
         0x208);
  (*WebRtcAec_SubbandCoherence)
            (param_1,local_208,local_618,auStack_410,local_a20,local_b28,local_c30,param_1 + 0xdc3c)
  ;
  if (*(short *)(param_1 + 0xd8a8) != 0) {
    memcpy(local_208,local_618,0x208);
  }
  fVar12 = 0.0;
  uVar9 = (ulong)uVar8;
  while( true ) {
    if ((int)(iVar2 + uVar8) <= (int)uVar9) break;
    fVar12 = fVar12 + *(float *)((long)local_c30 +
                                (-(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2));
    uVar9 = (ulong)((int)uVar9 + 1);
  }
  fVar14 = 1.0 - fVar12 / (float)iVar2;
  fVar12 = 0.0;
  for (uVar1 = uVar8; (int)uVar1 < (int)(iVar2 + uVar8); uVar1 = uVar1 + 1) {
    fVar12 = fVar12 + *(float *)((long)local_b28 +
                                (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2));
  }
  fVar12 = fVar12 / (float)iVar2;
  if ((fVar14 < 0.75) && (fVar14 < *(float *)(param_1 + 0xd788))) {
    *(float *)(param_1 + 0xd788) = fVar14;
  }
  if ((fVar12 <= 0.98) || (fVar14 <= 0.9)) {
    if ((fVar12 < 0.95) || (fVar14 < 0.8)) {
      *(undefined2 *)(param_1 + 0xd8a4) = 0;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0xd8a4) = 1;
  }
  if (*(float *)(param_1 + 0xd788) == 1.0) {
    *(undefined2 *)(param_1 + 0xd8a6) = 0;
    *(undefined4 *)(param_1 + 0xd794) =
         *(undefined4 *)(puVar10 + (long)*(int *)(param_1 + 0xd79c) * 4);
    if (*(short *)(param_1 + 0xd8a4) == 1) {
      memcpy(local_d38,local_b28,0x104);
      fVar14 = fVar12;
    }
    else {
      for (uVar9 = 0; (int)uVar9 < 0x41; uVar9 = (ulong)((int)uVar9 + 1)) {
        uVar7 = -(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2;
        *(float *)((long)local_d38 + uVar7) = 1.0 - *(float *)((long)local_c30 + uVar7);
      }
      fVar12 = fVar14;
    }
  }
  else if (*(short *)(param_1 + 0xd8a4) == 1) {
    *(undefined2 *)(param_1 + 0xd8a6) = 0;
    memcpy(local_d38,local_b28,0x104);
    fVar14 = fVar12;
  }
  else {
    *(undefined2 *)(param_1 + 0xd8a6) = 1;
    for (uVar9 = 0; (int)uVar9 < 0x41; uVar9 = (ulong)((int)uVar9 + 1)) {
      uVar7 = -(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2;
      fVar14 = *(float *)((long)local_b28 + uVar7);
      fVar12 = 1.0 - *(float *)((long)local_c30 + uVar7);
      if (fVar14 < fVar12) {
        fVar12 = fVar14;
      }
      *(float *)((long)local_d38 + (-(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2)) = fVar12;
    }
    memcpy(afStack_d98,
           (void *)((long)local_d38 +
                   (-(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2)),
           (long)iVar2 << 2);
    qsort(afStack_d98,(long)iVar2,4,(__compar_fn_t)&LAB_001c12ac);
    fVar14 = afStack_d98[(int)((float)(iVar2 + -1) * 0.75)];
    fVar12 = afStack_d98[(int)((float)(iVar2 + -1) * 0.5)];
  }
  if ((fVar12 < 0.6) && (fVar12 < *(float *)(param_1 + 0xd784))) {
    *(float *)(param_1 + 0xd784) = fVar12;
    *(float *)(param_1 + 0xd780) = fVar12;
    *(undefined4 *)(param_1 + 0xd78c) = 1;
    *(undefined4 *)(param_1 + 0xd790) = 0;
  }
  fVar12 = *(float *)(param_1 + 0xd784) + 0.0008 / (float)*(int *)(param_1 + 0xd8c4);
  if (1.0 <= fVar12) {
    fVar12 = 1.0;
  }
  *(float *)(param_1 + 0xd784) = fVar12;
  fVar12 = *(float *)(param_1 + 0xd788) + 0.0006 / (float)*(int *)(param_1 + 0xd8c4);
  if (1.0 <= fVar12) {
    fVar12 = 1.0;
  }
  *(float *)(param_1 + 0xd788) = fVar12;
  if (*(int *)(param_1 + 0xd78c) == 1) {
    *(int *)(param_1 + 0xd790) = *(int *)(param_1 + 0xd790) + 1;
  }
  if (*(int *)(param_1 + 0xd790) == 2) {
    *(undefined4 *)(param_1 + 0xd78c) = 0;
    *(undefined4 *)(param_1 + 0xd790) = 0;
    fVar13 = *(float *)(&DAT_0021ced8 + (long)*(int *)(param_1 + 0xd79c) * 4);
    dVar11 = log((double)(*(float *)(param_1 + 0xd780) + 1e-10));
    fVar12 = *(float *)(puVar10 + (long)*(int *)(param_1 + 0xd79c) * 4);
    if (fVar12 < fVar13 / ((float)dVar11 + 1e-10)) {
      fVar12 = *(float *)(&DAT_0021ced8 + (long)*(int *)(param_1 + 0xd79c) * 4);
      dVar11 = log((double)(*(float *)(param_1 + 0xd780) + 1e-10));
      fVar12 = fVar12 / ((float)dVar11 + 1e-10);
    }
    *(float *)(param_1 + 0xd794) = fVar12;
  }
  fVar13 = *(float *)(param_1 + 0xd794);
  fVar12 = *(float *)(param_1 + 0xd798);
  if (fVar12 <= fVar13) {
    *(float *)(param_1 + 0xd798) = fVar12 * 0.9 + fVar13 * 0.1;
  }
  else {
    *(float *)(param_1 + 0xd798) = fVar12 * 0.99 + fVar13 * 0.01;
  }
  (*WebRtcAec_OverdriveAndSuppress)(fVar14,param_1,local_d38,local_208);
  memset(local_820,0,0x208);
  (*WebRtcAec_ComfortNoise)(param_1,local_208,local_820,*(undefined8 *)(param_1 + 0xc58),local_d38);
  if (*(int *)(param_1 + 0xd958) == 1) {
    FUN_001c1928(param_1 + 0xd93c,local_208);
  }
  local_a20[0] = local_208[0];
  local_a20[1] = (float)local_108;
  for (uVar8 = 1; (int)uVar8 < 0x40; uVar8 = uVar8 + 1) {
    *(float *)((long)local_a20 +
              (-(ulong)((uVar8 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 | (ulong)(uVar8 * 2) << 2
              )) = local_208[(int)uVar8];
    local_a20[(int)(uVar8 * 2 + 1)] = -local_104[(int)uVar8];
  }
  FUN_001c550c(local_a20);
  for (iVar6 = 0; iVar6 < 0x40; iVar6 = iVar6 + 1) {
    lVar5 = (long)iVar6;
    local_a20[lVar5] =
         local_a20[lVar5] * 0.015625 * (float)(&DAT_0021cb60)[iVar6] +
         *(float *)(param_1 + (lVar5 + 0x35e8) * 4);
    fVar12 = local_a20[iVar6 + 0x40];
    local_a20[iVar6 + 0x40] = fVar12 * 0.015625;
    *(float *)(param_1 + (lVar5 + 0x35e8) * 4) =
         fVar12 * 0.015625 * (float)(&DAT_0021cb60)[0x40 - iVar6];
    fVar12 = local_a20[lVar5];
    if (32767.0 < fVar12) {
      fVar12 = 32767.0;
    }
    else if (fVar12 < -32768.0) {
      fVar12 = -32768.0;
    }
    *(float *)(param_3 + lVar5 * 4) = fVar12;
  }
  if (1 < *(ulong *)(param_1 + 0xd8d0)) {
    FUN_001c181c(local_d38,&local_a24);
    local_a20[0] = local_820[0];
    local_a20[1] = (float)local_620;
    uVar9 = 1;
    while (uVar8 = (uint)uVar9, (int)uVar8 < 0x40) {
      uVar9 = -(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
      *(undefined4 *)
       ((long)local_a20 +
       (-(ulong)((uVar8 & 0x7fffffff) >> 0x1e) & 0xfffffffc00000000 | (ulong)(uVar8 * 2) << 2)) =
           *(undefined4 *)((long)local_820 + uVar9);
      local_a20[(int)(uVar8 * 2 + 1)] = *(float *)((long)local_820 + uVar9 + 4);
      uVar9 = (ulong)(uVar8 + 1);
    }
    FUN_001c550c(local_a20);
    for (uVar9 = 0; uVar9 < *(long *)(param_1 + 0xd8d0) - 1U; uVar9 = uVar9 + 1) {
      uVar7 = 0;
      while (iVar6 = (int)uVar7, iVar6 < 0x40) {
        fVar12 = *(float *)(param_1 + (uVar9 * 0x80 + (long)iVar6) * 4 + 0x448) * local_a24;
        if (uVar9 == 0) {
          uVar7 = -(uVar7 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2;
          fVar14 = *(float *)((long)local_a20 + uVar7) * 0.015625;
          *(float *)((long)local_a20 + uVar7) = fVar14;
          fVar12 = fVar12 + fVar14 * 0.4;
        }
        if (32767.0 < fVar12) {
          fVar12 = 32767.0;
        }
        else if (fVar12 < -32768.0) {
          fVar12 = -32768.0;
        }
        *(float *)(*(long *)(param_4 + uVar9 * 8) + (long)iVar6 * 4) = fVar12;
        uVar7 = (ulong)(iVar6 + 1);
      }
    }
  }
  memcpy(__dest,(void *)(param_1 + 0x148),0x100);
  memcpy(__dest_00,(void *)(param_1 + 0x348),0x100);
  for (uVar9 = 0; uVar9 < *(long *)(param_1 + 0xd8d0) - 1U; uVar9 = uVar9 + 1) {
    lVar5 = param_1 + uVar9 * 0x200;
    memcpy((void *)(lVar5 + 0x448),(void *)(lVar5 + 0x548),0x100);
  }
  memmove((void *)(param_1 + 0x9478),(void *)(param_1 + 0x9270),0x3ef8);
  return;
}

