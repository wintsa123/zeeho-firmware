// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: Vp9RefFramSize
// address: 0x114830
// body: available
// range: 0x114830-0x1154db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 13f2483d42376142bdb03cdbbab84a22f0490c35a3fab63434b71ababb7b9c7f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Vp9RefFramSize(Vp9HwDecode *pVp9HwDec)

{
  regVP9_LAST_PIC_SIZE *prVar1;
  regVP9_GOLDEN_PIC_SIZE *prVar2;
  regVP9_ALTREF_PIC_SIZE *prVar3;
  regVP9_LAST_SCALE0 *prVar4;
  regVP9_LAST_SCALE1 *prVar5;
  regVP9_GOLDEN_SCALE0 *prVar6;
  regVP9_ALTREF_SCALE0 *prVar7;
  regVP9_ALTREF_SCALE1 *prVar8;
  uint uVar9;
  uint uVar10;
  Vp9HwDecode *pVp9HwDec_local;
  u32 index_buffer [3];
  u32 index_ref [3];
  int scale_y [3];
  int scale_x [3];
  u32 *pdwTemp;
  u32 ref_height;
  u32 ref_width;
  u32 i;
  
  for (i = 0; i < 3; i = i + 1) {
    index_ref[i] = pVp9HwDec->active_ref_idx[i];
    index_buffer[i] = pVp9HwDec->ref_frame_map[index_ref[i]];
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the _cur_ref, index_ref[%d]=%d\n",___gmon_start__,"cedarc",
             "Vp9RefFramSize",0xe3,i,index_buffer[i]);
    }
  }
  uVar9 = pVp9HwDec->pFbmMap[index_buffer[0]].nCode_width;
  uVar10 = pVp9HwDec->pFbmMap[index_buffer[0]].nCode_height;
  vp9_lastpic_size_reg0c.reserved1 = 0;
  vp9_lastpic_size_reg0c.pic_height_in_luma_samples = uVar10;
  vp9_lastpic_size_reg0c.reserved0 = 0;
  vp9_lastpic_size_reg0c.pic_width_in_luma_samples = uVar9;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar1 = (regVP9_LAST_PIC_SIZE *)(uVp9RegisterBaseAddr + 0xc);
    prVar1->pic_width_in_luma_samples = uVar9;
    prVar1->reserved1 = 0;
    prVar1->pic_height_in_luma_samples = uVar10;
    prVar1->reserved0 = 0;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x0c--LAST pic size:0x%08x\n\n",_abort,"cedarc",
           "Vp9RefFramSize",0xf3,(uint)vp9_lastpic_size_reg0c);
  }
  uVar9 = pVp9HwDec->pFbmMap[index_buffer[1]].nCode_width;
  uVar10 = pVp9HwDec->pFbmMap[index_buffer[1]].nCode_height;
  vp9_goldenpic_size_reg10.reserved1 = 0;
  vp9_goldenpic_size_reg10.pic_height_in_luma_samples = uVar10;
  vp9_goldenpic_size_reg10.reserved0 = 0;
  vp9_goldenpic_size_reg10.pic_width_in_luma_samples = uVar9;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar2 = (regVP9_GOLDEN_PIC_SIZE *)(uVp9RegisterBaseAddr + 0x10);
    prVar2->pic_width_in_luma_samples = uVar9;
    prVar2->reserved1 = 0;
    prVar2->pic_height_in_luma_samples = uVar10;
    prVar2->reserved0 = 0;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x10--GOLDEN pic size:0x%08x\n\n",_abort,"cedarc",
           "Vp9RefFramSize",0x104,(uint)vp9_goldenpic_size_reg10);
  }
  uVar9 = pVp9HwDec->pFbmMap[index_buffer[2]].nCode_width;
  uVar10 = pVp9HwDec->pFbmMap[index_buffer[2]].nCode_height;
  vp9_altrefpic_size_reg14.reserved1 = 0;
  vp9_altrefpic_size_reg14.pic_height_in_luma_samples = uVar10;
  vp9_altrefpic_size_reg14.reserved0 = 0;
  vp9_altrefpic_size_reg14.pic_width_in_luma_samples = uVar9;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar3 = (regVP9_ALTREF_PIC_SIZE *)(uVp9RegisterBaseAddr + 0x14);
    prVar3->pic_width_in_luma_samples = uVar9;
    prVar3->reserved1 = 0;
    prVar3->pic_height_in_luma_samples = uVar10;
    prVar3->reserved0 = 0;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x14----ALTREF pic size:0x%08x\n\n",_abort,"cedarc",
           "Vp9RefFramSize",0x115,(uint)vp9_altrefpic_size_reg14);
  }
  for (i = 0; i < 3; i = i + 1) {
    scale_x[i] = pVp9HwDec->pFbmMap[index_ref[i]].sf.x_scale_fp;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_666,scale_x[%d]=%d\n",___gmon_start__,"cedarc","Vp9RefFramSize",
             0x11b,i,scale_x[i]);
    }
    if (scale_x[i] == -1) {
      scale_x[i] = 0x4000;
    }
    scale_y[i] = pVp9HwDec->pFbmMap[index_ref[i]].sf.y_scale_fp;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: the_666,scale_y[%d]=%d\n",___gmon_start__,"cedarc","Vp9RefFramSize",
             0x121,i,scale_y[i]);
    }
    if (scale_y[i] == -1) {
      scale_y[i] = 0x4000;
    }
  }
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: the_666,X[0]=%x,X[1]=%x,X[2]=%x,Y[0]=%x,Y[1]=%x,Y[2]=%x\n",
           ___gmon_start__,"cedarc","Vp9RefFramSize",0x12a,scale_x[0],scale_x[1],scale_x[2],
           scale_y[0],scale_y[1],scale_y[2]);
  }
  uVar9 = (pVp9HwDec->pFbmMap[index_ref[0]].sf.x_step_q4 & 0xffU) - 1;
  vp9_lastscale0_reg18.reserved0 = 0;
  vp9_lastscale0_reg18.last_frame_scale_x = scale_x[0];
  vp9_lastscale0_reg18.last_frame_step_x_minus1 = uVar9;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar4 = (regVP9_LAST_SCALE0 *)(uVp9RegisterBaseAddr + 0x18);
    prVar4->last_frame_step_x_minus1 = uVar9;
    prVar4->reserved0 = 0;
    prVar4->last_frame_scale_x = scale_x[0];
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x18----LAST scale0:0x%08x\n\n",_abort,"cedarc",
           "Vp9RefFramSize",0x137,(uint)vp9_lastscale0_reg18);
  }
  uVar9 = (pVp9HwDec->pFbmMap[index_ref[0]].sf.y_step_q4 & 0xffU) - 1;
  vp9_lastscale1_reg1c.reserved1 = 0;
  vp9_lastscale1_reg1c.pri_luma_stride_align = 1;
  vp9_lastscale1_reg1c.reserved0 = 0;
  vp9_lastscale1_reg1c.last_frame_scale_y = scale_y[0];
  vp9_lastscale1_reg1c.last_frame_step_y_minus1 = uVar9;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar5 = (regVP9_LAST_SCALE1 *)(uVp9RegisterBaseAddr + 0x1c);
    prVar5->last_frame_step_y_minus1 = uVar9;
    prVar5->reserved1 = 0;
    prVar5->pri_luma_stride_align = 1;
    prVar5->reserved0 = 0;
    prVar5->last_frame_scale_y = scale_y[0];
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x1C----LAST scale1:0x%08x\n\n",_abort,"cedarc",
           "Vp9RefFramSize",0x147,(uint)vp9_lastscale1_reg1c);
  }
  uVar9 = (pVp9HwDec->pFbmMap[index_ref[1]].sf.x_step_q4 & 0xffU) - 1;
  vp9_goldenscale0_reg20.reserved0 = 0;
  vp9_goldenscale0_reg20.golden_frame_scale_x = scale_x[1];
  vp9_goldenscale0_reg20.golden_frame_step_x_minus1 = uVar9;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar6 = (regVP9_GOLDEN_SCALE0 *)(uVp9RegisterBaseAddr + 0x20);
    prVar6->golden_frame_step_x_minus1 = uVar9;
    prVar6->reserved0 = 0;
    prVar6->golden_frame_scale_x = scale_x[1];
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x20----GOLDEN scale0:0x%08x\n\n",_abort,"cedarc",
           "Vp9RefFramSize",0x156,(uint)vp9_goldenscale0_reg20);
  }
  vp9_goldenscale1_reg24 =
       (regVP9_GOLDEN_SCALE1)
       (scale_y[1] << 0x10 | (pVp9HwDec->pFbmMap[index_ref[1]].sf.y_step_q4 & 0xffU) - 1 & 0x1f);
  if (pVp9HwDec->bConfigReg == '\x01') {
    *(regVP9_GOLDEN_SCALE1 *)(uVp9RegisterBaseAddr + 0x24) = vp9_goldenscale1_reg24;
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x24----GOLDEN scale1:0x%08x\n\n",_abort,"cedarc",
           "Vp9RefFramSize",0x165,(uint)vp9_goldenscale1_reg24);
  }
  uVar9 = (pVp9HwDec->pFbmMap[index_ref[2]].sf.x_step_q4 & 0xffU) - 1;
  vp9_altrefscale0_reg28.reserved0 = 0;
  vp9_altrefscale0_reg28.altref_frame_scale_x = scale_x[2];
  vp9_altrefscale0_reg28.altref_frame_step_x_minus1 = uVar9;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar7 = (regVP9_ALTREF_SCALE0 *)(uVp9RegisterBaseAddr + 0x28);
    prVar7->altref_frame_step_x_minus1 = uVar9;
    prVar7->reserved0 = 0;
    prVar7->altref_frame_scale_x = scale_x[2];
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x28----GOLDEN scale1:0x%08x\n\n",_abort,"cedarc",
           "Vp9RefFramSize",0x174,(uint)vp9_altrefscale0_reg28);
  }
  uVar9 = (pVp9HwDec->pFbmMap[index_ref[2]].sf.y_step_q4 & 0xffU) - 1;
  vp9_altrefscale1_reg2c.reserved0 = 0;
  vp9_altrefscale1_reg2c.altref_frame_scale_y = scale_y[2];
  vp9_altrefscale1_reg2c.altref_frame_step_y_minus1 = uVar9;
  if (pVp9HwDec->bConfigReg == '\x01') {
    prVar8 = (regVP9_ALTREF_SCALE1 *)(uVp9RegisterBaseAddr + 0x2c);
    prVar8->altref_frame_step_y_minus1 = uVar9;
    prVar8->reserved0 = 0;
    prVar8->altref_frame_scale_y = scale_y[2];
  }
  if ((pVp9HwDec->bDebug == '\x01') && (_GLOBAL_LOG_LEVEL < 4)) {
    printf("%s: %s <%s:%u>: the_121,register 0x2C----GOLDEN scale1:0x%08x\n\n",_abort,"cedarc",
           "Vp9RefFramSize",0x183,(uint)vp9_altrefscale1_reg2c);
  }
  return;
}

