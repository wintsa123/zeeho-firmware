// 功能：功能未能确认；可见对 gettimeofday、VideoStreamBufferSize 的调用。
// rea decompile_all
// name: awstreamplayer::AWStreamPlayerImpl::decodeFrame
// address: 0x108dbc
// body: available
// range: 0x108dbc-0x1095df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5706c2e89c5bd5fd6f471e2715d67c8b91a5ee26744023651f05bb4d93deed45
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awstreamplayer::AWStreamPlayerImpl::decodeFrame(void const*, unsigned int) */

uint __thiscall
awstreamplayer::AWStreamPlayerImpl::decodeFrame(AWStreamPlayerImpl *this,void *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined8 local_20;
  timeval local_18;
  uint local_8;
  uint local_4;
  
  *(void **)(this + 400) = param_1;
  *(uint *)(this + 0x198) = param_2;
  *(undefined4 *)(this + 0x19c) = 0;
  if (param_1 == (void *)0x0) {
    if (1 < DAT_0011f580) {
      printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d buffer is NULL!\n","AWStreamPlayer.cpp",
             "decodeFrame",0x366);
    }
    local_4 = 0xffffffff;
  }
  else {
    gettimeofday(&local_18,(__timezone_ptr_t)0x0);
    if (4 < DAT_0011f580) {
      printf("[D][FREAM_TEST]DCD:%5d,[%10ld-%10ld],%p %8d\n",param_2,local_18.tv_sec,
             local_18.tv_usec,param_1,DAT_0011f5ac);
    }
    *(uint *)(this + 0x1fc) = param_2;
    iVar1 = VideoStreamBufferSize(*(undefined8 *)(this + 0x1a8),0);
    iVar2 = VideoStreamDataSize(*(undefined8 *)(this + 0x1a8),0);
    *(int *)(this + 0x1f8) = iVar1 - iVar2;
    if (*(int *)(this + 0x1f8) < *(int *)(this + 0x1fc)) {
      if (1 < DAT_0011f580) {
        printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d nRequestDataSize=%d > nValidSize=%d\n",
               "AWStreamPlayer.cpp","decodeFrame",0x37a,(ulong)*(uint *)(this + 0x1fc),
               (ulong)*(uint *)(this + 0x1f8));
      }
      local_4 = 0xffffffff;
    }
    else {
      local_4 = RequestVideoStreamBuffer
                          (*(undefined8 *)(this + 0x1a8),*(undefined4 *)(this + 0x1fc),this + 0x200,
                           this + 0x208,this + 0x210,this + 0x218,0);
      if (local_4 == 0) {
        if (*(int *)(this + 0x208) + *(int *)(this + 0x218) < *(int *)(this + 0x1fc)) {
          if (1 < DAT_0011f580) {
            printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d  RequestVideoStreamBuffer fail, require size is too small\n"
                   ,"AWStreamPlayer.cpp","decodeFrame",0x38e);
          }
          local_4 = 0xfffffffe;
        }
        else if (*(long *)(this + 0x200) == 0) {
          if (1 < DAT_0011f580) {
            printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d packet_buf == NULL","AWStreamPlayer.cpp",
                   "decodeFrame",0x397);
          }
          local_4 = 0xfffffffd;
        }
        else {
          if (*(uint *)(this + 0x208) < param_2) {
            if ((uint)(*(int *)(this + 0x208) + *(int *)(this + 0x218)) < param_2) {
              if (1 < DAT_0011f580) {
                printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d VideoStreamBuf is not enough:%d>%d[%d+%d]\n"
                       ,"AWStreamPlayer.cpp","decodeFrame",0x3ad,(ulong)param_2,
                       (ulong)(uint)(*(int *)(this + 0x208) + *(int *)(this + 0x218)),
                       (ulong)*(uint *)(this + 0x208),(ulong)*(uint *)(this + 0x218));
              }
              return 0xfffffffd;
            }
            readInputBuf(this,*(void **)(this + 0x200),*(int *)(this + 0x208));
            readInputBuf(this,*(void **)(this + 0x210),param_2 - *(int *)(this + 0x208));
          }
          else {
            readInputBuf(this,*(void **)(this + 0x200),param_2);
          }
          memset(this + 0x1b8,0,0x40);
          *(undefined8 *)(this + 0x1b8) = *(undefined8 *)(this + 0x200);
          *(undefined4 *)(this + 0x1c0) = *(undefined4 *)(this + 0x1fc);
          *(undefined8 *)(this + 0x1c8) = *(undefined8 *)(this + 0x220);
          *(undefined8 *)(this + 0x1d0) = *(undefined8 *)(this + 0x228);
          *(undefined4 *)(this + 0x1d8) = 1;
          *(undefined4 *)(this + 0x1dc) = 1;
          local_4 = SubmitVideoStreamData(*(undefined8 *)(this + 0x1a8),this + 0x1b8,0);
          if ((local_4 != 0) && (1 < DAT_0011f580)) {
            printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d  parser thread  SubmitVideoStreamData() error=%d \n"
                   ,"AWStreamPlayer.cpp","decodeFrame",0x3bf,(ulong)local_4);
          }
          local_4 = DecodeVideoStream(*(undefined8 *)(this + 0x1a8),0,0,0,0);
          if (((local_4 == 3) || (local_4 == 1)) || (local_4 == 5)) {
            local_8 = ValidPictureNum(*(undefined8 *)(this + 0x1a8),0);
            if ((int)local_8 < 0) {
              local_4 = 0;
              if (2 < DAT_0011f580) {
                printf("\x1b[1;33m[W]\x1b[0m[%s]%s line:%d nValidPicNum<0,DecodeVideoStream ret:%d\n"
                       ,"AWStreamPlayer.cpp","decodeFrame",0x3d9,(ulong)local_8);
              }
            }
            else {
              if ((1 < (int)local_8) && (2 < DAT_0011f580)) {
                printf("\x1b[1;33m[W]\x1b[0m[%s]%s line:%d ValidPictureNum:%d,may be loss frame.\n",
                       "AWStreamPlayer.cpp","decodeFrame",0x3de,(ulong)local_8);
              }
              uVar3 = RequestPicture(*(undefined8 *)(this + 0x1a8),0);
              *(undefined8 *)(this + 0x1b0) = uVar3;
              if (*(long *)(this + 0x1b0) == 0) {
                if (2 < DAT_0011f580) {
                  printf("\x1b[1;33m[W]\x1b[0m[%s]%s line:%d nValidPicNum == 0\n",
                         "AWStreamPlayer.cpp","decodeFrame",0x428);
                }
                local_4 = 0xfffffffa;
              }
              else {
                if (2 < DAT_0011f580) {
                  printf("\x1b[1;33m[W]\x1b[0m[%s]%s line:%d nColorPrimary:0x%x,phyYBufAddr:%p\n",
                         "AWStreamPlayer.cpp","decodeFrame",0x3ea,
                         (ulong)*(uint *)(*(long *)(this + 0x1b0) + 0xb8),
                         *(undefined8 *)(*(long *)(this + 0x1b0) + 0x90));
                }
                local_38 = *(undefined4 *)(*(long *)(this + 0x1b0) + 0xc);
                local_34 = *(undefined4 *)(*(long *)(this + 0x1b0) + 0x10);
                local_30 = *(undefined4 *)(*(long *)(this + 0x1b0) + 0x100);
                local_2c = *(undefined4 *)(*(long *)(this + 0x1b0) + 0x104);
                local_28 = *(undefined4 *)(*(long *)(this + 0x1b0) + 8);
                local_20 = *(undefined8 *)(*(long *)(this + 0x1b0) + 0x90);
                showPicture_DE(this,(PicInfo_ *)&local_38);
                if (*(int *)(*(long *)(this + 0x230) + 0x40) != 0) {
                  showPicture_TV(this,(PicInfo_ *)&local_38);
                }
                gettimeofday(&local_18,(__timezone_ptr_t)0x0);
                if (4 < DAT_0011f580) {
                  printf("[D][FREAM_TEST]SHW:%5d,[%10ld-%10ld],%p %8d\n",param_2,local_18.tv_sec,
                         local_18.tv_usec,param_1,DAT_0011f5b0);
                }
                if (this[0x238] != (AWStreamPlayerImpl)0x0) {
                  this[0x238] = (AWStreamPlayerImpl)0x0;
                }
                ReturnPicture(*(undefined8 *)(this + 0x1a8),*(undefined8 *)(this + 0x1b0));
                gettimeofday(&local_18,(__timezone_ptr_t)0x0);
                if (4 < DAT_0011f580) {
                  printf("[D][FREAM_TEST]END:%5d,[%10ld-%10ld],%p %8d\n",param_2,local_18.tv_sec,
                         local_18.tv_usec,param_1,DAT_0011f5b4);
                }
              }
            }
          }
          else {
            if (2 < DAT_0011f580) {
              printf("\x1b[1;33m[W]\x1b[0m[%s]%s line:%d DecodeVideoStream invalid! nRet:%d\n",
                     "AWStreamPlayer.cpp","decodeFrame",0x3cf,(ulong)local_4);
            }
            local_4 = 0xfffffffc;
          }
        }
      }
      else {
        if (1 < DAT_0011f580) {
          printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d  RequestVideoStreamBuffer nRet=%d. request size: %d, valid size: %d "
                 ,"AWStreamPlayer.cpp","decodeFrame",0x388,(ulong)*(uint *)(this + 0x1fc),
                 (ulong)*(uint *)(this + 0x1f8),(ulong)local_4);
        }
        local_4 = 0xfffffffe;
      }
    }
  }
  return local_4;
}

