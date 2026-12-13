// 功能：功能未能确认；可见对 VideoStreamBufferSize、VideoStreamDataSize 的调用。
// rea decompile_all
// name: awvideodecoder::AWVideoDecoderImpl::decode
// address: 0x103614
// body: available
// range: 0x103614-0x103b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 94ef3be1113722ea35858fc6dc2e044c35ea902007d3dfdc3faf5f3661a96b81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideodecoder::AWVideoDecoderImpl::decode(awvideodecoder::AV_Packet_t_ const*) */

int __thiscall
awvideodecoder::AWVideoDecoderImpl::decode(AWVideoDecoderImpl *this,AV_Packet_t_ *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  uint local_20;
  uint local_1c;
  undefined4 local_c;
  uint local_8;
  int local_4;
  
  *(undefined4 *)(this + 0x1dc) = *(undefined4 *)(param_1 + 0x30);
  iVar1 = VideoStreamBufferSize(*(undefined8 *)(this + 0x188),0);
  iVar2 = VideoStreamDataSize(*(undefined8 *)(this + 0x188),0);
  *(int *)(this + 0x1d8) = iVar1 - iVar2;
  if (*(int *)(this + 0x1d8) < *(int *)(this + 0x1dc)) {
    printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d nRequestDataSize > nValidSize\n",
           "AWVideoDecoder.cpp","decode",0x2da);
    local_4 = -1;
  }
  else {
    local_4 = RequestVideoStreamBuffer
                        (*(undefined8 *)(this + 0x188),*(undefined4 *)(this + 0x1dc),this + 0x1e0,
                         this + 0x1e8,this + 0x1f0,this + 0x1f8,0);
    if (local_4 == 0) {
      if (*(long *)(this + 0x1e0) == 0) {
        local_4 = -3;
      }
      else {
        if (*(uint *)(this + 0x1e8) < *(uint *)(param_1 + 0x30)) {
          if ((*(long *)(this + 0x1f0) == 0) ||
             ((uint)(*(int *)(this + 0x1e8) + *(int *)(this + 0x1f8)) < *(uint *)(param_1 + 0x30)))
          {
            printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d VideoStreamBuf is not enough:%d>%d[%d+%d]\n"
                   ,"AWVideoDecoder.cpp","decode",0x30d,(ulong)*(uint *)(param_1 + 0x30),
                   (ulong)(uint)(*(int *)(this + 0x1e8) + *(int *)(this + 0x1f8)),
                   (ulong)*(uint *)(this + 0x1e8),(ulong)*(uint *)(this + 0x1f8));
          }
          else {
            memcpy(*(void **)(this + 0x1e0),*(void **)(param_1 + 0x10),(long)*(int *)(this + 0x1e8))
            ;
            memcpy(*(void **)(this + 0x1f0),
                   (void *)(*(long *)(param_1 + 0x10) + (long)*(int *)(this + 0x1e8)),
                   (ulong)(uint)(*(int *)(param_1 + 0x30) - *(int *)(this + 0x1e8)));
          }
        }
        else {
          memcpy(*(void **)(this + 0x1e0),*(void **)(param_1 + 0x10),
                 (ulong)*(uint *)(param_1 + 0x30));
        }
        memset(this + 0x198,0,0x40);
        *(int *)(this + 0x1c0) = (int)*(undefined8 *)param_1;
        *(undefined8 *)(this + 0x1a8) = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(this + 0x198) = *(undefined8 *)(this + 0x1e0);
        *(undefined4 *)(this + 0x1a0) = *(undefined4 *)(this + 0x1dc);
        *(undefined8 *)(this + 0x1b0) = *(undefined8 *)(this + 0x208);
        *(undefined4 *)(this + 0x1b8) = 1;
        *(undefined4 *)(this + 0x1bc) = 1;
        local_4 = SubmitVideoStreamData(*(undefined8 *)(this + 0x188),this + 0x198,0);
        local_4 = DecodeVideoStream(*(undefined8 *)(this + 0x188),0,0,0,0);
        if (((local_4 == 3) || (local_4 == 1)) || (local_4 == 5)) {
          local_8 = ValidPictureNum(*(undefined8 *)(this + 0x188),0);
          if ((int)local_8 < 0) {
            local_4 = 0;
            printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d nValidPicNum<0,DecodeVideoStream ret:%d\n"
                   ,"AWVideoDecoder.cpp","decode",0x339,(ulong)local_8);
          }
          else {
            uVar3 = RequestPicture(*(undefined8 *)(this + 0x188),0);
            *(undefined8 *)(this + 400) = uVar3;
            if (*(long *)(this + 400) == 0) {
              local_4 = -6;
            }
            else {
              *(undefined4 *)(*(long *)(this + 0x210) + 0x10) =
                   *(undefined4 *)(*(long *)(this + 400) + 0xc);
              *(undefined4 *)(*(long *)(this + 0x210) + 0x14) =
                   *(undefined4 *)(*(long *)(this + 400) + 0x10);
              local_c = getFrameBitSize(this,*(undefined4 *)(*(long *)(this + 400) + 0xc),
                                        *(undefined4 *)(*(long *)(this + 400) + 0x10),
                                        *(undefined4 *)(this + 0x2c));
              local_50 = (long)**(int **)(this + 400);
              local_48 = *(undefined8 *)(*(long *)(this + 400) + 0x40);
              local_30 = *(undefined8 *)(*(long *)(this + 400) + 0x90);
              local_40 = *(undefined8 *)(*(long *)(this + 400) + 0x50);
              local_20 = *(int *)(*(long *)(this + 400) + 0xc) *
                         *(int *)(*(long *)(this + 400) + 0x10);
              local_28 = *(undefined8 *)(*(long *)(this + 400) + 0x98);
              local_38 = *(undefined8 *)(*(long *)(this + 400) + 0x58);
              local_1c = local_20 >> 1;
              if (*(long *)(this + 0x218) != 0) {
                (**(code **)**(undefined8 **)(this + 0x218))
                          (*(undefined8 *)(this + 0x218),&local_50);
              }
              ReturnPicture(*(undefined8 *)(this + 0x188),*(undefined8 *)(this + 400));
            }
          }
        }
        else {
          local_4 = -4;
        }
      }
    }
    else {
      local_4 = -2;
    }
  }
  return local_4;
}

