// 功能：功能未能确认；可见对 sprintf、CdcVeSetProcInfo 的调用。
// rea decompile_all
// name: h264UpdatProcInfo
// address: 0x126344
// body: available
// range: 0x126344-0x126ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h264UpdatProcInfo(long param_1)

{
  int iVar1;
  undefined8 local_20;
  undefined2 local_18;
  uint local_14;
  char *local_10;
  long local_8;
  
  local_10 = (char *)(param_1 + 0x1b30);
  local_14 = 0;
  iVar1 = *(int *)(param_1 + 0x398);
  if (iVar1 == 0x4d) {
    local_20._0_1_ = 'M';
    local_20._1_1_ = 'p';
    local_20._2_1_ = '\0';
    local_20._3_1_ = '\0';
    local_20._4_1_ = '\0';
    local_20._5_1_ = '\0';
    local_20._6_1_ = '\0';
    local_20._7_1_ = '\0';
  }
  else if (iVar1 == 100) {
    local_20._0_1_ = 'H';
    local_20._1_1_ = 'p';
    local_20._2_1_ = '\0';
    local_20._3_1_ = '\0';
    local_20._4_1_ = '\0';
    local_20._5_1_ = '\0';
    local_20._6_1_ = '\0';
    local_20._7_1_ = '\0';
  }
  else if (iVar1 == 0x42) {
    local_20._0_1_ = 'B';
    local_20._1_1_ = 'a';
    local_20._2_1_ = 's';
    local_20._3_1_ = 'e';
    local_20._4_1_ = 'l';
    local_20._5_1_ = 'i';
    local_20._6_1_ = 'n';
    local_20._7_1_ = 'e';
  }
  else {
    local_20._0_1_ = 'M';
    local_20._1_1_ = 'p';
    local_20._2_1_ = '\0';
    local_20._3_1_ = '\0';
    local_20._4_1_ = '\0';
    local_20._5_1_ = '\0';
    local_20._6_1_ = '\0';
    local_20._7_1_ = '\0';
  }
  local_18 = 0;
  local_8 = param_1;
  iVar1 = sprintf(local_10,"*************** venc channel[%u]: h264 enc info**********************\n"
                  ,*(uint *)(param_1 + 0x1b2c));
  local_14 = local_14 + iVar1;
  iVar1 = sprintf(local_10 + local_14,"profile:%s, level:%u, bitRate:%d, frameRate:%d\n",
                  (char *)&local_20,*(uint *)(local_8 + 0x39c),*(int *)(local_8 + 0xf78),
                  *(int *)(local_8 + 0xf7c) / 1000);
  local_14 = local_14 + iVar1;
  iVar1 = sprintf(local_10 + local_14,"inputWxH:%ux%u, outputWxH:%ux%u\n",*(uint *)(local_8 + 0xee4)
                  ,*(uint *)(local_8 + 0xee8),*(uint *)(local_8 + 0xeec),*(uint *)(local_8 + 0xef0))
  ;
  local_14 = local_14 + iVar1;
  iVar1 = sprintf(local_10 + local_14,"idr_period:%d, virtual_i_period:%d\n",
                  *(int *)(local_8 + 0xf70),*(int *)(local_8 + 0x18f8));
  local_14 = local_14 + iVar1;
  switch(*(undefined1 *)(local_8 + 0x3bc)) {
  case 0:
    local_20._0_1_ = 'P';
    local_20._1_1_ = '\0';
    break;
  case 1:
    local_20._0_1_ = 'B';
    local_20._1_1_ = '\0';
    break;
  case 2:
    local_20._0_1_ = 'I';
    local_20._1_1_ = '\0';
    break;
  default:
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mh264 not support this slice:%d\n\x1b[0m\n",
             CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","h264UpdatProcInfo",0x498,
             (ulong)*(byte *)(local_8 + 0x3bc));
    }
    break;
  case 0x12:
    local_20._0_1_ = 'I';
    local_20._1_1_ = 'D';
    local_20._2_1_ = 'R';
    local_20._3_1_ = '\0';
  }
  iVar1 = sprintf(local_10 + local_14,"bitRate mode: %s\n","CBR");
  local_14 = local_14 + iVar1;
  iVar1 = sprintf(local_10 + local_14,"slice:%s, qp:%d, frameNum:%d, lt_ref:%u\n",(char *)&local_20,
                  *(int *)(local_8 + 0x60c),*(int *)(local_8 + 0x3e0),*(uint *)(local_8 + 0xf8c));
  local_14 = local_14 + iVar1;
  iVar1 = sprintf(local_10 + local_14,"the average bitRate:%dKbits, real bitRate:%dKbits\n",
                  *(int *)(local_8 + 0xd0c),*(int *)(local_8 + 0xd08));
  local_14 = local_14 + iVar1;
  iVar1 = sprintf(local_10 + local_14,"the average frameRate:%dfps, real FrameRate:%dfps\n",
                  *(int *)(local_8 + 0xd20),*(int *)(local_8 + 0xd1c));
  local_14 = local_14 + iVar1;
  if (*(int *)(local_8 + 0xef8) == 0x12) {
    *(undefined4 *)(local_8 + 0xf80) = 1;
  }
  else {
    *(undefined4 *)(local_8 + 0xf80) = 0;
  }
  iVar1 = sprintf(local_10 + local_14,"AFBC:%d, rot_angle:%d, filter3d_level:%d\n",
                  *(int *)(local_8 + 0xf80),*(int *)(local_8 + 0xf88),*(int *)(local_8 + 0x1698));
  local_14 = local_14 + iVar1;
  iVar1 = sprintf(local_10 + local_14,"smart:%d, intra4x4:%d, intraInPFrame:%d\n",
                  (uint)*(byte *)(local_8 + 0x1a18),(uint)*(byte *)(local_8 + 0x1f31),
                  (uint)*(byte *)(local_8 + 0x1f30));
  local_14 = local_14 + iVar1;
  iVar1 = sprintf(local_10 + local_14,"crop_left:%d, crop_top:%d, crop_width:%d, crop_height:%d\n",
                  *(int *)(local_8 + 0x144),*(int *)(local_8 + 0x148),*(int *)(local_8 + 0x14c),
                  *(int *)(local_8 + 0x150));
  local_14 = local_14 + iVar1;
  iVar1 = sprintf(local_10 + local_14,"qp_offset1:%d, qp_offset2:%d, qp_offset3:%d, qp_offset4:%d\n"
                  ,*(int *)(local_8 + 0x10b0),*(int *)(local_8 + 0x10d0),*(int *)(local_8 + 0x10f0),
                  *(int *)(local_8 + 0x1110));
  local_14 = local_14 + iVar1;
  iVar1 = sprintf(local_10 + local_14,"qp_offset5:%d, qp_offset6:%d, qp_offset7:%d, qp_offset8:%d\n"
                  ,*(int *)(local_8 + 0x1130),*(int *)(local_8 + 0x1150),*(int *)(local_8 + 0x1170),
                  *(int *)(local_8 + 0x1190));
  local_14 = local_14 + iVar1;
  iVar1 = sprintf(local_10 + local_14,
                  "vbv_size:%dBytes, UnusedBufferSize:%dBytes, UsedBufferSize:%dBytes, ValidFrameNum:%d\n"
                  ,*(int *)(local_8 + 0x1348),
                  *(int *)(*(long *)(local_8 + 0x1378) + 0x50) -
                  *(int *)(*(long *)(local_8 + 0x1378) + 0x58),
                  *(int *)(*(long *)(local_8 + 0x1378) + 0x58),
                  *(int *)(*(long *)(local_8 + 0x1378) + 0x6c));
  local_14 = local_14 + iVar1;
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: p_enc->h264_proc_info_buf:%p, cnt:%d, nChannelNum:%d\n\n",
           _BitStreamReset,"cedarc","h264UpdatProcInfo",0x4db,(void *)(local_8 + 0x1b30),local_14,
           *(int *)(local_8 + 0x1b2c));
  }
  CdcVeSetProcInfo(*(undefined8 *)(local_8 + 0xf08),*(undefined8 *)(local_8 + 0xf10),
                   local_8 + 0x1b30,local_14,(char)*(undefined4 *)(local_8 + 0x1b2c));
  return;
}

