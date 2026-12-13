// 功能：AWVideoDecoderImpl：停止 AndGetLeftFream。
// rea decompile_all
// name: awvideodecoder::AWVideoDecoderImpl::stopAndGetLeftFream
// address: 0x103b2c
// body: available
// range: 0x103b2c-0x103eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 94ef3be1113722ea35858fc6dc2e044c35ea902007d3dfdc3faf5f3661a96b81
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideodecoder::AWVideoDecoderImpl::stopAndGetLeftFream(void*, unsigned int) */

uint __thiscall
awvideodecoder::AWVideoDecoderImpl::stopAndGetLeftFream
          (AWVideoDecoderImpl *this,void *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  int local_4;
  
  *(void **)(this + 0x108) = param_1;
  *(uint *)(this + 0x110) = param_2;
  *(undefined4 *)(this + 0x114) = 0;
  if (param_1 == (void *)0x0) {
    printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d buffer is NULL!\n","AWVideoDecoder.cpp",
           "stopAndGetLeftFream",0x372);
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = VideoStreamFrameNum(*(undefined8 *)(this + 0x188),0);
    if (0 < iVar1) {
      local_4 = 0;
      do {
        if (((iVar1 < 1) ||
            (iVar2 = DecodeVideoStream(*(undefined8 *)(this + 0x188),1,0,0,0), iVar2 == 4)) ||
           (iVar2 == 5)) break;
        usleep(10000);
        local_4 = local_4 + 1;
      } while (local_4 < 0x33);
    }
    iVar1 = ValidPictureNum(*(undefined8 *)(this + 0x188),0);
    if (iVar1 < 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      uVar4 = RequestPicture(*(undefined8 *)(this + 0x188),0);
      *(undefined8 *)(this + 400) = uVar4;
      if (*(long *)(this + 400) == 0) {
        uVar3 = 0xfffffffe;
      }
      else {
        *(undefined4 *)(*(long *)(this + 0x210) + 0x10) =
             *(undefined4 *)(*(long *)(this + 400) + 0xc);
        *(undefined4 *)(*(long *)(this + 0x210) + 0x14) =
             *(undefined4 *)(*(long *)(this + 400) + 0x10);
        uVar3 = getFrameBitSize(this,*(undefined4 *)(*(long *)(this + 400) + 0xc),
                                *(undefined4 *)(*(long *)(this + 400) + 0x10),
                                *(undefined4 *)(this + 0x2c));
        if (param_2 < uVar3) {
          printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d output buffer is not enough current:%d,need:%d!\n"
                 ,"AWVideoDecoder.cpp","stopAndGetLeftFream",0x3aa,(ulong)param_2,(ulong)uVar3);
          ReturnPicture(*(undefined8 *)(this + 0x188),*(undefined8 *)(this + 400));
        }
        else {
          uVar3 = writeOutputBuf(this,*(void **)(*(long *)(this + 400) + 0x50),
                                 *(int *)(*(long *)(this + 400) + 0xc) *
                                 *(int *)(*(long *)(this + 400) + 0x10));
          if ((uVar3 == 0) ||
             (ReturnPicture(*(undefined8 *)(this + 0x188),*(undefined8 *)(this + 400)), uVar3 == 0))
          {
            uVar3 = writeOutputBuf(this,*(void **)(*(long *)(this + 400) + 0x58),
                                   (*(int *)(*(long *)(this + 400) + 0xc) *
                                   *(int *)(*(long *)(this + 400) + 0x10)) / 2);
            if ((uVar3 == 0) ||
               (ReturnPicture(*(undefined8 *)(this + 0x188),*(undefined8 *)(this + 400)), uVar3 == 0
               )) {
              uVar3 = *(uint *)(this + 0x114);
              ReturnPicture(*(undefined8 *)(this + 0x188),*(undefined8 *)(this + 400));
            }
            else {
              printf("\x1b[1;31m[E][%s] fail! line:%d ret:%d \n\x1b[0m","stopAndGetLeftFream",0x3ba,
                     (ulong)uVar3);
            }
          }
          else {
            printf("\x1b[1;31m[E][%s] fail! line:%d ret:%d \n\x1b[0m","stopAndGetLeftFream",0x3b3,
                   (ulong)uVar3);
          }
        }
      }
    }
  }
  return uVar3;
}

