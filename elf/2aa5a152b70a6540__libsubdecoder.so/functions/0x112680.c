// 功能：功能未能确认；可见对 stream_read_line、IdxsubRemoveStrimBlank 的调用。
// rea decompile_all
// name: IdxsubParseIdxFile
// address: 0x112680
// body: available
// range: 0x112680-0x112c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S32 IdxsubParseIdxFile(idxsub_inf *idxsubInf,OMX_S32 fd,OMX_S64 nFdOffset,OMX_S64 nFdLen,
                          int utf16)

{
  OMX_U8 OVar1;
  OMX_U32 OVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  OMX_U8 *pOVar6;
  ulong uVar7;
  idxSubtitleItem *piVar8;
  long lVar9;
  idxsub_lang_inf *piVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  long *plVar15;
  OMX_U32 hour;
  OMX_U32 min;
  OMX_U32 sec;
  OMX_U32 offset;
  OMX_U32 filePos;
  OMX_U8 language [8];
  idxSubtitleItem *decSubInf [32];
  OMX_U8 line [1024];
  
                    /* Unresolved local var: OMX_U32 i@[???]
                       Unresolved local var: OMX_U32 len@[???]
                       Unresolved local var: OMX_U8 subLangIdx@[???]
                       Unresolved local var: OMX_U8 isNewLangFlag@[???]
                       Unresolved local var: OMX_U32 maxSubNum@[???]
                       Unresolved local var: OMX_U32 curSubNum@[???]
                       Unresolved local var: idxSubtitleItem * curSubInf@[???] */
  language[0] = '\0';
  language[1] = '\0';
  language[2] = '\0';
  language[3] = '\0';
  language[4] = '\0';
  language[5] = '\0';
  language[6] = '\0';
  language[7] = '\0';
  hour = 0;
  min = 0;
  uVar4 = 0;
  sec = 0;
  uVar12 = 0;
  offset = 0;
  filePos = 0;
  memset(decSubInf,0,0x100);
  while( true ) {
    uVar12 = uVar12 + 1;
    pOVar6 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar6 == (OMX_U8 *)0x0) break;
    if (line[0] != '#') {
      IdxsubRemoveStrimBlank(line);
      uVar4 = sscanf((char *)line,"size:%8dx%8d",(int *)&idxsubInf->subFrameWidth,
                     (int *)&idxsubInf->subFrameHeight);
    }
    if ((1 < uVar4) || (99 < uVar12)) break;
  }
  if (uVar4 == 0) {
    lseek(fd,(idxsubInf->idxFdSec).offset,0);
  }
  uVar12 = 0;
  while( true ) {
    uVar12 = uVar12 + 1;
    pOVar6 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
    if (pOVar6 == (OMX_U8 *)0x0) break;
    if (line[0] != '#') {
      IdxsubRemoveStrimBlank(line);
      uVar4 = sscanf((char *)line,
                     "palette:%6x,%6x,%6x,%6x,%6x,%6x,%6x,%6x,%6x,%6x,%6x,%6x,%6x,%6x,%6x,%6x",
                     (uint *)idxsubInf->paletteArray,(uint *)(idxsubInf->paletteArray + 1),
                     (uint *)(idxsubInf->paletteArray + 2),(uint *)(idxsubInf->paletteArray + 3),
                     (uint *)(idxsubInf->paletteArray + 4),(uint *)(idxsubInf->paletteArray + 5),
                     (uint *)(idxsubInf->paletteArray + 6),(uint *)(idxsubInf->paletteArray + 7),
                     (uint *)(idxsubInf->paletteArray + 8),(uint *)(idxsubInf->paletteArray + 9),
                     (uint *)(idxsubInf->paletteArray + 10),(uint *)(idxsubInf->paletteArray + 0xb),
                     (uint *)(idxsubInf->paletteArray + 0xc),(uint *)(idxsubInf->paletteArray + 0xd)
                     ,(uint *)(idxsubInf->paletteArray + 0xe),
                     (uint *)(idxsubInf->paletteArray + 0xf));
    }
    if ((0xf < uVar4) || (99 < uVar12)) break;
  }
  if (uVar4 == 0) {
    lseek(fd,(idxsubInf->idxFdSec).offset,0);
  }
  else {
    idxsubInf->paletteFlag = '\x01';
  }
  uVar12 = 0;
  plVar15 = (long *)0x0;
  uVar4 = 0;
  uVar14 = 0;
  bVar3 = false;
LAB_0011289c:
  do {
    do {
      pOVar6 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
      iVar13 = (int)uVar14;
      OVar1 = (OMX_U8)uVar14;
      while( true ) {
        if ((pOVar6 == (OMX_U8 *)0x0) || (line[0] == '\0')) {
          if (plVar15 != (long *)0x0) {
            OVar2 = idxsubInf->subLangNums;
            plVar15[1] = *plVar15 + 2000;
            *(int *)((long)plVar15 + 0x14) = (int)plVar15[2] + 0x2000;
            idxsubInf->subLangNums = OVar2 + 1;
            piVar10 = idxsubInf->curSubLangInf[uVar14];
            piVar10->subItemInf = decSubInf[uVar14];
            piVar10->subItemNums = uVar12;
            idxsubInf->curSubLangInf[uVar14]->subLangIdx = OVar1;
            idxsubInf->subTimeLen = plVar15[1];
          }
          idxsubInf->nSubLangNum = iVar13 + 1;
          return 0;
        }
        if (line[0] == '#') goto LAB_0011289c;
        IdxsubRemoveStrimBlank(line);
        iVar5 = sscanf((char *)line,"id:%8[^,],index:",language);
        if (iVar5 != 1) break;
        pOVar6 = stream_read_line(fd,nFdOffset,nFdLen,line,0x400,utf16);
        bVar3 = true;
      }
      iVar5 = sscanf((char *)line,"timestamp:%8d:%8d:%8d:%8d,filepos:%12x",(int *)&hour,(int *)&min,
                     (int *)&sec,(int *)&offset,&filePos);
    } while (iVar5 != 5);
    if (uVar12 == 0) {
LAB_00112ad0:
      piVar10 = malloc(0x30);
      idxsubInf->curSubLangInf[(int)uVar14] = piVar10;
      if (piVar10 == (idxsub_lang_inf *)0x0) {
        return -1;
      }
      piVar10->subItemInf = (idxSubtitleItem *)0x0;
      piVar10->subItemNums = 0;
      piVar10->subLangIdx = '\0';
      piVar10->subLangName[0] = '\0';
      piVar10->subLangName[1] = '\0';
      piVar10->subLangName[2] = '\0';
      piVar10->subLangName[3] = '\0';
      piVar10->subLangName[4] = '\0';
      piVar10->subLangName[5] = '\0';
      piVar10->subLangName[6] = '\0';
      piVar10->subLangName[7] = '\0';
      piVar10->subLangName[8] = '\0';
      piVar10->subLangName[9] = '\0';
      piVar10->subLangName[10] = '\0';
      piVar10->subLangName[0xb] = '\0';
      piVar10->subLangName[0xc] = '\0';
      piVar10->subLangName[0xd] = '\0';
      piVar10->subLangName[0xe] = '\0';
      piVar10->subLangName[0xf] = '\0';
      piVar10->subLangName[0x10] = '\0';
      piVar10->subLangName[0x11] = '\0';
      piVar10->subLangName[0x12] = '\0';
      piVar10->subLangName[0x13] = '\0';
      piVar10->subLangName[0x14] = '\0';
      piVar10->subLangName[0x15] = '\0';
      piVar10->subLangName[0x16] = '\0';
      piVar10->subLangName[0x17] = '\0';
      piVar10->subLangName[0x18] = '\0';
      piVar10->subLangName[0x19] = '\0';
      piVar10->subLangName[0x1a] = '\0';
      *(undefined8 *)(piVar10->subLangName + 0x1b) = 0;
      *(undefined2 *)piVar10->subLangName = language._0_2_;
      piVar8 = malloc(0x180);
      decSubInf[(int)uVar14] = piVar8;
      if (piVar8 == (idxSubtitleItem *)0x0) {
        return -1;
      }
      uVar12 = 1;
      uVar4 = 0x10;
      lVar9 = 0;
      uVar11 = (ulong)(min * 60000 + hour * 3600000 + sec * 1000 + offset);
    }
    else {
      if (bVar3) {
        OVar2 = idxsubInf->subLangNums;
        piVar10 = idxsubInf->curSubLangInf[iVar13];
        *(OMX_U32 *)((long)plVar15 + 0x14) = filePos;
        plVar15[1] = *plVar15 + 2000;
        piVar8 = decSubInf[iVar13];
        idxsubInf->subLangNums = OVar2 + 1;
        piVar10->subLangIdx = OVar1;
        uVar14 = (ulong)(byte)(OVar1 + 1);
        piVar10->subItemNums = uVar12;
        piVar10->subItemInf = piVar8;
        goto LAB_00112ad0;
      }
      *(OMX_U32 *)((long)plVar15 + 0x14) = filePos;
      uVar11 = (ulong)(min * 60000 + hour * 3600000 + sec * 1000 + offset);
      plVar15[1] = uVar11;
      if (uVar12 < uVar4) {
        uVar7 = (ulong)uVar12;
        uVar12 = uVar12 + 1;
        piVar8 = decSubInf[uVar14];
        lVar9 = uVar7 * 0x18;
      }
      else {
        uVar4 = uVar4 + 0x10;
        piVar8 = realloc(decSubInf[uVar14],(ulong)uVar4 * 0x18);
        decSubInf[uVar14] = piVar8;
        uVar11 = (ulong)uVar12;
        uVar12 = uVar12 + 1;
        lVar9 = uVar11 * 0x18;
        uVar11 = (ulong)(min * 60000 + hour * 3600000 + sec * 1000 + offset);
      }
    }
    plVar15 = (long *)((long)&piVar8->nPts + lVar9);
    *(ulong *)((long)&piVar8->nPts + lVar9) = uVar11;
    bVar3 = false;
    *(OMX_U32 *)(plVar15 + 2) = filePos;
  } while( true );
}

