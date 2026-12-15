// 功能：功能未能确认；可见对 lseek、stream_read_line 的调用。
// rea decompile_all
// name: ProbeSubtitleStreamFdImpl
// address: 0x106570
// body: available
// range: 0x106570-0x10687f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ProbeSubtitleStreamFdImpl
              (int fd,int offset,int len,SubtitleStreamInfo **ppStreamInfo,int *pStreamCount)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  CDX_U8 *__haystack;
  char *pcVar9;
  OMX_U8 *pOVar10;
  SubtitleStreamInfo *__s;
  size_t __size;
  CDX_S32 CVar11;
  ulong uVar12;
  int iVar13;
  long __offset;
  SubtitleStreamInfo *pSVar14;
  int iVar15;
  long nFdLen;
  ulong uVar16;
  CDX_S32 num;
  CDX_U8 line [1024];
  CDX_S8 lang [32] [64];
  
                    /* Unresolved local var: CDX_S32 nSubtitleCodec@[???]
                       Unresolved local var: SubtitleStreamInfo * pStreamInfo@[???]
                       Unresolved local var: CDX_S32 max_num@[???]
                       Unresolved local var: CDX_S32 i@[???] */
  memset(lang,0,0x800);
  __offset = (long)offset;
  if (-1 < offset) {
    lseek(fd,__offset,0);
  }
  num = 0;
                    /* Unresolved local var: CDX_U8 * ptr@[???] */
  memset(line,0,0x400);
  nFdLen = (long)len;
  iVar13 = 99;
  do {
    CVar11 = 0;
    pOVar10 = stream_read_line(fd,__offset,nFdLen,line,0x400,0);
    if (pOVar10 == (OMX_U8 *)0x0) break;
    __haystack = remove_first_strim_blank(line);
    if (__haystack != (CDX_U8 *)0x0) {
      pcVar9 = strstr((char *)__haystack,"<SAMI>");
      if (pcVar9 != (char *)0x0) {
        iVar13 = 1;
        probe_smi_language(fd,__offset,nFdLen,lang,&num,0x10,0);
        goto joined_r0x00106828;
      }
      pcVar9 = strstr((char *)__haystack,"langidx:");
      if ((pcVar9 != (char *)0x0) ||
         ((pcVar9 = strstr((char *)__haystack,"id:"), pcVar9 != (char *)0x0 &&
          (pcVar9 = strstr((char *)__haystack,"index:"), pcVar9 != (char *)0x0)))) {
        iVar13 = 2;
        probe_idxsub_language(fd,__offset,nFdLen,lang,&num,CVar11);
        goto joined_r0x00106828;
      }
    }
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  iVar13 = 0;
joined_r0x00106828:
  if (num == 0) {
    __size = 0x110;
    num = 1;
    lang[0][0] = 'u';
    lang[0][1] = 'n';
    lang[0][2] = 'd';
  }
  else {
    if (0x10 < num) {
      num = 0x10;
    }
    __size = (long)num * 0x110;
  }
  __s = malloc(__size);
  CVar11 = num;
  if (__s == (SubtitleStreamInfo *)0x0) {
    iVar13 = -1;
  }
  else {
    memset(__s,0,(long)num * 0x110);
    if (0 < CVar11) {
      uVar16 = 0;
      pSVar14 = __s;
      do {
        if (iVar13 == 0) {
          pSVar14->eCodecFormat = SUBTITLE_CODEC_TIMEDTEXT;
        }
        else if (iVar13 == 1) {
          pSVar14->eCodecFormat = SUBTITLE_CODEC_SMI;
        }
        else {
          pSVar14->eCodecFormat = SUBTITLE_CODEC_IDXSUB;
        }
        uVar12 = -(uVar16 >> 0x1f) & 0xffffffc000000000 | uVar16 << 6;
        iVar15 = (int)uVar16;
        pSVar14->nStreamIndex = iVar15;
        uVar4 = *(undefined8 *)(lang[0] + uVar12 + 0x28);
        uVar1 = *(undefined8 *)(lang[0] + uVar12);
        uVar5 = *(undefined8 *)(lang[0] + uVar12 + 8);
        uVar2 = *(undefined8 *)(lang[0] + uVar12 + 0x10);
        uVar6 = *(undefined8 *)(lang[0] + uVar12 + 0x18);
        uVar3 = *(undefined8 *)(lang[0] + uVar12 + 0x30);
        uVar7 = *(undefined8 *)(lang[0] + uVar12 + 0x38);
        *(undefined8 *)(pSVar14->strLang + 0x20) = *(undefined8 *)(lang[0] + uVar12 + 0x20);
        *(undefined8 *)(pSVar14->strLang + 0x28) = uVar4;
        *(undefined8 *)pSVar14->strLang = uVar1;
        *(undefined8 *)(pSVar14->strLang + 8) = uVar5;
        *(undefined8 *)(pSVar14->strLang + 0x10) = uVar2;
        *(undefined8 *)(pSVar14->strLang + 0x18) = uVar6;
        *(undefined8 *)(pSVar14->strLang + 0x30) = uVar3;
        *(undefined8 *)(pSVar14->strLang + 0x38) = uVar7;
        pSVar14->bExternal = 1;
        pSVar14->pUrl = (char *)0x0;
        iVar8 = dup(fd);
        pSVar14->nLanguageIndex = iVar15;
        uVar16 = (ulong)(iVar15 + 1U);
        pSVar14->fd = iVar8;
        pSVar14->nFdOffset = offset;
        pSVar14->nFdLength = len;
        pSVar14->fdSub = -1;
        pSVar14->eTextFormat = SUBTITLE_TEXT_FORMAT_UTF8;
        pSVar14->nReferenceVideoWidth = 0;
        pSVar14->nReferenceVideoHeight = 0;
        pSVar14->nReferenceVideoFrameRate = 0;
        pSVar14->nCodecSpecificDataLen = 0;
        pSVar14->pCodecSpecificData = (char *)0x0;
        pSVar14 = pSVar14 + 1;
        CVar11 = num;
      } while ((int)(iVar15 + 1U) < num);
    }
    *pStreamCount = CVar11;
    *ppStreamInfo = __s;
    lseek(fd,0,0);
    iVar13 = 0;
  }
  return iVar13;
}

