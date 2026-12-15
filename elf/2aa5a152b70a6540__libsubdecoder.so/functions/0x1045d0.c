// 功能：功能未能确认；可见对 memchr、memcpy 的调用。
// rea decompile_all
// name: sub_internal_itxt_dec
// address: 0x1045d0
// body: available
// range: 0x1045d0-0x104803 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S8 sub_internal_itxt_dec(sub_internal_inf *subInternalInf)

{
  OMX_S8 OVar1;
  SubtitleStreamDataInfo *pSVar2;
  void *pvVar3;
  void *pvVar4;
  int64_t iVar5;
  char *pcVar6;
  uint uVar7;
  size_t sVar8;
  OMX_U8 *__dest;
  ulong __n;
  int iVar9;
  ulong __n_00;
  sub_dispbuf_manager_t *psVar10;
  OMX_U8 validData [1024];
  
                    /* Unresolved local var: OMX_U32 decDataLen@[???]
                       Unresolved local var: OMX_U8 * curPtr@[???]
                       Unresolved local var: OMX_U8 * tmpPtr1@[???]
                       Unresolved local var: OMX_U8 * tmpPtr2@[???]
                       Unresolved local var: OMX_U8 * orgPtr@[???]
                       Unresolved local var: OMX_U32 validDataLen@[???]
                       Unresolved local var: sub_dispbuf_manager_t * subDispManager@[???]
                       Unresolved local var: SubtitleStreamDataInfo * pStreamData@[???] */
  memset(validData,0,0x400);
  pSVar2 = subInternalInf->pStreamData;
  psVar10 = subInternalInf->subDispManager;
  uVar7 = pSVar2->nLength;
  iVar5 = pSVar2->nDuration;
  subInternalInf->ptsVal = pSVar2->nPts;
  subInternalInf->uDuration = iVar5;
  if (uVar7 < 0x101) {
    pcVar6 = pSVar2->pData;
    if (uVar7 == 0) {
      __n_00 = 0;
    }
    else {
      __n_00 = 0;
      __dest = validData;
      do {
        while( true ) {
          __n = (ulong)uVar7;
          pvVar3 = memchr(pcVar6,0x3c,__n);
          sVar8 = (long)pvVar3 - (long)pcVar6;
          pvVar4 = memchr(pcVar6,0x3e,__n);
          iVar9 = (int)__n_00;
          if ((pvVar4 == (void *)0x0) || (pvVar3 == (void *)0x0)) {
            __n_00 = (ulong)(iVar9 + uVar7);
            memcpy(__dest,pcVar6,__n);
            goto LAB_001046c8;
          }
          if ((*(char *)((long)pvVar3 + 1) == 'b') && (*(char *)((long)pvVar3 + 2) == 'r')) break;
          memcpy(__dest,pcVar6,sVar8);
          uVar7 = (uVar7 - 1) - (int)((long)pvVar4 - (long)pcVar6);
          __dest = __dest + sVar8;
          __n_00 = (ulong)(uint)(iVar9 + (int)sVar8);
          pcVar6 = pcVar6 + ((long)pvVar4 - (long)pcVar6) + 1;
          if (uVar7 == 0) goto LAB_001046c8;
        }
        memcpy(__dest,pcVar6,sVar8);
        uVar7 = (uVar7 - 1) - ((int)pvVar4 - (int)pcVar6);
        __dest[sVar8] = '\n';
        __dest = __dest + sVar8 + 1;
        __n_00 = (ulong)(uint)(iVar9 + 1 + (int)sVar8);
        pcVar6 = (char *)((long)pvVar4 + 1);
      } while (uVar7 != 0);
    }
LAB_001046c8:
    uVar7 = (uint)__n_00;
    pvVar3 = memchr(validData,0x7b,__n_00);
    pvVar4 = memchr(validData,0x7d,__n_00);
    sVar8 = __n_00;
    if (((pvVar4 != (void *)0x0) && (pvVar3 != (void *)0x0)) && (0 < (long)pvVar4 - (long)pvVar3)) {
      memset(pvVar3,0,(long)pvVar4 - (long)pvVar3);
      uVar7 = uVar7 + ((int)pvVar3 - (int)pvVar4);
      sVar8 = (size_t)uVar7;
      memcpy(pvVar3,(void *)((long)pvVar4 + 1),(size_t)(validData + (__n_00 - (long)pvVar4)));
    }
    pcVar6 = psVar10->subItemInf[psVar10->nWriteSubIdx].pText;
    psVar10->subItemInf[psVar10->nWriteSubIdx].nTextLength = uVar7;
    memset(pcVar6,0,0x100);
    memcpy(psVar10->subItemInf[psVar10->nWriteSubIdx].pText,validData,sVar8);
    OVar1 = '\x01';
  }
  else {
    OVar1 = -1;
  }
  return OVar1;
}

