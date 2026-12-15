// 功能：AWVideoEncoderImpl：设置 EncParam。
// rea decompile_all
// name: awvideoencoder::AWVideoEncoderImpl::setEncParam
// address: 0x10487c
// body: available
// range: 0x10487c-0x104b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5e7f6f4830d5f0d868beebc1363ce03c0ccfa25c14f69098301620c0686ce94b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* awvideoencoder::AWVideoEncoderImpl::setEncParam(void**, awvideoencoder::encode_param_t_*) */

undefined8 __thiscall
awvideoencoder::AWVideoEncoderImpl::setEncParam
          (AWVideoEncoderImpl *this,void **param_1,encode_param_t_ *param_2)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_4 = 0;
  if (*(int *)(param_2 + 8) == 1) {
    local_4 = initJpegFunc(this,(JpegFunc *)(this + 0x318),param_2);
    if (local_4 != 0) {
      printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d initJpegFunc error, return \n",
             "AWVidoeEncoder.cpp","setEncParam",0x469);
      return 0xffffffff;
    }
    if (*(int *)(this + 0x64c) == 1) {
      VideoEncSetParameter(param_1,0x202,this + 0x64c);
      VideoEncSetParameter(param_1,0,this + 0x658);
      VideoEncSetParameter(param_1,1,this + 0x65c);
      VideoEncSetParameter(param_1,0x207,this + 0x660);
    }
    else {
      local_8 = 0x400000;
      VideoEncSetParameter(param_1,0xf,&local_8);
      VideoEncSetParameter(param_1,0x200,this + 0x648);
      VideoEncSetParameter(param_1,0x201,this + 0x318);
    }
  }
  else if (*(int *)(param_2 + 8) == 0) {
    local_4 = initH264Func(this,(H264Func *)(this + 0x1278),param_2);
    if (local_4 != 0) {
      printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d initH264Func error, return \n",
             "AWVidoeEncoder.cpp","setEncParam",0x483);
      return 0xffffffff;
    }
    local_c = 0xc00000;
    VideoEncSetParameter(param_1,0x100,this + 0x1288);
    VideoEncSetParameter(param_1,0xf,&local_c);
    VideoEncSetParameter(param_1,4,param_2 + 0x1c);
  }
  else if (*(int *)(param_2 + 8) == 3) {
    local_4 = initH265Func(this,(H265Func *)(this + 0x2080),param_2);
    if (local_4 != 0) {
      printf("\x1b[1;31;47m[E]\x1b[0m[%s]%s line:%d initH265Func error, return \n",
             "AWVidoeEncoder.cpp","setEncParam",0x4a4);
      return 0xffffffff;
    }
    local_10 = 0xc00000;
    VideoEncSetParameter(param_1,0xf,&local_10);
    VideoEncSetParameter(param_1,0x300,this + 0x2080);
    local_14 = 1;
    VideoEncSetParameter(param_1,0x402,&local_14);
    local_14 = *(undefined4 *)(param_2 + 0x34);
    VideoEncSetParameter(param_1,2,&local_14);
    VideoEncSetParameter(param_1,4,param_2 + 0x1c);
  }
  return 0;
}

