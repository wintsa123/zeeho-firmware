// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001c8464
// address: 0x1c8464
// body: available
// range: 0x1c8464-0x1c8733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c84e8 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1c8534 to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c8464(int *param_1,long *param_2,ulong param_3,ulong param_4)

{
  undefined8 *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  short sVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  short sVar10;
  int *piVar11;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (*param_1 == 8000) {
    if (param_4 != 0x50) {
      return 0xffffffff;
    }
    sVar10 = 8;
  }
  else {
    if (param_4 != 0xa0) {
      return 0xffffffff;
    }
    sVar10 = 0x10;
  }
  iVar4 = param_1[0x51];
  if (iVar4 < param_1[0x4f]) {
    if (param_1[0x50] <= iVar4) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("stt->maxLevel > stt->maxAnalog",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/legacy/analog_agc.c"
                    ,0x8f,"WebRtcAgc_AddMic");
    }
    iVar8 = (int)(short)((short)param_1[0x50] - (short)iVar4);
    uVar3 = 0;
    if (iVar8 != 0) {
      uVar3 = ((short)((short)param_1[0x4f] - (short)iVar4) * 0x1f) / iVar8;
    }
    if (0x1f < (uVar3 & 0xffff)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("targetGainIdx < 32",
                    "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/agc/legacy/analog_agc.c"
                    ,0x96,"WebRtcAgc_AddMic");
    }
    uVar2 = *(ushort *)(param_1 + 0x4d);
    if ((uint)uVar2 < (uVar3 & 0xffff)) {
      *(ushort *)(param_1 + 0x4d) = uVar2 + 1;
    }
    else if ((uVar3 & 0xffff) < (uint)uVar2) {
      *(ushort *)(param_1 + 0x4d) = uVar2 - 1;
    }
    uVar2 = *(ushort *)(&DAT_0021dfd8 + (long)(int)(uint)*(ushort *)(param_1 + 0x4d) * 2);
    for (uVar9 = 0; uVar9 < param_4; uVar9 = uVar9 + 1) {
      for (uVar5 = 0; uVar5 < param_3; uVar5 = uVar5 + 1) {
        lVar7 = param_2[uVar5];
        iVar4 = (int)((int)*(short *)(lVar7 + uVar9 * 2) * (uint)uVar2) >> 0xc;
        if (iVar4 < 0x8000) {
          if (iVar4 < -0x8000) {
            *(undefined2 *)(lVar7 + uVar9 * 2) = 0x8000;
          }
          else {
            *(short *)(lVar7 + uVar9 * 2) = (short)iVar4;
          }
        }
        else {
          *(undefined2 *)(lVar7 + uVar9 * 2) = 0x7fff;
        }
      }
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x4d) = 0;
  }
  if (*(short *)((long)param_1 + 0x12e) < 1) {
    piVar11 = param_1 + 0x31;
  }
  else {
    piVar11 = param_1 + 0x3b;
  }
  for (uVar9 = 0; uVar9 < 10; uVar9 = uVar9 + 1) {
    iVar4 = 0;
    for (sVar6 = 0; sVar6 < sVar10; sVar6 = sVar6 + 1) {
      iVar8 = (int)*(short *)(*param_2 + ((long)sVar6 + (long)sVar10 * uVar9) * 2);
      iVar8 = iVar8 * iVar8;
      if (iVar4 < iVar8) {
        iVar4 = iVar8;
      }
    }
    piVar11[uVar9] = iVar4;
  }
  if (*(short *)((long)param_1 + 0x12e) < 1) {
    piVar11 = param_1 + 0x27;
  }
  else {
    piVar11 = param_1 + 0x2c;
  }
  for (uVar9 = 0; uVar9 < 5; uVar9 = uVar9 + 1) {
    if (*param_1 == 16000) {
      FUN_001fb9a0(*param_2 + uVar9 * 0x40,0x20,&local_20,param_1 + 0xf);
    }
    else {
      puVar1 = (undefined8 *)(*param_2 + uVar9 * 0x20);
      local_20 = *puVar1;
      uStack_18 = puVar1[1];
      local_10 = puVar1[2];
      uStack_8 = puVar1[3];
    }
    iVar4 = FUN_001faae8(&local_20,&local_20,0x10,4);
    piVar11[uVar9] = iVar4;
  }
  if (*(short *)((long)param_1 + 0x12e) == 0) {
    *(undefined2 *)((long)param_1 + 0x12e) = 1;
  }
  else {
    *(undefined2 *)((long)param_1 + 0x12e) = 2;
  }
  FUN_001c9ff8(param_1 + 0x58,*param_2,param_4);
  return 0;
}

