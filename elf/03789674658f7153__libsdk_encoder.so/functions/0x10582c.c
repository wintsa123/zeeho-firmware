// 功能：功能未能确认；可见对 GetOneAllocInputBuffer、readInputBuf 的调用。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::encode
// address: 0x10582c
// body: available
// range: 0x10582c-0x105c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::encode(void const*, unsigned int, void*, unsigned int) */

uint __thiscall
awvideoencoder::AWVideoEncoderImpl::encode
          (AWVideoEncoderImpl *this,void *param_1,uint param_2,void *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  if (*(long *)(this + 0xb8) == 0) {
    printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d VideoEncCreate error, return","AWVidoeEncoder.cpp"
           ,"encode",0x659);
    uVar2 = 0xffffffff;
  }
  else {
    *(void **)(this + 0x4f48) = param_1;
    *(uint *)(this + 0x4f50) = param_2;
    *(undefined4 *)(this + 0x4f54) = 0;
    *(void **)(this + 0x4f38) = param_3;
    *(uint *)(this + 0x4f40) = param_4;
    *(undefined4 *)(this + 0x4f44) = 0;
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x4f60));
    GetOneAllocInputBuffer(*(undefined8 *)(this + 0xb8),this + 0xc0);
    uVar2 = readInputBuf(this,*(void **)(this + 0xe8),*(int *)(this + 0xc) * *(int *)(this + 0x10));
    if ((int)uVar2 < 0) {
      printf("\x1b[1;31m[E][%s] fail! line:%d ret:%d\n\x1b[0m","encode",0x68e,(ulong)uVar2);
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
    }
    else {
      uVar2 = readInputBuf(this,*(void **)(this + 0xf0),
                           (uint)(*(int *)(this + 0xc) * *(int *)(this + 0x10)) >> 1);
      if ((int)uVar2 < 0) {
        printf("\x1b[1;31m[E][%s] fail! line:%d ret:%d\n\x1b[0m","encode",0x690,(ulong)uVar2);
        pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
      }
      else {
        *(undefined4 *)(this + 0xf8) = 0;
        *(undefined4 *)(this + 0xfc) = 0xf0;
        *(undefined4 *)(this + 0x100) = 0xf0;
        *(undefined4 *)(this + 0x104) = 0xf0;
        *(undefined4 *)(this + 0x108) = 0xf0;
        FlushCacheAllocInputBuffer(*(undefined8 *)(this + 0xb8),this + 0xc0);
        iVar1 = 0;
        if (*(int *)(*(long *)(this + 0x4f30) + 0x30) != 0) {
          iVar1 = 1000 / *(int *)(*(long *)(this + 0x4f30) + 0x30);
        }
        *(long *)(this + 200) = *(long *)(this + 200) + (long)iVar1;
        AddOneInputBuffer(*(undefined8 *)(this + 0xb8),this + 0xc0);
        VideoEncodeOneFrame(*(undefined8 *)(this + 0xb8));
        ValidBitstreamFrameNum(*(undefined8 *)(this + 0xb8));
        AlreadyUsedInputBuffer(*(undefined8 *)(this + 0xb8),this + 0xc0);
        ReturnOneAllocInputBuffer(*(undefined8 *)(this + 0xb8),this + 0xc0);
        uVar2 = GetOneBitstreamFrame(*(undefined8 *)(this + 0xb8),this + 0x230);
        if ((int)uVar2 < 0) {
          printf("\x1b[1;31m[E][%s] fail! line:%d ret:%d\n\x1b[0m","encode",0x710,(ulong)uVar2);
          pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
        }
        else {
          uVar2 = writeOutputBuf(this,*(void **)(this + 0x250),*(int *)(this + 0x244));
          if ((int)uVar2 < 0) {
            printf("\x1b[1;31m[E][%s] fail! line:%d ret:%d\n\x1b[0m","encode",0x73f,(ulong)uVar2);
            pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
          }
          else {
            if ((*(int *)(this + 0x248) != 0) &&
               (uVar2 = writeOutputBuf(this,*(void **)(this + 600),*(int *)(this + 0x248)),
               (int)uVar2 < 0)) {
              printf("\x1b[1;31m[E][%s] fail! line:%d ret:%d\n\x1b[0m","encode",0x745,(ulong)uVar2);
              pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
              return uVar2;
            }
            FreeOneBitStreamFrame(*(undefined8 *)(this + 0xb8),this + 0x230);
            *(int *)(this + 0x4f90) = *(int *)(this + 0x4f90) + 1;
            pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
            uVar2 = *(uint *)(this + 0x4f44);
          }
        }
      }
    }
  }
  return uVar2;
}

