// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: sub_ssa_ass_process_styles_info
// address: 0x10a22c
// body: available
// range: 0x10a22c-0x10a453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sub_ssa_ass_process_styles_info
               (ssa_ass_sub_inf_t *ssaAssSubInf,ssa_ass_control_inf *ssaAssCtrlInf,OMX_S32 alignment
               )

{
  OMX_U8 *__s;
  OMX_U32 OVar1;
  int iVar2;
  size_t sVar3;
  OMX_U8 buffer [64];
  OMX_S32 SUB_SSA_ASS_ALIGMENT [2] [12];
  
  __s = ssaAssCtrlInf->fontName;
  SUB_SSA_ASS_ALIGMENT[0][0] = 0;
  SUB_SSA_ASS_ALIGMENT[0][1] = 0x31;
  SUB_SSA_ASS_ALIGMENT[0][2] = 0x32;
  SUB_SSA_ASS_ALIGMENT[0][3] = 0x33;
  SUB_SSA_ASS_ALIGMENT[0][4] = 0;
  SUB_SSA_ASS_ALIGMENT[0][5] = 0x11;
  SUB_SSA_ASS_ALIGMENT[0][6] = 0x12;
  SUB_SSA_ASS_ALIGMENT[0][7] = 0x13;
  SUB_SSA_ASS_ALIGMENT[0][8] = 0;
  SUB_SSA_ASS_ALIGMENT[0][9] = 0x21;
  SUB_SSA_ASS_ALIGMENT[0][10] = 0x22;
  SUB_SSA_ASS_ALIGMENT[0][0xb] = 0x23;
  SUB_SSA_ASS_ALIGMENT[1][0] = 0;
  SUB_SSA_ASS_ALIGMENT[1][1] = 0x31;
  SUB_SSA_ASS_ALIGMENT[1][2] = 0x32;
  SUB_SSA_ASS_ALIGMENT[1][3] = 0x33;
  SUB_SSA_ASS_ALIGMENT[1][4] = 0x21;
  SUB_SSA_ASS_ALIGMENT[1][5] = 0x22;
  SUB_SSA_ASS_ALIGMENT[1][6] = 0x23;
  SUB_SSA_ASS_ALIGMENT[1][7] = 0x11;
  SUB_SSA_ASS_ALIGMENT[1][8] = 0x12;
  SUB_SSA_ASS_ALIGMENT[1][9] = 0x13;
  SUB_SSA_ASS_ALIGMENT[1][10] = 0;
  SUB_SSA_ASS_ALIGMENT[1][0xb] = 0;
  buffer[0] = '\0';
  buffer[1] = '\0';
  buffer[2] = '\0';
  buffer[3] = '\0';
  buffer[4] = '\0';
  buffer[5] = '\0';
  buffer[6] = '\0';
  buffer[7] = '\0';
  buffer[8] = '\0';
  buffer[9] = '\0';
  buffer[10] = '\0';
  buffer[0xb] = '\0';
  buffer[0xc] = '\0';
  buffer[0xd] = '\0';
  buffer[0xe] = '\0';
  buffer[0xf] = '\0';
  ssaAssCtrlInf->mainAligment = SUB_SSA_ASS_ALIGMENT[ssaAssSubInf->isAssSubFlag][alignment];
  buffer[0x10] = '\0';
  buffer[0x11] = '\0';
  buffer[0x12] = '\0';
  buffer[0x13] = '\0';
  buffer[0x14] = '\0';
  buffer[0x15] = '\0';
  buffer[0x16] = '\0';
  buffer[0x17] = '\0';
  buffer[0x18] = '\0';
  buffer[0x19] = '\0';
  buffer[0x1a] = '\0';
  buffer[0x1b] = '\0';
  buffer[0x1c] = '\0';
  buffer[0x1d] = '\0';
  buffer[0x1e] = '\0';
  buffer[0x1f] = '\0';
  buffer[0x20] = '\0';
  buffer[0x21] = '\0';
  buffer[0x22] = '\0';
  buffer[0x23] = '\0';
  buffer[0x24] = '\0';
  buffer[0x25] = '\0';
  buffer[0x26] = '\0';
  buffer[0x27] = '\0';
  buffer[0x28] = '\0';
  buffer[0x29] = '\0';
  buffer[0x2a] = '\0';
  buffer[0x2b] = '\0';
  buffer[0x2c] = '\0';
  buffer[0x2d] = '\0';
  buffer[0x2e] = '\0';
  buffer[0x2f] = '\0';
  buffer[0x30] = '\0';
  buffer[0x31] = '\0';
  buffer[0x32] = '\0';
  buffer[0x33] = '\0';
  buffer[0x34] = '\0';
  buffer[0x35] = '\0';
  buffer[0x36] = '\0';
  buffer[0x37] = '\0';
  buffer[0x38] = '\0';
  buffer[0x39] = '\0';
  buffer[0x3a] = '\0';
  buffer[0x3b] = '\0';
  buffer[0x3c] = '\0';
  buffer[0x3d] = '\0';
  buffer[0x3e] = '\0';
  buffer[0x3f] = '\0';
  sVar3 = strlen((char *)ssaAssCtrlInf);
  memcpy(buffer,ssaAssCtrlInf,sVar3);
  ssaAssCtrlInf->styleName[0] = '\0';
  ssaAssCtrlInf->styleName[1] = '\0';
  ssaAssCtrlInf->styleName[2] = '\0';
  ssaAssCtrlInf->styleName[3] = '\0';
  ssaAssCtrlInf->styleName[4] = '\0';
  ssaAssCtrlInf->styleName[5] = '\0';
  ssaAssCtrlInf->styleName[6] = '\0';
  ssaAssCtrlInf->styleName[7] = '\0';
  ssaAssCtrlInf->styleName[8] = '\0';
  ssaAssCtrlInf->styleName[9] = '\0';
  ssaAssCtrlInf->styleName[10] = '\0';
  ssaAssCtrlInf->styleName[0xb] = '\0';
  ssaAssCtrlInf->styleName[0xc] = '\0';
  ssaAssCtrlInf->styleName[0xd] = '\0';
  ssaAssCtrlInf->styleName[0xe] = '\0';
  ssaAssCtrlInf->styleName[0xf] = '\0';
  ssaAssCtrlInf->styleName[0x10] = '\0';
  ssaAssCtrlInf->styleName[0x11] = '\0';
  ssaAssCtrlInf->styleName[0x12] = '\0';
  ssaAssCtrlInf->styleName[0x13] = '\0';
  ssaAssCtrlInf->styleName[0x14] = '\0';
  ssaAssCtrlInf->styleName[0x15] = '\0';
  ssaAssCtrlInf->styleName[0x16] = '\0';
  ssaAssCtrlInf->styleName[0x17] = '\0';
  ssaAssCtrlInf->styleName[0x18] = '\0';
  ssaAssCtrlInf->styleName[0x19] = '\0';
  ssaAssCtrlInf->styleName[0x1a] = '\0';
  ssaAssCtrlInf->styleName[0x1b] = '\0';
  ssaAssCtrlInf->styleName[0x1c] = '\0';
  ssaAssCtrlInf->styleName[0x1d] = '\0';
  ssaAssCtrlInf->styleName[0x1e] = '\0';
  ssaAssCtrlInf->styleName[0x1f] = '\0';
  ssaAssCtrlInf->styleName[0x20] = '\0';
  ssaAssCtrlInf->styleName[0x21] = '\0';
  ssaAssCtrlInf->styleName[0x22] = '\0';
  ssaAssCtrlInf->styleName[0x23] = '\0';
  ssaAssCtrlInf->styleName[0x24] = '\0';
  ssaAssCtrlInf->styleName[0x25] = '\0';
  ssaAssCtrlInf->styleName[0x26] = '\0';
  ssaAssCtrlInf->styleName[0x27] = '\0';
  ssaAssCtrlInf->styleName[0x28] = '\0';
  ssaAssCtrlInf->styleName[0x29] = '\0';
  ssaAssCtrlInf->styleName[0x2a] = '\0';
  ssaAssCtrlInf->styleName[0x2b] = '\0';
  ssaAssCtrlInf->styleName[0x2c] = '\0';
  ssaAssCtrlInf->styleName[0x2d] = '\0';
  ssaAssCtrlInf->styleName[0x2e] = '\0';
  ssaAssCtrlInf->styleName[0x2f] = '\0';
  ssaAssCtrlInf->styleName[0x30] = '\0';
  ssaAssCtrlInf->styleName[0x31] = '\0';
  ssaAssCtrlInf->styleName[0x32] = '\0';
  ssaAssCtrlInf->styleName[0x33] = '\0';
  ssaAssCtrlInf->styleName[0x34] = '\0';
  ssaAssCtrlInf->styleName[0x35] = '\0';
  ssaAssCtrlInf->styleName[0x36] = '\0';
  ssaAssCtrlInf->styleName[0x37] = '\0';
  ssaAssCtrlInf->styleName[0x38] = '\0';
  ssaAssCtrlInf->styleName[0x39] = '\0';
  ssaAssCtrlInf->styleName[0x3a] = '\0';
  ssaAssCtrlInf->styleName[0x3b] = '\0';
  ssaAssCtrlInf->styleName[0x3c] = '\0';
  ssaAssCtrlInf->styleName[0x3d] = '\0';
  ssaAssCtrlInf->styleName[0x3e] = '\0';
  ssaAssCtrlInf->styleName[0x3f] = '\0';
  strcpy_trim((OMX_STRING)ssaAssCtrlInf,(OMX_STRING)buffer);
  sVar3 = strlen((char *)__s);
  memcpy(buffer,__s,sVar3);
  ssaAssCtrlInf->fontName[0] = '\0';
  ssaAssCtrlInf->fontName[1] = '\0';
  ssaAssCtrlInf->fontName[2] = '\0';
  ssaAssCtrlInf->fontName[3] = '\0';
  ssaAssCtrlInf->fontName[4] = '\0';
  ssaAssCtrlInf->fontName[5] = '\0';
  ssaAssCtrlInf->fontName[6] = '\0';
  ssaAssCtrlInf->fontName[7] = '\0';
  ssaAssCtrlInf->fontName[8] = '\0';
  ssaAssCtrlInf->fontName[9] = '\0';
  ssaAssCtrlInf->fontName[10] = '\0';
  ssaAssCtrlInf->fontName[0xb] = '\0';
  ssaAssCtrlInf->fontName[0xc] = '\0';
  ssaAssCtrlInf->fontName[0xd] = '\0';
  ssaAssCtrlInf->fontName[0xe] = '\0';
  ssaAssCtrlInf->fontName[0xf] = '\0';
  ssaAssCtrlInf->fontName[0x10] = '\0';
  ssaAssCtrlInf->fontName[0x11] = '\0';
  ssaAssCtrlInf->fontName[0x12] = '\0';
  ssaAssCtrlInf->fontName[0x13] = '\0';
  ssaAssCtrlInf->fontName[0x14] = '\0';
  ssaAssCtrlInf->fontName[0x15] = '\0';
  ssaAssCtrlInf->fontName[0x16] = '\0';
  ssaAssCtrlInf->fontName[0x17] = '\0';
  ssaAssCtrlInf->fontName[0x18] = '\0';
  ssaAssCtrlInf->fontName[0x19] = '\0';
  ssaAssCtrlInf->fontName[0x1a] = '\0';
  ssaAssCtrlInf->fontName[0x1b] = '\0';
  ssaAssCtrlInf->fontName[0x1c] = '\0';
  ssaAssCtrlInf->fontName[0x1d] = '\0';
  ssaAssCtrlInf->fontName[0x1e] = '\0';
  ssaAssCtrlInf->fontName[0x1f] = '\0';
  ssaAssCtrlInf->fontName[0x20] = '\0';
  ssaAssCtrlInf->fontName[0x21] = '\0';
  ssaAssCtrlInf->fontName[0x22] = '\0';
  ssaAssCtrlInf->fontName[0x23] = '\0';
  ssaAssCtrlInf->fontName[0x24] = '\0';
  ssaAssCtrlInf->fontName[0x25] = '\0';
  ssaAssCtrlInf->fontName[0x26] = '\0';
  ssaAssCtrlInf->fontName[0x27] = '\0';
  ssaAssCtrlInf->fontName[0x28] = '\0';
  ssaAssCtrlInf->fontName[0x29] = '\0';
  ssaAssCtrlInf->fontName[0x2a] = '\0';
  ssaAssCtrlInf->fontName[0x2b] = '\0';
  ssaAssCtrlInf->fontName[0x2c] = '\0';
  ssaAssCtrlInf->fontName[0x2d] = '\0';
  ssaAssCtrlInf->fontName[0x2e] = '\0';
  ssaAssCtrlInf->fontName[0x2f] = '\0';
  ssaAssCtrlInf->fontName[0x30] = '\0';
  ssaAssCtrlInf->fontName[0x31] = '\0';
  ssaAssCtrlInf->fontName[0x32] = '\0';
  ssaAssCtrlInf->fontName[0x33] = '\0';
  ssaAssCtrlInf->fontName[0x34] = '\0';
  ssaAssCtrlInf->fontName[0x35] = '\0';
  ssaAssCtrlInf->fontName[0x36] = '\0';
  ssaAssCtrlInf->fontName[0x37] = '\0';
  ssaAssCtrlInf->fontName[0x38] = '\0';
  ssaAssCtrlInf->fontName[0x39] = '\0';
  ssaAssCtrlInf->fontName[0x3a] = '\0';
  ssaAssCtrlInf->fontName[0x3b] = '\0';
  ssaAssCtrlInf->fontName[0x3c] = '\0';
  ssaAssCtrlInf->fontName[0x3d] = '\0';
  ssaAssCtrlInf->fontName[0x3e] = '\0';
  ssaAssCtrlInf->fontName[0x3f] = '\0';
  strcpy_trim((OMX_STRING)__s,(OMX_STRING)buffer);
  ssaAssCtrlInf->fontNameIdx = -1;
  sVar3 = strlen((char *)__s);
  iVar2 = strncmp((char *)__s,"Epilog",sVar3);
  if (iVar2 == 0) {
    ssaAssCtrlInf->fontNameIdx = '\0';
  }
  else {
    iVar2 = strncmp((char *)__s,"Arial",sVar3);
    if ((iVar2 == 0) || (iVar2 = strncmp((char *)__s,"MS PGothic",sVar3), iVar2 == 0)) {
      ssaAssCtrlInf->fontNameIdx = '\x03';
      OVar1 = ssaAssCtrlInf->encoding;
      goto joined_r0x0010a420;
    }
    iVar2 = strncmp((char *)__s,"Verdana",sVar3);
    if (iVar2 == 0) {
      ssaAssCtrlInf->fontNameIdx = '\x01';
    }
    else {
      iVar2 = strncmp((char *)__s,"Georgia",sVar3);
      if (iVar2 == 0) {
        ssaAssCtrlInf->fontNameIdx = '\x02';
      }
      else {
        iVar2 = strncmp((char *)__s,"Times New Roman",sVar3);
        if (iVar2 == 0) {
          ssaAssCtrlInf->fontNameIdx = '\x04';
        }
      }
    }
  }
  OVar1 = ssaAssCtrlInf->encoding;
joined_r0x0010a420:
  if (OVar1 == 0x86) {
    ssaAssCtrlInf->encoding = 8;
    return;
  }
  if (OVar1 == 0x88) {
    ssaAssCtrlInf->encoding = 7;
    return;
  }
  ssaAssCtrlInf->encoding = 0;
  return;
}

