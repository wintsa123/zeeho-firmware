// 功能：功能未能确认；可见对 strchr、memcpy 的调用。
// rea decompile_all
// name: sub_post_process_ssa_ass
// address: 0x10ad28
// body: available
// range: 0x10ad28-0x10af1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sub_post_process_ssa_ass
               (ssa_ass_sub_inf_t *ssaAssSubInf,SubtitleItem *curSubInf,OMX_U8 *orgDataPtr,
               OMX_U32 validDataLen,OMX_S32 *posX,OMX_S32 *posY)

{
  uint uVar1;
  bool bVar2;
  OMX_U8 *pOVar3;
  OMX_U8 *endPtr;
  char *pcVar4;
  size_t __n;
  OMX_U8 *__s;
  OMX_U8 *__dest;
  int __c;
  int __c_00;
  OMX_U32 OVar5;
  OMX_U8 *pOVar6;
  OMX_U8 line [1024];
  
                    /* Unresolved local var: OMX_U8 * curPtr@[???]
                       Unresolved local var: OMX_U8 * tmp@[???]
                       Unresolved local var: OMX_U8 * start@[???]
                       Unresolved local var: OMX_U32 orgDataLen@[???]
                       Unresolved local var: OMX_U8 * orgPtr@[???]
                       Unresolved local var: OMX_U8[2] searchChar@[???]
                       Unresolved local var: OMX_U8 searchTime@[???]
                       Unresolved local var: OMX_U8 * rcdDataPtr@[???] */
  __c = 0x7b;
  memset(line,0,0x400);
  curSubInf->nTextLength = 0;
  __c_00 = 0x7d;
  bVar2 = false;
  pOVar3 = orgDataPtr;
  __dest = line;
  pOVar6 = orgDataPtr;
  OVar5 = validDataLen;
  while( true ) {
    while( true ) {
      __s = pOVar3;
      pOVar3 = (OMX_U8 *)strchr((char *)__s,__c);
      if ((pOVar3 == (OMX_U8 *)0x0) || (pOVar6 + OVar5 <= pOVar3)) break;
      __n = (long)pOVar3 - (long)__s;
      pOVar3 = pOVar3 + 1;
      memcpy(__dest,__s,__n);
      __dest = __dest + __n;
      curSubInf->nTextLength = curSubInf->nTextLength + (int)__n;
      endPtr = (OMX_U8 *)strchr((char *)pOVar3,__c_00);
      if ((endPtr != (OMX_U8 *)0x0) && (ssaAssSubInf != (ssa_ass_sub_inf_t *)0x0)) {
        sub_post_ssa_ass_ctrl_inf(ssaAssSubInf,curSubInf,pOVar3,endPtr,posX,posY);
        validDataLen = validDataLen + ((int)__s - (int)(endPtr + 1));
        pOVar3 = endPtr + 1;
      }
    }
    __c_00 = 0x3e;
    __c = 0x3c;
    uVar1 = 0x400 - curSubInf->nTextLength;
    if (validDataLen + curSubInf->nTextLength < 0x401) {
      uVar1 = validDataLen;
    }
    memcpy(__dest,__s,(ulong)uVar1);
    validDataLen = uVar1 + curSubInf->nTextLength;
    curSubInf->nTextLength = validDataLen;
    if (bVar2) break;
    curSubInf->nTextLength = 0;
    bVar2 = true;
    line[(int)validDataLen] = '\0';
    pOVar3 = line;
    __dest = orgDataPtr;
    pOVar6 = line;
    OVar5 = validDataLen;
  }
  if (curSubInf->pText == (char *)0x0) {
    orgDataPtr[(int)validDataLen] = '\0';
    pcVar4 = (char *)__strdup(orgDataPtr);
    curSubInf->pText = pcVar4;
  }
  else {
    memcpy(curSubInf->pText,orgDataPtr,(long)(int)validDataLen);
  }
  curSubInf->bText = 1;
  return;
}

