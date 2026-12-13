// 功能：功能未能确认；可见对 sprintf、CdcVeSetProcInfo 的调用。
// rea decompile_all
// name: h265UpdatProcInfo
// address: 0x153070
// body: available
// range: 0x153070-0x153e2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h265UpdatProcInfo(long param_1)

{
  int iVar1;
  undefined8 local_28;
  undefined2 local_20;
  undefined4 local_1c;
  long local_18;
  long local_10;
  uint local_4;
  
  local_18 = param_1 + 0x7884;
  local_4 = 0;
  local_28 = 0;
  local_20 = 0;
  *(undefined4 *)(param_1 + 0x77c4) = *(undefined4 *)(param_1 + 0x77c0);
  *(undefined4 *)(param_1 + 0x77c8) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x77cc) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(param_1 + 0x77d0) = *(undefined4 *)(param_1 + 0x30);
  *(int *)(param_1 + 0x77d4) = *(int *)(param_1 + 0x40) / 1000;
  *(undefined4 *)(param_1 + 0x77d8) = *(undefined4 *)(param_1 + 0x5fbc);
  *(undefined4 *)(param_1 + 0x77dc) = *(undefined4 *)(param_1 + 0x5fc0);
  *(undefined4 *)(param_1 + 0x77e0) = *(undefined4 *)(param_1 + 0x5fc4);
  *(undefined4 *)(param_1 + 0x77e4) = *(undefined4 *)(param_1 + 0x5fc8);
  *(undefined4 *)(param_1 + 0x77e8) = *(undefined4 *)(param_1 + 0x5fcc);
  *(undefined4 *)(param_1 + 0x77ec) =
       *(undefined4 *)(param_1 + (long)*(int *)(param_1 + 0x10c) * 0x7c + 0x118);
  *(undefined4 *)(param_1 + 0x77f0) = *(undefined4 *)(param_1 + 0x6ca8);
  *(undefined4 *)(param_1 + 0x77f4) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x77fc) = *(undefined4 *)(param_1 + 0x7880);
  *(undefined4 *)(param_1 + 0x7804) = *(undefined4 *)(param_1 + 0x6e78);
  *(undefined4 *)(param_1 + 0x7800) = *(undefined4 *)(param_1 + 0x6e70);
  *(undefined4 *)(param_1 + 0x780c) = *(undefined4 *)(param_1 + 0x6c68);
  *(undefined4 *)(param_1 + 0x7810) = *(undefined4 *)(param_1 + 0x6c6c);
  *(undefined4 *)(param_1 + 0x7814) = *(undefined4 *)(param_1 + 0x6c70);
  *(undefined4 *)(param_1 + 0x7820) = *(undefined4 *)(param_1 + 0x6cbc);
  *(undefined4 *)(param_1 + 0x781c) = *(undefined4 *)(param_1 + 0x6cb8);
  *(undefined4 *)(param_1 + 0x7818) = *(undefined4 *)(param_1 + 0x6ccc);
  *(undefined4 *)(param_1 + 0x7828) = *(undefined4 *)(param_1 + 0x7700);
  *(undefined1 *)(param_1 + 0x782c) = *(undefined1 *)(param_1 + 0x73b0);
  *(undefined4 *)(param_1 + 0x7830) = *(undefined4 *)(param_1 + 0x7708);
  *(undefined4 *)(param_1 + 0x7834) = *(undefined4 *)(param_1 + 0x770c);
  *(undefined4 *)(param_1 + 0x7838) = *(undefined4 *)(param_1 + 0x7710);
  *(undefined4 *)(param_1 + 0x783c) = *(undefined4 *)(param_1 + 0x7714);
  *(uint *)(param_1 + 0x7840) = (uint)(*(byte *)(param_1 + 0x72f8) & 0x7f);
  *(uint *)(param_1 + 0x7844) = (uint)(*(byte *)(param_1 + 0x72f9) & 0x7f);
  *(uint *)(param_1 + 0x7848) = (uint)(*(byte *)(param_1 + 0x72fa) & 0x7f);
  *(uint *)(param_1 + 0x784c) = (uint)(*(byte *)(param_1 + 0x72fb) & 0x7f);
  *(uint *)(param_1 + 0x7850) = (uint)(*(byte *)(param_1 + 0x72fc) & 0x7f);
  *(uint *)(param_1 + 0x7854) = (uint)(*(byte *)(param_1 + 0x72fd) & 0x7f);
  *(uint *)(param_1 + 0x7858) = (uint)(*(byte *)(param_1 + 0x72fe) & 0x7f);
  *(uint *)(param_1 + 0x785c) = (uint)(*(byte *)(param_1 + 0x72ff) & 0x7f);
  *(undefined4 *)(param_1 + 0x7860) = *(undefined4 *)(param_1 + 0x6e1c);
  *(undefined4 *)(param_1 + 0x7864) = *(undefined4 *)(param_1 + 0x6e18);
  *(undefined4 *)(param_1 + 0x7868) = *(undefined4 *)(param_1 + 0x6e30);
  *(undefined4 *)(param_1 + 0x786c) = *(undefined4 *)(param_1 + 0x6e2c);
  *(undefined4 *)(param_1 + 0x7870) = *(undefined4 *)(*(long *)(param_1 + 0x6698) + 0x50);
  *(int *)(param_1 + 0x7874) =
       *(int *)(*(long *)(param_1 + 0x6698) + 0x50) - *(int *)(*(long *)(param_1 + 0x6698) + 0x58);
  *(undefined4 *)(param_1 + 0x787c) = *(undefined4 *)(*(long *)(param_1 + 0x6698) + 0x58);
  *(undefined4 *)(param_1 + 0x7878) = *(undefined4 *)(*(long *)(param_1 + 0x6698) + 0x6c);
  local_10 = param_1;
  if (*(int *)(param_1 + 0x77c8) == 1) {
    local_28 = 0x704d;
  }
  else if (*(int *)(param_1 + 0x77c8) == 2) {
    local_1c = 10;
    sprintf((char *)&local_28,"%s%u",&DAT_00168518,10);
  }
  else {
    local_28 = 0x704d;
  }
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),
                  "*************** venc channel[%d]: h265 enc info**********************\n",
                  *(int *)(local_10 + 0x77c4));
  local_4 = local_4 + iVar1;
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),
                  "profile:%s, level:%u, bitRate:%d, frameRate:%d\n",(char *)&local_28,
                  *(uint *)(local_10 + 0x50),*(int *)(local_10 + 0x77d0),*(int *)(local_10 + 0x77d4)
                 );
  local_4 = local_4 + iVar1;
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),"inputWxH:%ux%u, outputWxH:%ux%u\n",
                  *(uint *)(local_10 + 0x77d8),*(uint *)(local_10 + 0x77dc),
                  *(uint *)(local_10 + 0x77e0),*(uint *)(local_10 + 0x77e4));
  local_4 = local_4 + iVar1;
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),
                  "idr_period:%d, intra_period:%d, gop_size:%d, virtual_i_period:%d\n",
                  *(int *)(local_10 + 0xfc),*(int *)(local_10 + 0x108),*(int *)(local_10 + 0x104),
                  *(int *)(local_10 + 0x77ac));
  local_4 = local_4 + iVar1;
  if (*(int *)(local_10 + 0x7808) == 2) {
    iVar1 = sprintf((char *)(local_18 + (ulong)local_4),
                    "bitRate mode: AVBR, max_bit_rate:%d, enc_quality:%d",
                    *(int *)(local_10 + 0x7800),*(int *)(local_10 + 0x7804));
    local_4 = local_4 + iVar1;
  }
  else if (*(int *)(local_10 + 0x7808) == 0) {
    iVar1 = sprintf((char *)(local_18 + (ulong)local_4),"bitRate mode: %s\n","CBR");
    local_4 = local_4 + iVar1;
  }
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),
                  "fixQp:%d, fix_qp_i;%d, fix_qp_p:%d, qp_min:%d, qp_max:%d, i_offset:%d\n",
                  *(int *)(local_10 + 0x780c),*(int *)(local_10 + 0x7810),
                  *(int *)(local_10 + 0x7814),*(int *)(local_10 + 0x7820),
                  *(int *)(local_10 + 0x781c),*(int *)(local_10 + 0x7818));
  local_4 = local_4 + iVar1;
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),
                  "the average bitRate:%dKbits, real bitRate:%dKbits\n",*(int *)(local_10 + 0x7860),
                  *(int *)(local_10 + 0x7864));
  local_4 = local_4 + iVar1;
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),
                  "the average frameRate:%dfps, real FrameRate:%dfps\n",*(int *)(local_10 + 0x7868),
                  *(int *)(local_10 + 0x786c));
  local_4 = local_4 + iVar1;
  switch(*(undefined4 *)(local_10 + 0x77ec)) {
  case 0:
    local_28 = CONCAT62(local_28._2_6_,0x42);
    break;
  case 1:
    local_28 = CONCAT62(local_28._2_6_,0x50);
    break;
  case 2:
    local_28 = CONCAT62(local_28._2_6_,0x49);
    break;
  default:
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mh265 not support this slice:%d\n\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h265UpdatProcInfo",0x10fc,
             (ulong)*(uint *)(local_10 + 0x77ec));
    }
    break;
  case 0x12:
    local_28 = CONCAT44(local_28._4_4_,0x524449);
  }
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),
                  "slice:%s, qp:%d, frameNum:%u, lt_ref:%d, i_qp_offset:%d\n",(char *)&local_28,
                  *(int *)(local_10 + 0x77f0),*(uint *)(local_10 + 0x7880),
                  (uint)*(byte *)(local_10 + 0x2095),*(int *)(local_10 + 0x6ccc));
  local_4 = local_4 + iVar1;
  if (*(int *)(local_10 + 0x5fd0) == 0x12) {
    *(undefined4 *)(local_10 + 0x7824) = 1;
  }
  else {
    *(undefined4 *)(local_10 + 0x7824) = 0;
  }
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),"AFBC:%d, rot_angle:%d, filter3d_level:%d\n",
                  *(int *)(local_10 + 0x7824),*(int *)(local_10 + 0x7828),
                  (uint)*(byte *)(local_10 + 0x782c));
  local_4 = local_4 + iVar1;
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),"smart:%d, intra4x4:%d, intraInPFrame:%d\n",
                  (uint)*(byte *)(local_10 + 0x7638),(uint)*(byte *)(local_10 + 0x75fd),
                  (uint)*(byte *)(local_10 + 0x7d18));
  local_4 = local_4 + iVar1;
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),
                  "crop_left:%d, crop_top:%d, crop_width:%d, crop_height:%d\n",
                  *(int *)(local_10 + 0x7830),*(int *)(local_10 + 0x7834),
                  *(int *)(local_10 + 0x7838),*(int *)(local_10 + 0x783c));
  local_4 = local_4 + iVar1;
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),
                  "qp_offset1:%d, qp_offset2:%d, qp_offset3:%d, qp_offset4:%d\n",
                  *(int *)(local_10 + 0x7840),*(int *)(local_10 + 0x7844),
                  *(int *)(local_10 + 0x7848),*(int *)(local_10 + 0x784c));
  local_4 = local_4 + iVar1;
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),
                  "qp_offset5:%d, qp_offset6:%d, qp_offset7:%d, qp_offset8:%d\n",
                  *(int *)(local_10 + 0x7850),*(int *)(local_10 + 0x7854),
                  *(int *)(local_10 + 0x7858),*(int *)(local_10 + 0x785c));
  local_4 = local_4 + iVar1;
  iVar1 = sprintf((char *)(local_18 + (ulong)local_4),
                  "vbv_size:%dBytes, UnusedBufferSize:%dBytes, UsedBufferSize:%dBytes, ValidFrameNum:%d\n"
                  ,*(int *)(local_10 + 0x7870),*(int *)(local_10 + 0x7874),
                  *(int *)(local_10 + 0x787c),*(int *)(local_10 + 0x7878));
  local_4 = local_4 + iVar1;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: p_enc->h265_proc_info_buf:%p, cnt:%d, channel_num:%d\n\n",
           _BitStreamReset,"cedarc","h265UpdatProcInfo",0x1133,(void *)(local_10 + 0x7884),local_4,
           *(int *)(local_10 + 0x77c0));
  }
  CdcVeSetProcInfo(*(undefined8 *)(local_10 + 0x5fe0),*(undefined8 *)(local_10 + 0x5fe8),
                   local_10 + 0x7884,local_4,(char)*(undefined4 *)(local_10 + 0x77c0));
  return;
}

