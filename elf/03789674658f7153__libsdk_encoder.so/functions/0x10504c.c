// 功能：功能未能确认；可见对 GetOneAllocInputBuffer、memcpy 的调用。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::encode
// address: 0x10504c
// body: available
// range: 0x10504c-0x105573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::encode(awvideoencoder::AV_Packet_t_*) */

uint __thiscall
awvideoencoder::AWVideoEncoderImpl::encode(AWVideoEncoderImpl *this,AV_Packet_t_ *param_1)

{
  long local_48;
  long local_40;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  undefined4 local_4;
  
  if (*(long *)(this + 0xb8) == 0) {
    printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d VideoEncCreate error, return","AWVidoeEncoder.cpp"
           ,"encode",0x5ae);
    return 0xffffffff;
  }
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x4f60));
  memset(this + 0xc0,0,0x170);
  memset(this + 0x230,0,0x50);
  if ((*(long *)(param_1 + 0x18) == 0) || (*(long *)(param_1 + 0x20) == 0)) {
    if ((*(long *)(param_1 + 0x28) == 0) || (*(long *)(param_1 + 0x30) == 0)) {
      printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d input data is null.","AWVidoeEncoder.cpp",
             "encode",0x5c2);
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
      return 0xffffffff;
    }
    GetOneAllocInputBuffer(*(undefined8 *)(this + 0xb8),this + 0xc0);
    if (*(int *)(param_1 + 0x38) != *(int *)(this + 0xc) * *(int *)(this + 0x10)) {
      printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d input data error.","AWVidoeEncoder.cpp","encode"
             ,0x5cf);
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
      return 0xffffffff;
    }
    memcpy(*(void **)(this + 0xe8),*(void **)(param_1 + 0x28),
           (ulong)(uint)(*(int *)(this + 0xc) * *(int *)(this + 0x10)));
    if (*(uint *)(param_1 + 0x3c) != (uint)(*(int *)(this + 0xc) * *(int *)(this + 0x10)) >> 1) {
      printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d input data error.","AWVidoeEncoder.cpp","encode"
             ,0x5d9);
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
      return 0xffffffff;
    }
    memcpy(*(void **)(this + 0xf0),*(void **)(param_1 + 0x30),
           (ulong)((uint)(*(int *)(this + 0xc) * *(int *)(this + 0x10)) >> 1));
    FlushCacheAllocInputBuffer(*(undefined8 *)(this + 0xb8),this + 0xc0);
  }
  else {
    *(undefined8 *)(this + 0xd8) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(this + 0xe0) = *(undefined8 *)(param_1 + 0x20);
  }
  *(undefined8 *)(this + 0xc0) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 200) = *(undefined8 *)(param_1 + 8);
  *(uint *)(this + 0xd0) = (uint)(byte)param_1[0x10];
  if (*(int *)(this + 0xd0) != 0) {
    VideoEncSetParameter(*(undefined8 *)(this + 0xb8),6,this + 0xd0);
  }
  AddOneInputBuffer(*(undefined8 *)(this + 0xb8),this + 0xc0);
  VideoEncodeOneFrame(*(undefined8 *)(this + 0xb8));
  local_4 = ValidBitstreamFrameNum(*(undefined8 *)(this + 0xb8));
  AlreadyUsedInputBuffer(*(undefined8 *)(this + 0xb8),this + 0xc0);
  if ((*(long *)(param_1 + 0x18) == 0) && (*(long *)(param_1 + 0x28) != 0)) {
    ReturnOneAllocInputBuffer(*(undefined8 *)(this + 0xb8),this + 0xc0);
  }
  local_8 = GetOneBitstreamFrame(*(undefined8 *)(this + 0xb8),this + 0x230);
  if ((int)local_8 < 0) {
    printf("\x1b[1;31m[E][%s] fail! line:%d ret:%d\n\x1b[0m","encode",0x5fc,(ulong)local_8);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
  }
  else {
    local_48 = (long)*(int *)(this + 0x230);
    local_40 = *(long *)(this + 0x238);
    if (local_48 != *(long *)param_1) {
      local_48 = *(long *)param_1;
    }
    if (local_40 != *(long *)(param_1 + 8)) {
      local_40 = *(long *)(param_1 + 8);
    }
    local_20 = *(undefined8 *)(this + 0x250);
    local_10 = *(undefined4 *)(this + 0x244);
    local_18 = *(undefined8 *)(this + 600);
    local_c = *(undefined4 *)(this + 0x248);
    if (*(long *)(this + 0x4f58) == 0) {
      printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d AWVideoEncoderDataCallback is NULL.",
             "AWVidoeEncoder.cpp","encode",0x617);
    }
    else {
      (**(code **)**(undefined8 **)(this + 0x4f58))(*(undefined8 *)(this + 0x4f58),&local_48);
    }
    FreeOneBitStreamFrame(*(undefined8 *)(this + 0xb8),this + 0x230);
    *(int *)(this + 0x4f90) = *(int *)(this + 0x4f90) + 1;
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
    local_8 = 0;
  }
  return local_8;
}

