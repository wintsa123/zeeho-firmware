// 功能：AWVideoEncoderImpl：设置 Roi。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::setRoi
// address: 0x104db0
// body: available
// range: 0x104db0-0x10504b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::setRoi(awvideoencoder::AvRoiRegionArray_t_*) */

uint __thiscall
awvideoencoder::AWVideoEncoderImpl::setRoi(AWVideoEncoderImpl *this,AvRoiRegionArray_t_ *param_1)

{
  int local_8;
  uint local_4;
  
  local_4 = 0;
  if (*(long *)(this + 0xb8) == 0) {
    printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d VideoEncCreate error, return","AWVidoeEncoder.cpp"
           ,"setRoi",0x583);
    local_4 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x4f60));
    if (param_1 != (AvRoiRegionArray_t_ *)0x0) {
      if (4 < *(int *)param_1) {
        *(undefined4 *)param_1 = 4;
      }
      for (local_8 = 0; local_8 < *(int *)param_1; local_8 = local_8 + 1) {
        *(undefined4 *)(this + (long)local_8 * 0x20 + 0x294) =
             *(undefined4 *)(param_1 + (long)local_8 * 0x1c + 4);
        *(int *)(this + (long)local_8 * 0x20 + 0x298) = local_8;
        *(undefined4 *)(this + (long)local_8 * 0x20 + 0x29c) =
             *(undefined4 *)(param_1 + (long)local_8 * 0x1c + 0x18);
        this[(long)local_8 * 0x20 + 0x2a0] =
             *(AWVideoEncoderImpl *)(param_1 + (long)local_8 * 0x1c + 0x1c);
        *(undefined4 *)(this + ((long)local_8 + 0x15) * 0x20 + 4) =
             *(undefined4 *)(param_1 + (long)local_8 * 0x1c + 8);
        *(undefined4 *)(this + ((long)local_8 + 0x15) * 0x20 + 8) =
             *(undefined4 *)(param_1 + (long)local_8 * 0x1c + 0xc);
        *(undefined4 *)(this + ((long)local_8 + 0x15) * 0x20 + 0xc) =
             *(undefined4 *)(param_1 + (long)local_8 * 0x1c + 0x10);
        *(undefined4 *)(this + ((long)local_8 + 0x15) * 0x20 + 0x10) =
             *(undefined4 *)(param_1 + (long)local_8 * 0x1c + 0x14);
        local_4 = VideoEncSetParameter
                            (*(undefined8 *)(this + 0xb8),0xb,this + (long)local_8 * 0x20 + 0x294);
        if ((int)local_4 < 0) {
          printf("\x1b[1;31m[E][%s] fail! line:%d ret:%d\n\x1b[0m","setRoi",0x59b,(ulong)local_4);
          pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
          return local_4;
        }
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x4f60));
  }
  return local_4;
}

