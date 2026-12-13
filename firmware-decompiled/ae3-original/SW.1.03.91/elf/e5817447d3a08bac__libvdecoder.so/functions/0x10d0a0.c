// 功能：功能未能确认；可见对 VdecoderGetCurrentTime、DebugUpDateCostTimeList 的调用。
// rea decompile_all
// name: DebugDecoderSpeedInfo
// address: 0x10d0a0
// body: available
// range: 0x10d0a0-0x10d71f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b8046d0dadc3b448de8775bbb1140dc5dd25d04699bb78315fa4fa0b8f350838
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void DebugDecoderSpeedInfo(VideoDecoder *pDecoder)

{
  int64_t iVar1;
  VideoDecoder pvVar2;
  VideoDecoder pvVar3;
  VideoDecoder pvVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  VideoDecoder *pDecoder_local;
  VideoDecoderContext *p;
  int nDeltaFrame;
  float HardwareAvgFps;
  float HardwareCurrFps;
  float PlayerAverageFps;
  float PlayerCurrFps;
  int64_t hwAvgTime;
  int64_t hwDiff;
  int64_t nTotalDiff;
  int64_t nTime;
  float fExtTime;
  int nExtTimeInt;
  int64_t nExtraTime;
  int64_t last;
  float fCostTime;
  int nCostTime;
  int64_t nCurrentFrameCostTime;
  int64_t hwtime;
  
  iVar1 = VdecoderGetCurrentTime();
  pvVar2 = pDecoder[0x44];
  fVar5 = (float)(int)(iVar1 - (long)pvVar2) / 1000.0;
  if ((8 < *(int *)(pDecoder + 0x37)) && (*(float *)(pDecoder + 0x39) < fVar5)) {
    if (*(float *)((long)pDecoder + 0x1c4) < fVar5) {
      *(float *)((long)pDecoder + 0x1c4) = fVar5;
    }
    if (34.0 <= fVar5) {
      *(int *)(pDecoder + 0x38) = *(int *)(pDecoder + 0x38) + 1;
    }
    DebugUpDateCostTimeList((float *)(pDecoder + 0x39),fVar5);
  }
  if (8 < *(int *)(pDecoder + 0x37)) {
    pvVar3 = pDecoder[0x47];
    pvVar4 = (VideoDecoder)VdecoderGetCurrentTime();
    pDecoder[0x47] = pvVar4;
    *(float *)((long)pDecoder + ((long)*(int *)(pDecoder + 0x61) + 0x8c) * 4 + 0x10) =
         (float)((int)pDecoder[0x47] - (int)pvVar3) / 1000.0 - fVar5;
    *(float *)((long)pDecoder + ((long)*(int *)(pDecoder + 0x61) + 0x9c) * 4 + 0x10) = fVar5;
    *(undefined4 *)((long)pDecoder + ((long)*(int *)(pDecoder + 0x61) + 0xac) * 4 + 0x14) =
         *(undefined4 *)((long)pDecoder + 0x304);
    *(int *)(pDecoder + 0x61) = *(int *)(pDecoder + 0x61) + 1;
    if (0xe < *(int *)(pDecoder + 0x61)) {
      *(undefined4 *)(pDecoder + 0x61) = 0;
    }
  }
  if (fVar5 < 1.0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: warning, maybe drop frame enable, cost time: %.2f ms\n",_realloc,
             "cedarc","DebugDecoderSpeedInfo",0x3dc,(double)fVar5);
    }
  }
  else {
    pDecoder[0x45] = (VideoDecoder)((long)pDecoder[0x45] + (iVar1 - (long)pvVar2));
    *(int *)((long)pDecoder + 0x1bc) = *(int *)((long)pDecoder + 0x1bc) + 1;
    *(int *)(pDecoder + 0x37) = *(int *)(pDecoder + 0x37) + 1;
    if (0x3f < *(int *)((long)pDecoder + 0x1bc)) {
      iVar1 = VdecoderGetCurrentTime();
      pDecoder[0x46] = (VideoDecoder)((long)pDecoder[0x46] + (long)pDecoder[0x45]);
      pDecoder[0x42] = (VideoDecoder)(iVar1 - (long)pDecoder[0x43]);
      fVar5 = ((float)*(int *)((long)pDecoder + 0x1bc) * 1000.0) /
              (float)((long)pDecoder[0x42] / 1000);
      fVar6 = ((float)*(int *)(pDecoder + 0x37) * 1000.0) /
              (float)((iVar1 - (long)pDecoder[0x41]) / 1000);
      fVar7 = ((float)*(int *)((long)pDecoder + 0x1bc) * 1000.0) /
              (float)((long)pDecoder[0x45] / 1000);
      fVar8 = ((float)*(int *)(pDecoder + 0x37) * 1000.0) / (float)((long)pDecoder[0x46] / 1000);
      if ((fVar7 < *(float *)((long)pDecoder + 0x32c)) ||
         (*(float *)((long)pDecoder + 0x32c) == 0.0)) {
        *(float *)((long)pDecoder + 0x32c) = fVar7;
      }
      if ((*(float *)(pDecoder + 0x65) < fVar7) || (*(float *)(pDecoder + 0x65) == 0.0)) {
        *(float *)(pDecoder + 0x65) = fVar7;
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: hardware speed: avr = %.2f fps, max = %.2f fps, min = %.2f fps\n",
               _realloc,"cedarc","DebugDecoderSpeedInfo",0x3fb,(double)fVar8,
               (double)*(float *)(pDecoder + 0x65),(double)*(float *)((long)pDecoder + 0x32c));
      }
      if (_GLOBAL_LOG_LEVEL < 4) {
        printf("%s: %s <%s:%u>: player speed: %.2ffps,                     average: %.2ffps;slowest frame cost time: %.2f ms;                     hardware speed: %.2ffps, average: %.2ffps\n"
               ,_realloc,"cedarc","DebugDecoderSpeedInfo",0x401,(double)fVar5,(double)fVar6,
               (double)*(float *)((long)pDecoder + 0x1c4),(double)fVar7,(double)fVar8);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  0527 vdecoder hardware speed: %.2f fps,                     slowest frame cost time: %.2f ms,  average speed: %.2f fps\n"
               ,_CdcMallocCheckFlag,"cedarc","DebugDecoderSpeedInfo",0x404,(double)fVar7,
               (double)*(float *)((long)pDecoder + 0x1c4),(double)fVar8);
      }
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  0527  vdecoder   player current speed: %.2f fps; player average speed: %.2f fps\n"
               ,_CdcMallocCheckFlag,"cedarc","DebugDecoderSpeedInfo",0x406,(double)fVar5,
               (double)fVar6);
      }
      pDecoder[0x42] = (VideoDecoder)0x0;
      pDecoder[0x45] = (VideoDecoder)0x0;
      *(undefined4 *)((long)pDecoder + 0x1bc) = 0;
      pvVar2 = (VideoDecoder)VdecoderGetCurrentTime();
      pDecoder[0x43] = pvVar2;
    }
  }
  return;
}

