// 功能：功能未能确认；可见对 memcpy、open_stream 的调用。
// rea decompile_all
// name: SubExternalDecode
// address: 0x10b304
// body: available
// range: 0x10b304-0x10b833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int SubExternalDecode(void *pCodecContext,SubtitleStreamDataInfo *pStreamData)

{
  long lVar1;
  sub_reader_t *subRederPtr;
  OMX_S32 fd;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  void *__s;
  SubtitleItem *pSVar5;
  ulong uVar6;
  OMX_S32 *pOVar8;
  OMX_S32 *pOVar7;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  OMX_U32 OVar13;
  long lVar14;
  OMX_U32 OVar15;
  int curSubNum;
  __off_t __offset;
  CDX_S64 len;
  int utf16;
  SubtitleItem *pSVar16;
  int iVar17;
  OMX_U32 j;
  OMX_U32 fstDataVal;
  OMX_S32 nSubSamiNum;
  SubtitleItem *curSubInf [32];
  SubtitleItem *decSubInf [32];
  sub_reader_t sr [17];
  
                    /* Unresolved local var: sub_external_inf * subExternalInf@[???]
                       Unresolved local var: OMX_S32 fd@[???]
                       Unresolved local var: OMX_S64 nFdOffset@[???]
                       Unresolved local var: OMX_S64 nFdLen@[???]
                       Unresolved local var: OMX_S32 curSubNum@[???]
                       Unresolved local var: OMX_S32 maxSubNum@[???]
                       Unresolved local var: OMX_S32 result@[???]
                       Unresolved local var: OMX_S32 utf16@[???]
                       Unresolved local var: sub_reader_t * subRederPtr@[???]
                       Unresolved local var: SubtitleItem * newSubInf@[???] */
  j = 0;
  fstDataVal = 0;
  nSubSamiNum = 0;
  memset(decSubInf,0,0x100);
  memcpy(sr,&PTR_sub_read_line_sami_001259f0,0x198);
  if (pCodecContext == (void *)0x0) {
    return -1;
  }
  fd = open_stream(*(OMX_S32 *)((long)pCodecContext + 0xac8),(OMX_S8 **)0x0,(OMX_S32 *)&j);
  if (fd < 0) goto LAB_0010b468;
  __offset = *(__off_t *)((long)pCodecContext + 0xad0);
  utf16 = 0;
  len = *(CDX_S64 *)((long)pCodecContext + 0xae0);
  lseek(*(int *)((long)pCodecContext + 0xac8),__offset,0);
  do {
    fstDataVal = 0;
    iVar2 = sub_format_autodetect(pCodecContext,fd,utf16,&fstDataVal);
    *(int *)((long)pCodecContext + 8) = iVar2;
    if (iVar2 != -1) {
      if ((utf16 != 0) || (fstDataVal == 0xefbbbf)) {
        *(undefined4 *)((long)pCodecContext + 4) = 1;
      }
      goto LAB_0010b3f4;
    }
    utf16 = utf16 + 1;
    lseek(fd,*(__off_t *)((long)pCodecContext + 0xad0),0);
  } while (utf16 != 3);
  iVar2 = *(int *)((long)pCodecContext + 8);
  if (iVar2 == -1) goto LAB_0010b468;
LAB_0010b3f4:
  if (iVar2 == 1) {
    lseek(fd,*(__off_t *)((long)pCodecContext + 0xad0),0);
    sub_ssa_ass_parse_info(pCodecContext,fd,utf16);
    iVar2 = *(int *)((long)pCodecContext + 0x10);
LAB_0010b404:
    j = 0;
    iVar17 = *(int *)((long)pCodecContext + 8);
    if (iVar2 != 0) goto LAB_0010b410;
  }
  else {
    if (iVar2 != 0) {
      iVar2 = *(int *)((long)pCodecContext + 0x10);
      goto LAB_0010b404;
    }
    lseek(fd,*(__off_t *)((long)pCodecContext + 0xad0),0);
    if (*(char *)((long)pCodecContext + 0xac5) == '\x01') {
      probe_smi_language(fd,__offset,len,(CDX_S8 (*) [64])0x0,&nSubSamiNum,0x20,utf16);
      *(OMX_S32 *)((long)pCodecContext + 0x10) = nSubSamiNum;
      iVar2 = nSubSamiNum;
      goto LAB_0010b404;
    }
    iVar2 = 1;
    iVar17 = *(int *)((long)pCodecContext + 8);
    *(undefined4 *)((long)pCodecContext + 0x10) = 1;
LAB_0010b410:
    j = 0;
    lVar14 = 0;
    OVar13 = 1;
    do {
      OVar15 = OVar13;
      puVar4 = malloc(0x10);
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined8 **)((long)pCodecContext + lVar14 + 0x18) = puVar4;
      __s = malloc(0x1900);
      *(void **)((long)decSubInf + lVar14) = __s;
      lVar14 = lVar14 + 8;
      if (__s == (void *)0x0) goto LAB_0010b468;
      memset(__s,0,0x1900);
      OVar13 = OVar15 + 1;
      j = OVar15;
    } while (OVar15 + 1 != iVar2 + 1U);
  }
  pSVar16 = (SubtitleItem *)0x0;
  curSubNum = 0;
  iVar2 = 0x20;
  subRederPtr = sr + iVar17;
  if (iVar17 == 0) goto LAB_0010b604;
  while( true ) {
    OVar13 = *(OMX_U32 *)((long)pCodecContext + 0x10);
    j = 0;
    if (OVar13 == 0) {
      pSVar5 = (*subRederPtr->read)(pCodecContext,fd,curSubInf,utf16);
    }
    else {
      lVar14 = 0;
      do {
        *(long *)((long)curSubInf + lVar14) =
             *(long *)((long)decSubInf + lVar14) + (long)curSubNum * 200;
        lVar14 = lVar14 + 8;
      } while (lVar14 != ((ulong)(OVar13 - 1) + 1) * 8);
      j = OVar13;
      pSVar5 = (*subRederPtr->read)(pCodecContext,fd,curSubInf,utf16);
    }
    if (pSVar5 == (SubtitleItem *)0x0) break;
    j = 0;
    uVar9 = 0;
    if (*(int *)((long)pCodecContext + 0x10) != 0) {
      uVar6 = 0;
      do {
        pSVar16 = sub_post_process(pCodecContext,curSubNum,decSubInf[uVar6],curSubInf[uVar6],
                                   subRederPtr);
        uVar9 = *(uint *)((long)pCodecContext + 0x10);
        j = j + 1;
        uVar6 = (ulong)j;
      } while (j < uVar9);
    }
    if (pSVar16 != (SubtitleItem *)0xffffffffffffffff) {
      curSubNum = curSubNum + 1;
    }
    while( true ) {
      if (iVar2 <= curSubNum) {
        j = 0;
        iVar2 = iVar2 + 0x10;
        if (uVar9 != 0) {
          uVar6 = 0;
          do {
            pSVar5 = realloc(decSubInf[uVar6],(long)iVar2 * 200);
            decSubInf[uVar6] = pSVar5;
            memset(decSubInf[j] + (long)iVar2 + -0x10,0,0xc80);
            j = j + 1;
            uVar6 = (ulong)j;
          } while (j < *(uint *)((long)pCodecContext + 0x10));
        }
      }
      if (*(int *)((long)pCodecContext + 8) != 0) break;
LAB_0010b604:
      pSVar5 = (*subRederPtr->read)(pCodecContext,fd,decSubInf,utf16);
      if (pSVar5 == (SubtitleItem *)0x0) {
        j = 0;
        OVar13 = *(OMX_U32 *)((long)pCodecContext + 0x10);
        if (curSubNum == 0) {
          if (OVar13 != 0) goto LAB_0010b6c8;
          goto LAB_0010b468;
        }
        if (OVar13 == 0) goto LAB_0010b78c;
        uVar6 = (ulong)(OVar13 - 1);
        goto LAB_0010b754;
      }
      uVar9 = *(uint *)((long)pCodecContext + 0x10);
      j = 0;
      if (uVar9 != 0) {
        piVar10 = (int *)((long)pCodecContext + 0x62c);
        uVar3 = 1;
        if (curSubNum < *(int *)((long)pCodecContext + 0x628)) {
LAB_0010b66c:
          curSubNum = curSubNum + 1;
        }
        else {
          while (uVar3 != uVar9) {
            if (curSubNum < *piVar10) {
              j = uVar3;
              goto LAB_0010b66c;
            }
            piVar10 = piVar10 + 1;
            uVar3 = uVar3 + 1;
          }
          j = uVar9;
        }
      }
    }
  }
  OVar13 = *(OMX_U32 *)((long)pCodecContext + 0x10);
  if (OVar13 == 0) {
    if (curSubNum == 0) {
      j = 0;
      goto LAB_0010b468;
    }
    j = 0;
  }
  else {
    uVar6 = (ulong)(OVar13 - 1);
    pOVar7 = (OMX_S32 *)((long)pCodecContext + 0x628);
    do {
      pOVar8 = pOVar7 + 1;
      *pOVar7 = curSubNum;
      pOVar7 = pOVar8;
    } while (pOVar8 != (OMX_S32 *)((long)pCodecContext + (uVar6 + 0x18b) * 4));
    if (curSubNum == 0) {
LAB_0010b6c8:
      j = 0;
      uVar6 = 0;
      do {
        free(decSubInf[uVar6]);
        uVar3 = *(uint *)((long)pCodecContext + 0x10);
        uVar9 = j + 1;
        uVar6 = (ulong)uVar9;
        puVar4 = *(undefined8 **)((long)pCodecContext + (ulong)j * 8 + 0x18);
        *puVar4 = 0;
        *(undefined4 *)(puVar4 + 1) = 0;
        j = uVar9;
      } while (uVar9 < uVar3);
LAB_0010b468:
      free_stream(fd);
      return -1;
    }
LAB_0010b754:
    lVar14 = 0;
    puVar11 = (undefined4 *)((long)pCodecContext + 0x628);
    do {
      uVar12 = *(undefined8 *)((long)decSubInf + lVar14);
      lVar1 = lVar14 + 8;
      puVar4 = *(undefined8 **)((long)pCodecContext + lVar14 + 0x18);
      *(undefined4 *)(puVar4 + 1) = *puVar11;
      *puVar4 = uVar12;
      lVar14 = lVar1;
      puVar11 = puVar11 + 1;
    } while (lVar1 != (uVar6 + 1) * 8);
    j = OVar13;
  }
LAB_0010b78c:
  free_stream(fd);
  return 0;
}

