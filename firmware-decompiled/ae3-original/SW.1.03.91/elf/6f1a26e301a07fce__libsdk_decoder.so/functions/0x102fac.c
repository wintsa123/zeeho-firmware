// 功能：功能未能确认；可见对 VideoStreamBufferSize、VideoStreamDataSize 的调用。
// rea decompile_all
// name: awvideodecoder::AWVideoDecoderImpl::decode
// address: 0x102fac
// body: available
// range: 0x102fac-0x103613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 94ef3be1113722ea35858fc6dc2e044c35ea902007d3dfdc3faf5f3661a96b81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideodecoder::AWVideoDecoderImpl::decode(void const*, unsigned int, void*, unsigned int) */

uint __thiscall
awvideodecoder::AWVideoDecoderImpl::decode
          (AWVideoDecoderImpl *this,void *param_1,uint param_2,void *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint local_4;
  
  *(void **)(this + 0x118) = param_1;
  *(uint *)(this + 0x120) = param_2;
  *(undefined4 *)(this + 0x124) = 0;
  *(void **)(this + 0x108) = param_3;
  *(uint *)(this + 0x110) = param_4;
  *(undefined4 *)(this + 0x114) = 0;
  if ((param_1 == (void *)0x0) || (param_3 == (void *)0x0)) {
    printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d buffer is NULL!\n","AWVideoDecoder.cpp","decode",
           0x22a);
    local_4 = 0xffffffff;
  }
  else {
    *(uint *)(this + 0x1dc) = param_2;
    iVar1 = VideoStreamBufferSize(*(undefined8 *)(this + 0x188),0);
    iVar2 = VideoStreamDataSize(*(undefined8 *)(this + 0x188),0);
    *(int *)(this + 0x1d8) = iVar1 - iVar2;
    if (*(int *)(this + 0x1d8) < *(int *)(this + 0x1dc)) {
      printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d nRequestDataSize > nValidSize\n",
             "AWVideoDecoder.cpp","decode",0x238);
      local_4 = 0xffffffff;
    }
    else {
      iVar1 = RequestVideoStreamBuffer
                        (*(undefined8 *)(this + 0x188),*(undefined4 *)(this + 0x1dc),this + 0x1e0,
                         this + 0x1e8,this + 0x1f0,this + 0x1f8,0);
      if (iVar1 == 0) {
        if (*(long *)(this + 0x1e0) == 0) {
          printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d packet_buf == NULL","AWVideoDecoder.cpp",
                 "decode",0x254);
          local_4 = 0xfffffffd;
        }
        else {
          if (*(uint *)(this + 0x1e8) < param_2) {
            if ((uint)(*(int *)(this + 0x1e8) + *(int *)(this + 0x1f8)) < param_2) {
              printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d VideoStreamBuf is not enough:%d>%d[%d+%d]\n"
                     ,"AWVideoDecoder.cpp","decode",0x26a,(ulong)param_2,
                     (ulong)(uint)(*(int *)(this + 0x1e8) + *(int *)(this + 0x1f8)),
                     (ulong)*(uint *)(this + 0x1e8),(ulong)*(uint *)(this + 0x1f8));
            }
            else {
              readInputBuf(this,*(void **)(this + 0x1e0),*(int *)(this + 0x1e8));
              readInputBuf(this,*(void **)(this + 0x1f0),param_2 - *(int *)(this + 0x1e8));
            }
          }
          else {
            readInputBuf(this,*(void **)(this + 0x1e0),param_2);
          }
          memset(this + 0x198,0,0x40);
          *(undefined8 *)(this + 0x198) = *(undefined8 *)(this + 0x1e0);
          *(undefined4 *)(this + 0x1a0) = *(undefined4 *)(this + 0x1dc);
          *(undefined8 *)(this + 0x1a8) = *(undefined8 *)(this + 0x200);
          *(undefined8 *)(this + 0x1b0) = *(undefined8 *)(this + 0x208);
          *(undefined4 *)(this + 0x1b8) = 1;
          *(undefined4 *)(this + 0x1bc) = 1;
          iVar1 = SubmitVideoStreamData(*(undefined8 *)(this + 0x188),this + 0x198,0);
          if (iVar1 != 0) {
            printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d  parser thread  SubmitVideoStreamData() error \n"
                   ,"AWVideoDecoder.cpp","decode",0x277);
          }
          iVar1 = DecodeVideoStream(*(undefined8 *)(this + 0x188),0,0,0,0);
          if (((iVar1 == 3) || (iVar1 == 1)) || (iVar1 == 5)) {
            uVar3 = ValidPictureNum(*(undefined8 *)(this + 0x188),0);
            if ((int)uVar3 < 0) {
              local_4 = 0;
              printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d nValidPicNum<0,DecodeVideoStream ret:%d\n"
                     ,"AWVideoDecoder.cpp","decode",0x291,(ulong)uVar3);
            }
            else {
              uVar4 = RequestPicture(*(undefined8 *)(this + 0x188),0);
              *(undefined8 *)(this + 400) = uVar4;
              if (*(long *)(this + 400) == 0) {
                local_4 = 0xfffffffa;
              }
              else {
                *(undefined4 *)(*(long *)(this + 0x210) + 0x10) =
                     *(undefined4 *)(*(long *)(this + 400) + 0xc);
                *(undefined4 *)(*(long *)(this + 0x210) + 0x14) =
                     *(undefined4 *)(*(long *)(this + 400) + 0x10);
                local_4 = getFrameBitSize(this,*(undefined4 *)(*(long *)(this + 400) + 0xc),
                                          *(undefined4 *)(*(long *)(this + 400) + 0x10),
                                          *(undefined4 *)(this + 0x2c));
                if (param_4 < local_4) {
                  ReturnPicture(*(undefined8 *)(this + 0x188),*(undefined8 *)(this + 400));
                }
                else {
                  local_4 = writeOutputBuf(this,*(void **)(*(long *)(this + 400) + 0x50),
                                           *(int *)(*(long *)(this + 400) + 0xc) *
                                           *(int *)(*(long *)(this + 400) + 0x10));
                  if ((local_4 == 0) ||
                     (ReturnPicture(*(undefined8 *)(this + 0x188),*(undefined8 *)(this + 400)),
                     local_4 == 0)) {
                    local_4 = writeOutputBuf(this,*(void **)(*(long *)(this + 400) + 0x58),
                                             (*(int *)(*(long *)(this + 400) + 0xc) *
                                             *(int *)(*(long *)(this + 400) + 0x10)) / 2);
                    if ((local_4 == 0) ||
                       (ReturnPicture(*(undefined8 *)(this + 0x188),*(undefined8 *)(this + 400)),
                       local_4 == 0)) {
                      local_4 = *(uint *)(this + 0x114);
                      ReturnPicture(*(undefined8 *)(this + 0x188),*(undefined8 *)(this + 400));
                    }
                    else {
                      printf("\x1b[1;31m[E][%s] fail! line:%d ret:%d \n\x1b[0m","decode",0x2bf,
                             (ulong)local_4);
                    }
                  }
                  else {
                    printf("\x1b[1;31m[E][%s] fail! line:%d ret:%d \n\x1b[0m","decode",0x2b8,
                           (ulong)local_4);
                  }
                }
              }
            }
          }
          else {
            local_4 = 0xfffffffc;
          }
        }
      }
      else {
        printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d  RequestVideoStreamBuffer fail. request size: %d, valid size: %d "
               ,"AWVideoDecoder.cpp","decode",0x246,(ulong)*(uint *)(this + 0x1dc),
               (ulong)*(uint *)(this + 0x1d8));
        local_4 = 0xfffffffe;
      }
    }
  }
  return local_4;
}

