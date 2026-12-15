// 功能：功能未能确认；可见对 builtin_memcpy、open 的调用。
// rea decompile_all
// name: ProbeSubtitleStreamImpl
// address: 0x106160
// body: available
// range: 0x106160-0x10656f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ProbeSubtitleStreamImpl(char *strFilePath,SubtitleStreamInfo **ppStreamInfo,int *pStreamCount)

{
  CDX_S8 *__needle;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int fd;
  CDX_U8 *__haystack;
  OMX_U8 *pOVar8;
  char *pcVar9;
  SubtitleStreamInfo *__s;
  size_t sVar10;
  ulong uVar11;
  CDX_S32 CVar12;
  int iVar13;
  long lVar14;
  SubtitleStreamInfo *pSVar15;
  int iVar16;
  ulong uVar17;
  CDX_S32 num;
  CDX_S8 langAbb [20] [12];
  CDX_U8 line [1024];
  CDX_S8 lang [32] [64];
  
                    /* Unresolved local var: CDX_S32 nSubtitleCodec@[???]
                       Unresolved local var: SubtitleStreamInfo * pStreamInfo@[???]
                       Unresolved local var: CDX_S32 max_num@[???]
                       Unresolved local var: CDX_U8 maxSubLang@[???]
                       Unresolved local var: CDX_S32 i@[???]
                       Unresolved local var: CDX_S64 nFdOffset@[???]
                       Unresolved local var: CDX_S64 nFdLen@[???]
                       Unresolved local var: int fd@[???] */
  memset(lang,0,0x800);
  memset(langAbb,0,0xf0);
  builtin_memcpy(langAbb + 2,"Cht.",5);
  builtin_memcpy(langAbb + 3,"Chn.",5);
  builtin_memcpy(langAbb + 4,"eng.",5);
  builtin_memcpy(langAbb + 5,"chs.",5);
  builtin_memcpy(langAbb + 6,"cht.",5);
  builtin_memcpy(langAbb + 7,"chn.",5);
  builtin_memcpy(langAbb,"Eng.",5);
  builtin_memcpy(langAbb + 1,"Chs.",5);
  builtin_memcpy(langAbb + 8,"English.",9);
  builtin_memcpy(langAbb + 9,"Chinese.",9);
  builtin_memcpy(langAbb + 10,"Arab.",6);
  builtin_memcpy(langAbb + 0xb,"arab.",6);
  builtin_memcpy(langAbb + 0xc,"viet.",6);
  num = 0;
  memset(line,0,0x400);
  if ((strFilePath != (char *)0x0) && (fd = open(strFilePath,0,0), -1 < fd)) {
                    /* Unresolved local var: CDX_U8 * ptr@[???] */
    iVar13 = 99;
    do {
      CVar12 = 0;
      pOVar8 = stream_read_line(fd,0,-1,line,0x400,0);
      if (pOVar8 == (OMX_U8 *)0x0) break;
      __haystack = remove_first_strim_blank(line);
      if (__haystack != (CDX_U8 *)0x0) {
        pcVar9 = strstr((char *)__haystack,"<SAMI>");
        if (pcVar9 != (char *)0x0) {
          iVar13 = 1;
          probe_smi_language(fd,0,-1,lang,&num,0x10,0);
          goto LAB_00106370;
        }
        pcVar9 = strstr((char *)__haystack,"langidx:");
        if (pcVar9 != (char *)0x0) {
          iVar13 = 2;
          probe_idxsub_language(fd,0,-1,lang,&num,CVar12);
          goto LAB_00106370;
        }
      }
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    lVar14 = 0;
    do {
      __needle = langAbb[0] + lVar14;
                    /* Unresolved local var: CDX_U8 * seachLangPtr@[???] */
      lVar14 = lVar14 + 0xc;
      pcVar9 = strstr(strFilePath,__needle);
      if (pcVar9 != (char *)0x0) {
        num = 1;
        iVar13 = 0;
        sVar10 = strlen(__needle);
        strncpy(lang[0],__needle,sVar10 - 1);
        num = 1;
        goto LAB_00106374;
      }
    } while (lVar14 != 0x9c);
    iVar13 = 0;
LAB_00106370:
    if (num == 0) {
      sVar10 = 0x110;
      num = 1;
      lang[0][0] = 'u';
      lang[0][1] = 'n';
      lang[0][2] = 'd';
    }
    else {
LAB_00106374:
      if (0x10 < num) {
        num = 0x10;
      }
      sVar10 = (long)num * 0x110;
    }
    __s = malloc(sVar10);
    CVar12 = num;
    if (__s != (SubtitleStreamInfo *)0x0) {
      memset(__s,0,(long)num * 0x110);
      if (0 < CVar12) {
        uVar17 = 0;
        pSVar15 = __s;
        do {
          if (iVar13 == 0) {
            pSVar15->eCodecFormat = SUBTITLE_CODEC_TIMEDTEXT;
          }
          else if (iVar13 == 1) {
            pSVar15->eCodecFormat = SUBTITLE_CODEC_SMI;
          }
          else {
            pSVar15->eCodecFormat = SUBTITLE_CODEC_IDXSUB;
          }
          uVar11 = -(uVar17 >> 0x1f) & 0xffffffc000000000 | uVar17 << 6;
          iVar16 = (int)uVar17;
          pSVar15->nStreamIndex = iVar16;
          uVar4 = *(undefined8 *)(lang[0] + uVar11 + 0x38);
          uVar1 = *(undefined8 *)(lang[0] + uVar11);
          uVar5 = *(undefined8 *)(lang[0] + uVar11 + 8);
          uVar2 = *(undefined8 *)(lang[0] + uVar11 + 0x10);
          uVar6 = *(undefined8 *)(lang[0] + uVar11 + 0x18);
          uVar3 = *(undefined8 *)(lang[0] + uVar11 + 0x20);
          uVar7 = *(undefined8 *)(lang[0] + uVar11 + 0x28);
          *(undefined8 *)(pSVar15->strLang + 0x30) = *(undefined8 *)(lang[0] + uVar11 + 0x30);
          *(undefined8 *)(pSVar15->strLang + 0x38) = uVar4;
          *(undefined8 *)pSVar15->strLang = uVar1;
          *(undefined8 *)(pSVar15->strLang + 8) = uVar5;
          *(undefined8 *)(pSVar15->strLang + 0x10) = uVar2;
          *(undefined8 *)(pSVar15->strLang + 0x18) = uVar6;
          *(undefined8 *)(pSVar15->strLang + 0x20) = uVar3;
          *(undefined8 *)(pSVar15->strLang + 0x28) = uVar7;
          pSVar15->bExternal = 1;
          pcVar9 = (char *)__strdup(strFilePath);
          pSVar15->nLanguageIndex = iVar16;
          uVar17 = (ulong)(iVar16 + 1U);
          pSVar15->pUrl = pcVar9;
          pSVar15->fd = -1;
          pSVar15->fdSub = -1;
          pSVar15->eTextFormat = SUBTITLE_TEXT_FORMAT_UTF8;
          pSVar15->nReferenceVideoWidth = 0;
          pSVar15->nReferenceVideoHeight = 0;
          pSVar15->nReferenceVideoFrameRate = 0;
          pSVar15->nCodecSpecificDataLen = 0;
          pSVar15->pCodecSpecificData = (char *)0x0;
          pSVar15 = pSVar15 + 1;
          CVar12 = num;
        } while ((int)(iVar16 + 1U) < num);
      }
      *pStreamCount = CVar12;
      *ppStreamInfo = __s;
      close(fd);
      return 0;
    }
  }
  return -1;
}

