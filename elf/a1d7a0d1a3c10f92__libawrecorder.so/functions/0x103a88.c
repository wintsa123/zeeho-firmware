// 功能：功能未能确认；可见对 AudioEncodeCompCreate、AudioEncodeCompInit 的调用。
// rea decompile_all
// name: AwEncoderStart
// address: 0x103a88
// body: available
// range: 0x103a88-0x103e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 996315a0593c5ff80a547ecaf31de8cf0c85d102e7fb704616352cd52e56a2ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t AwEncoderStart(AwEncoder *v)

{
  int32_t iVar1;
  int iVar2;
  AudioEncodeComp *ppvVar3;
  VideoEncodeComp *ppvVar4;
  EncDataComp *ppvVar5;
  AwEncoder *v_local;
  int32_t ret;
  AwEncoderContext *p;
  
  if (v[4] != (AwEncoder)0x0) {
    ppvVar3 = AudioEncodeCompCreate();
    v[1] = ppvVar3;
    if (v[1] == (AwEncoder)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcreate audio encoder failed\x1b[0m\n",_VideoEncUnInit,
               "awplayer","AwEncoderStart",0xd1);
      }
    }
    else {
      AudioEncodeCompInit(v[1],v[4]);
    }
  }
  if (v[3] != (AwEncoder)0x0) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: ++++ VideoEncodeCompCreate\n",_usleep,"awplayer","AwEncoderStart",0xd7
            );
    }
    ppvVar4 = VideoEncodeCompCreate();
    v[2] = ppvVar4;
    if (v[2] == (AwEncoder)0x0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcreate video encoder failed\x1b[0m\n",_VideoEncUnInit,
               "awplayer","AwEncoderStart",0xdf);
      }
    }
    else {
      VideoEncodeCompInit(v[2],v[3]);
    }
  }
  ppvVar5 = EncDataCompCreate(v[9]);
  *v = ppvVar5;
  if (*v == (AwEncoder)0x0) {
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mmuxer create failed\x1b[0m\n",_VideoEncUnInit,"awplayer",
             "AwEncoderStart",0xe7);
    }
    iVar1 = -1;
  }
  else {
    if (v[2] != (AwEncoder)0x0) {
      EncDataCompSetVideoEncodeComp(*v,v[2]);
    }
    if (v[1] != (AwEncoder)0x0) {
      EncDataCompSetAudioEncodeComp(*v,v[1]);
    }
    iVar2 = EncDataCompInit(*v,v[3],v[4],v[10]);
    if (iVar2 < 0) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mMuxer init failed\x1b[0m\n",_VideoEncUnInit,"awplayer",
               "AwEncoderStart",0xf3);
      }
      iVar1 = -1;
    }
    else {
      if (v[1] != (AwEncoder)0x0) {
        AudioEncodeCompSetCallback(v[1],ComponentCallbackProcess,v);
        AudioEncodeCompStart(v[1]);
      }
      if (v[2] != (AwEncoder)0x0) {
        VideoEncodeCompSetCallback(v[2],ComponentCallbackProcess,v);
        VideoEncodeCompStart(v[2]);
      }
      if (*v != (AwEncoder)0x0) {
        EncDataCompSetCallback(*v,ComponentCallbackProcess,v);
        EncDataCompStart(*v);
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

