// 功能：功能未能确认；可见对 stream_read_line、stristr 的调用。
// rea decompile_all
// name: sub_parse_smi_lang_index
// address: 0x10ba30
// body: available
// range: 0x10ba30-0x10bc33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S8 sub_parse_smi_lang_index(sub_external_inf *subExternalInf,OMX_S32 fd,OMX_S32 utf16)

{
  char cVar1;
  int iVar2;
  OMX_U8 *pOVar3;
  OMX_STRING pcVar4;
  OMX_U8 *pOVar5;
  OMX_U8 *line_00;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  OMX_S64 nFdLen;
  OMX_S64 nFdOffset;
  OMX_U8 line [1024];
  OMX_U8 buf [1024];
  
                    /* Unresolved local var: OMX_S32 i@[???]
                       Unresolved local var: OMX_STRING readRet@[???]
                       Unresolved local var: OMX_U8 * ptr@[???]
                       Unresolved local var: OMX_U8 * ptr1@[???]
                       Unresolved local var: OMX_U8 * orgPtr@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???] */
  nFdOffset = (subExternalInf->subFdDesc).offset;
  nFdLen = (subExternalInf->subFdDesc).length;
  memset(line,0,0x400);
  uVar7 = 0;
  memset(buf,0,0x400);
LAB_0010bac0:
  pOVar3 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
  if (pOVar3 != (OMX_U8 *)0x0) {
    pcVar4 = stristr((OMX_STRING)line,"<HEAD>");
    if (pcVar4 != (OMX_STRING)0x0) {
      subExternalInf->bSmiHaveHeadInfoFlag = '\x01';
    }
    pOVar3 = line;
    do {
      pOVar5 = (OMX_U8 *)stristr((OMX_STRING)pOVar3,"CC");
      line_00 = (OMX_U8 *)stristr((OMX_STRING)pOVar3,".SUBTTL");
      uVar6 = (uint)uVar7;
      if ((pOVar5 == (OMX_U8 *)0x0) || (pOVar5 < pOVar3 + 3)) {
        if (line_00 == (OMX_U8 *)0x0) goto LAB_0010bb8c;
LAB_0010bb14:
        remove_strim_blank((OMX_STRING)line_00);
        iVar2 = sscanf((char *)line_00,".%32[^{]{Name:%1024[^;];%1024[lL]ang:%1024[^;]",
                       subExternalInf->subLangIdx[0] +
                       (-(uVar7 >> 0x1f) & 0xffffffe000000000 | uVar7 << 5),buf,buf,buf);
        if (0 < iVar2) {
          uVar6 = uVar6 + 1;
        }
        uVar7 = (ulong)uVar6;
      }
      else {
        if (line_00 != (OMX_U8 *)0x0) goto LAB_0010bb14;
        line_00 = pOVar5 + -3;
        uVar8 = -(uVar7 >> 0x1f) & 0xffffffe000000000 | uVar7 << 5;
        remove_strim_blank((OMX_STRING)line_00);
        iVar2 = sscanf((char *)line_00,".%32[^C]CC{Name:%1024[^;];%1024[lL]ang:%1024[^;]",
                       subExternalInf->subLangIdx[0] + uVar8,buf,buf,buf);
        if (0 < iVar2) {
          subExternalInf->subLangIdx[0][uVar8 + 2] = 'C';
          uVar7 = (ulong)(uVar6 + 1);
          subExternalInf->subLangIdx[0][uVar8 + 3] = 'C';
        }
      }
      pOVar5 = (OMX_U8 *)stristr((OMX_STRING)line_00,"}");
      if (pOVar5 == (OMX_U8 *)0x0) goto LAB_0010bb8c;
      pOVar3 = pOVar5;
    } while( true );
  }
  goto LAB_0010bba0;
LAB_0010bb8c:
  pcVar4 = stristr((OMX_STRING)pOVar3,"</STYLE");
  if (pcVar4 != (OMX_STRING)0x0) {
LAB_0010bba0:
    cVar1 = '\0';
    if ((int)uVar7 == 0) {
      cVar1 = -(subExternalInf->bSmiHaveHeadInfoFlag != '\0');
    }
    return cVar1;
  }
  goto LAB_0010bac0;
}

