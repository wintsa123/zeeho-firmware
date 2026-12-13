// 功能：功能未能确认；可见对 DecodeVideoStream、SemTimedWait 的调用。
// rea decompile_all
// name: doDecode
// address: 0x1102f4
// body: available
// range: 0x1102f4-0x11071f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b252200e4aae9ec1a3a1bdec0b0bd95781299984f14eb05e707d381787e095f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void doDecode(AwMessage *msg,void *arg)

{
  int param5;
  undefined8 uVar1;
  void *arg_local;
  AwMessage *msg_local;
  VideoStreamInfo videoStreamInfo;
  int msg_1;
  int ret;
  int64_t nCurTime;
  VideoDecComp *p;
  
  if ((*(int *)((long)arg + 0x160) == 1) ||
     ((*(int *)((long)arg + 0x160) == 2 && (*(int *)((long)arg + 0x338) != 2)))) {
    if (*(int *)((long)arg + 400) == 0) {
      uVar1 = (**(code **)(*(long *)((long)arg + 0x168) + 0x18))(*(undefined8 *)((long)arg + 0x168))
      ;
      param5 = DecodeVideoStream(*(undefined8 *)((long)arg + 0x158),
                                 *(undefined4 *)((long)arg + 0x180),
                                 *(undefined4 *)((long)arg + 0x184),
                                 *(undefined4 *)((long)arg + 0x188),uVar1);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: DecodeVideoStream return = %d, p->bCrashFlag(%d)\n",_pthread_join,
               "awplayer","doDecode",0x357,param5,*(int *)((long)arg + 400));
      }
      if (param5 == 5) {
        if (*(int *)((long)arg + 0x180) == 0) {
          SemTimedWait((long)arg + 0x110,0x14);
          BaseCompContinue((BaseCompCtx *)((long)arg + 8));
        }
        else {
          if (_GLOBAL_LOG_LEVEL < 3) {
            printf("%s: %s <%s:%u>: video decoder notify eos.\n",_pthread_join,"awplayer","doDecode"
                   ,0x35d);
          }
          (**(code **)((long)arg + 0x170))(*(undefined8 *)((long)arg + 0x178),0x22,0);
        }
      }
      else if (param5 == 4) {
        SemTimedWait((long)arg + 0x130,0x14);
        BaseCompContinue((BaseCompCtx *)((long)arg + 8));
      }
      else if (param5 == 6) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: decode thread detect resolution change.\n",_pthread_join,
                 "awplayer","doDecode",0x370);
        }
        *(undefined4 *)((long)arg + 0x18c) = 1;
        if (*(long *)((long)arg + 0x2a8) != 0) {
          (**(code **)((long)arg + 0x2a8))(*(undefined8 *)((long)arg + 0x2b0),4,(long)arg + 0x18c);
        }
      }
      else if (param5 < 0) {
        if (_GLOBAL_LOG_LEVEL < 6) {
          printf("%s: %s <%s:%u>: video decoder notify crash.\n",_ReopenVideoEngine,"awplayer",
                 "doDecode",0x37d);
        }
        *(undefined4 *)((long)arg + 400) = 1;
        (**(code **)((long)arg + 0x170))(*(undefined8 *)((long)arg + 0x178),0x21,0);
      }
      else {
        if ((*(int *)((long)arg + 0x338) != 2) && ((param5 == 1 || (param5 == 3)))) {
          GetVideoStreamInfo(*(undefined8 *)((long)arg + 0x158),&videoStreamInfo);
          if (videoStreamInfo.bIs3DStream == 0) {
            *(undefined4 *)((long)arg + 0x338) = 2;
          }
          else if (*(int *)((long)arg + 0x338) == 1) {
            *(undefined4 *)((long)arg + 0x338) = 2;
          }
          else {
            *(undefined4 *)((long)arg + 0x338) = 1;
          }
        }
        if ((*(int *)((long)arg + 0x160) == 1) || (*(int *)((long)arg + 0x338) != 2)) {
          BaseCompContinue((BaseCompCtx *)((long)arg + 8));
        }
      }
    }
    else if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: video decoder has already crashed,  MESSAGE_ID_DECODE will not be processe.\n"
             ,_ReopenVideoEngine,"awplayer","doDecode",0x34b);
    }
  }
  else if (_GLOBAL_LOG_LEVEL < 7) {
    printf("%s: %s <%s:%u>: \x1b[40;31mnot in started status, ignore decode message.\x1b[0m\n",
           _usleep,"awplayer","doDecode",0x345);
  }
  return;
}

