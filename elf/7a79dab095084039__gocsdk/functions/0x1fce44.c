// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001fce44
// address: 0x1fce44
// body: available
// range: 0x1fce44-0x1fd10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fce8c to 0x119a90 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fce44(long param_1,short param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  short sVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = param_3 << 4;
  lVar7 = param_1 + (long)iVar8 * 2;
  lVar1 = lVar7 + 0x11c;
  lVar3 = param_1 + (long)iVar8 * 2;
  lVar2 = lVar3 + 0x1dc;
  if (5 < param_3) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("channel < kNumChannels",
                  "D:/Code/LATD/Goc/jni/apm/webrtc_src/modules/audio_coding/../../common_audio/vad/vad_sp.c"
                  ,0x4b,"WebRtcVad_FindMinimum");
  }
  for (iVar9 = 0; iVar9 < 0x10; iVar9 = iVar9 + 1) {
    sVar4 = *(short *)(lVar1 + (long)iVar9 * 2);
    iVar5 = iVar9;
    if (sVar4 == 100) {
      for (; iVar5 < 0x10; iVar5 = iVar5 + 1) {
        *(undefined2 *)(lVar2 + (long)iVar5 * 2) = *(undefined2 *)(lVar2 + ((long)iVar5 + 1) * 2);
        *(undefined2 *)(lVar1 + (long)iVar5 * 2) = *(undefined2 *)(lVar1 + ((long)iVar5 + 1) * 2);
      }
      *(undefined2 *)(lVar7 + 0x13a) = 0x65;
      *(undefined2 *)(lVar3 + 0x1fa) = 10000;
    }
    else {
      *(short *)(lVar1 + (long)iVar9 * 2) = sVar4 + 1;
    }
  }
  if (param_2 < *(short *)(lVar3 + 0x1ea)) {
    if (param_2 < *(short *)(lVar3 + 0x1e2)) {
      if (param_2 < *(short *)(lVar3 + 0x1de)) {
        if (param_2 < *(short *)(param_1 + (long)iVar8 * 2 + 0x1dc)) {
          iVar9 = 0;
        }
        else {
          iVar9 = 1;
        }
      }
      else if (param_2 < *(short *)(lVar3 + 0x1e0)) {
        iVar9 = 2;
      }
      else {
        iVar9 = 3;
      }
    }
    else if (param_2 < *(short *)(lVar3 + 0x1e6)) {
      if (param_2 < *(short *)(lVar3 + 0x1e4)) {
        iVar9 = 4;
      }
      else {
        iVar9 = 5;
      }
    }
    else if (param_2 < *(short *)(lVar3 + 0x1e8)) {
      iVar9 = 6;
    }
    else {
      iVar9 = 7;
    }
  }
  else if (param_2 < *(short *)(lVar3 + 0x1fa)) {
    if (param_2 < *(short *)(lVar3 + 0x1f2)) {
      if (param_2 < *(short *)(lVar3 + 0x1ee)) {
        if (param_2 < *(short *)(lVar3 + 0x1ec)) {
          iVar9 = 8;
        }
        else {
          iVar9 = 9;
        }
      }
      else if (param_2 < *(short *)(lVar3 + 0x1f0)) {
        iVar9 = 10;
      }
      else {
        iVar9 = 0xb;
      }
    }
    else if (param_2 < *(short *)(lVar3 + 0x1f6)) {
      if (param_2 < *(short *)(lVar3 + 500)) {
        iVar9 = 0xc;
      }
      else {
        iVar9 = 0xd;
      }
    }
    else if (param_2 < *(short *)(lVar3 + 0x1f8)) {
      iVar9 = 0xe;
    }
    else {
      iVar9 = 0xf;
    }
  }
  else {
    iVar9 = -1;
  }
  if (-1 < iVar9) {
    uVar6 = 0xf;
    while (iVar5 = (int)uVar6, iVar9 < iVar5) {
      lVar7 = (-(uVar6 >> 0x1f) & 0xfffffffe00000000 | uVar6 << 1) - 2;
      *(undefined2 *)(lVar2 + (long)iVar5 * 2) = *(undefined2 *)(lVar2 + lVar7);
      *(undefined2 *)(lVar1 + (long)iVar5 * 2) = *(undefined2 *)(lVar1 + lVar7);
      uVar6 = (ulong)(iVar5 - 1);
    }
    *(short *)(lVar2 + (long)iVar9 * 2) = param_2;
    *(undefined2 *)(lVar1 + (long)iVar9 * 2) = 1;
  }
  iVar9 = *(int *)(param_1 + 0x114);
  if (iVar9 < 3) {
    if (iVar9 < 1) {
      iVar8 = 0x640;
    }
    else {
      iVar8 = (int)*(short *)(param_1 + (long)iVar8 * 2 + 0x1dc);
    }
  }
  else {
    iVar8 = (int)*(short *)(lVar3 + 0x1e0);
  }
  if (iVar9 < 1) {
    iVar9 = 0;
  }
  else if (iVar8 < *(short *)(param_1 + (long)param_3 * 2 + 0x29c)) {
    iVar9 = 0x1999;
  }
  else {
    iVar9 = 0x7eb7;
  }
  param_1 = param_1 + ((long)param_3 + 0x148) * 2;
  iVar5 = (int)*(short *)(param_1 + 0xc);
  *(short *)(param_1 + 0xc) =
       (short)(((ulong)(iVar5 + iVar9 * iVar5 + (0x7fff - iVar9) * iVar8 + 0x4000) << 0x21) >> 0x30)
  ;
  return;
}

