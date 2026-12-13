// 功能：功能未能确认；可见对 dup、lseek 的调用。
// rea decompile_all
// name: SubIdxsubInit
// address: 0x113290
// body: available
// range: 0x113290-0x113487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * SubIdxsubInit(SubtitleStreamInfo *pSubStreamInfo)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  OMX_S32 fd;
  OMX_S32 OVar8;
  idxsub_inf *idxsubInf;
  void *pvVar9;
  char *pcVar10;
  uint uVar11;
  OMX_S32 i;
  
                    /* Unresolved local var: idxsub_inf * idxsubInf@[???]
                       Unresolved local var: OMX_S32 fd@[???]
                       Unresolved local var: OMX_S32 ret@[???]
                       Unresolved local var: OMX_S32 seekPos@[???] */
  i = 0;
  idxsubInf = malloc(0x1e0);
  if (idxsubInf != (idxsub_inf *)0x0) {
    memset(idxsubInf,0,0x1e0);
    pcVar10 = pSubStreamInfo->pUrl;
    (idxsubInf->idxFdSec).fd = -1;
    (idxsubInf->subFdDesc).fd = -1;
    if (pcVar10 == (char *)0x0) {
      if ((pSubStreamInfo->fd == -1) || (pSubStreamInfo->fdSub == -1)) goto LAB_00113430;
      iVar7 = dup(pSubStreamInfo->fdSub);
      (idxsubInf->subFdDesc).fd = iVar7;
      iVar6 = pSubStreamInfo->nFdLength;
      iVar7 = pSubStreamInfo->fd;
      (idxsubInf->subFdDesc).offset = (long)pSubStreamInfo->nFdOffset;
      (idxsubInf->subFdDesc).length = (long)iVar6;
      iVar7 = dup(iVar7);
      (idxsubInf->idxFdSec).fd = iVar7;
      iVar7 = (idxsubInf->subFdDesc).fd;
      (idxsubInf->idxFdSec).offset = 0;
      lseek(iVar7,(idxsubInf->subFdDesc).offset,0);
      lseek((idxsubInf->idxFdSec).fd,(idxsubInf->idxFdSec).offset,0);
    }
    else {
      iVar7 = SubIdxsubOpenFilePath(idxsubInf,pcVar10);
      if (iVar7 < 0) goto LAB_00113430;
    }
    pcVar10 = malloc(0x8000);
    (idxsubInf->mStreamDataT).pData = pcVar10;
    if (pcVar10 == (char *)0x0) {
      return (void *)0x0;
    }
    memset(pcVar10,0,0x8000);
    idxsubInf->nStreamDataMaxSize = 0x8000;
    fd = open_stream((idxsubInf->idxFdSec).fd,(OMX_S8 **)0x0,&i);
    if (-1 < fd) {
      OVar8 = IdxsubParseIdxFile(idxsubInf,fd,(idxsubInf->idxFdSec).offset,
                                 (idxsubInf->idxFdSec).length,0);
      uVar11 = pSubStreamInfo->nLanguageIndex;
      if ((int)uVar11 < idxsubInf->nSubLangNum) {
        idxsubInf->curSubLangIdx = (OMX_U8)uVar11;
        uVar11 = uVar11 & 0xff;
      }
      else {
        idxsubInf->curSubLangIdx = '\0';
        uVar11 = 0;
      }
      lseek((idxsubInf->subFdDesc).fd,
            (long)(int)idxsubInf->curSubLangInf[(int)uVar11]->subItemInf->fileStartPos +
            (idxsubInf->subFdDesc).offset,0);
      if (idxsubInf->paletteFlag == '\x01') {
        (pSubStreamInfo->sPaletteInfo).bValid = 1;
        (pSubStreamInfo->sPaletteInfo).nEntryCount = 0x10;
        uVar2 = *(undefined8 *)(idxsubInf->paletteArray + 2);
        *(undefined8 *)(pSubStreamInfo->sPaletteInfo).entry = *(undefined8 *)idxsubInf->paletteArray
        ;
        *(undefined8 *)((pSubStreamInfo->sPaletteInfo).entry + 2) = uVar2;
        uVar3 = *(undefined8 *)(idxsubInf->paletteArray + 6);
        uVar2 = *(undefined8 *)(idxsubInf->paletteArray + 8);
        uVar4 = *(undefined8 *)(idxsubInf->paletteArray + 10);
        uVar1 = *(undefined8 *)(idxsubInf->paletteArray + 0xc);
        uVar5 = *(undefined8 *)(idxsubInf->paletteArray + 0xe);
        *(undefined8 *)((pSubStreamInfo->sPaletteInfo).entry + 4) =
             *(undefined8 *)(idxsubInf->paletteArray + 4);
        *(undefined8 *)((pSubStreamInfo->sPaletteInfo).entry + 6) = uVar3;
        *(undefined8 *)((pSubStreamInfo->sPaletteInfo).entry + 8) = uVar2;
        *(undefined8 *)((pSubStreamInfo->sPaletteInfo).entry + 10) = uVar4;
        *(undefined8 *)((pSubStreamInfo->sPaletteInfo).entry + 0xc) = uVar1;
        *(undefined8 *)((pSubStreamInfo->sPaletteInfo).entry + 0xe) = uVar5;
      }
      free_stream(fd);
      if (-1 < OVar8) {
        pvVar9 = SubInternalInit(pSubStreamInfo);
        idxsubInf->priv_data = pvVar9;
        if (pvVar9 != (void *)0x0) {
          return idxsubInf;
        }
      }
    }
  }
LAB_00113430:
  SubIdxsubExit(idxsubInf);
  return (void *)0x0;
}

