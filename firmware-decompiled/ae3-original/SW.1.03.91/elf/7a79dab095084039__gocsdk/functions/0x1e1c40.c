// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001e1c40
// address: 0x1e1c40
// body: available
// range: 0x1e1c40-0x1e2057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e1c8c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1e1cb8 to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001e1c40(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined2 uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  short local_218 [68];
  short local_190 [64];
  undefined2 local_110;
  short local_108 [68];
  short local_80 [64];
  
  uVar3 = (uint)(short)(0xf - *(short *)(param_1 + 0x36b8));
  if ((int)uVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("shiftFromNearToNoise >= 0",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aecm/aecm_core_c.c"
                  ,0x291,"ComfortNoise");
  }
  if (0xf < (int)uVar3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("shiftFromNearToNoise < 16",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/../modules/audio_processing/aecm/aecm_core_c.c"
                  ,0x292,"ComfortNoise");
  }
  if (*(short *)(param_1 + 0x434c) < 100) {
    *(short *)(param_1 + 0x434c) = *(short *)(param_1 + 0x434c) + 1;
    lVar9 = 6;
  }
  else {
    lVar9 = 9;
  }
  for (iVar7 = 0; iVar7 < 0x41; iVar7 = (int)(short)((short)iVar7 + 1)) {
    iVar4 = (uint)*(ushort *)(param_2 + (long)(short)iVar7 * 2) << (ulong)(uVar3 & 0x1f);
    if (iVar4 < *(int *)(param_1 + ((long)iVar7 + 0x1010) * 4)) {
      *(undefined4 *)(param_1 + ((long)iVar7 + 0x1000) * 4 + 0x144) = 0;
      iVar2 = *(int *)(param_1 + ((long)iVar7 + 0x1010) * 4);
      if (iVar2 < 1 << lVar9) {
        lVar1 = param_1 + ((long)iVar7 + 0x1090) * 4;
        iVar4 = *(int *)(lVar1 + 8) + 1;
        *(int *)(lVar1 + 8) = iVar4;
        if (4 < iVar4) {
          lVar1 = (long)iVar7 + 0x1010;
          *(int *)(param_1 + lVar1 * 4) = *(int *)(param_1 + lVar1 * 4) + -1;
          *(undefined4 *)(param_1 + ((long)iVar7 + 0x1000) * 4 + 0x248) = 0;
        }
      }
      else {
        *(int *)(param_1 + ((long)iVar7 + 0x1010) * 4) = iVar2 - (iVar2 - iVar4 >> (int)lVar9);
      }
    }
    else {
      *(undefined4 *)(param_1 + ((long)iVar7 + 0x1000) * 4 + 0x248) = 0;
      iVar4 = *(int *)(param_1 + ((long)iVar7 + 0x1010) * 4);
      if (iVar4 >> 0x13 < 1) {
        if (iVar4 < 0x800) {
          lVar1 = param_1 + ((long)iVar7 + 0x1050) * 4;
          iVar4 = *(int *)(lVar1 + 4) + 1;
          *(int *)(lVar1 + 4) = iVar4;
          if (4 < iVar4) {
            lVar1 = (long)iVar7 + 0x1010;
            iVar4 = *(int *)(param_1 + lVar1 * 4);
            *(int *)(param_1 + lVar1 * 4) = iVar4 + (iVar4 >> 9) + 1;
            *(undefined4 *)(param_1 + ((long)iVar7 + 0x1000) * 4 + 0x144) = 0;
          }
        }
        else {
          *(int *)(param_1 + ((long)iVar7 + 0x1010) * 4) = iVar4 * 0x801 >> 0xb;
        }
      }
      else {
        *(int *)(param_1 + ((long)iVar7 + 0x1010) * 4) = (iVar4 >> 0xb) * 0x801;
      }
    }
  }
  for (uVar8 = 0; iVar7 = (int)uVar8, iVar7 < 0x41;
      uVar8 = (ulong)(uint)(int)(short)((short)uVar8 + 1)) {
    iVar4 = *(int *)(param_1 + ((long)iVar7 + 0x1010) * 4) >> (uVar3 & 0x1f);
    if (0x7fff < iVar4) {
      iVar4 = 0x7fff;
      *(int *)(param_1 + ((long)iVar7 + 0x1010) * 4) = 0x7fff << (ulong)(uVar3 & 0x1f);
    }
    *(short *)((long)local_218 + (-(uVar8 >> 0x1f) & 0xfffffffe00000000 | uVar8 << 1)) =
         (short)(((ulong)(uint)((int)(short)(0x4000 - *(short *)(param_4 + (long)(short)uVar8 * 2))
                               * (int)(short)iVar4) << 0x22) >> 0x30);
  }
  FUN_001f5b88(local_80,0x40,param_1 + 0x23c);
  local_108[0] = 0;
  local_190[0] = 0;
  for (uVar8 = 1; (int)uVar8 < 0x41; uVar8 = (ulong)(uint)(int)(short)((short)uVar8 + 1)) {
    iVar7 = local_80[(int)uVar8 + -1] * 0x168 - (int)local_80[(int)uVar8 + -1] >> 0xf;
    uVar5 = -(uVar8 >> 0x1f) & 0xfffffffe00000000 | uVar8 << 1;
    *(short *)((long)local_108 + uVar5) =
         (short)(((ulong)(uint)((int)*(short *)((long)local_218 + uVar5) *
                               (int)*(short *)(WebRtcAecm_kCosTable + (long)iVar7 * 2)) << 0x23) >>
                0x30);
    *(short *)((long)local_190 + uVar5) =
         (short)(((ulong)(uint)-((int)*(short *)((long)local_218 + uVar5) *
                                (int)*(short *)(WebRtcAecm_kSinTable + (long)iVar7 * 2)) << 0x23) >>
                0x30);
  }
  local_110 = 0;
  for (uVar8 = 0; (int)uVar8 < 0x41; uVar8 = (ulong)(uint)(int)(short)((short)uVar8 + 1)) {
    uVar5 = -(uVar8 >> 0xf & 1) & 0xfffffffffffc0000 | (uVar8 & 0xffff) << 2;
    iVar7 = (int)*(short *)(param_3 + uVar5) +
            (int)*(short *)((long)local_108 + (-(uVar8 >> 0x1f) & 0xfffffffe00000000 | uVar8 << 1));
    uVar6 = (undefined2)iVar7;
    if (iVar7 < 0x8000) {
      if (iVar7 < -0x8000) {
        uVar6 = 0x8000;
      }
    }
    else {
      uVar6 = 0x7fff;
    }
    *(undefined2 *)(param_3 + uVar5) = uVar6;
    iVar7 = (int)*(short *)(param_3 + uVar5 + 2) +
            (int)*(short *)((long)local_190 + (-(uVar8 >> 0x1f) & 0xfffffffe00000000 | uVar8 << 1));
    uVar6 = (undefined2)iVar7;
    if (iVar7 < 0x8000) {
      if (iVar7 < -0x8000) {
        uVar6 = 0x8000;
      }
    }
    else {
      uVar6 = 0x7fff;
    }
    *(undefined2 *)(param_3 + uVar5 + 2) = uVar6;
  }
  return;
}

