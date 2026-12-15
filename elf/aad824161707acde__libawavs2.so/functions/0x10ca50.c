// 功能：功能未能确认；可见对 FIFOEnqueue、FbmReturnBuffer 的调用。
// rea decompile_all
// name: Avs2UpdataDispList
// address: 0x10ca50
// body: available
// range: 0x10ca50-0x10cd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Avs2UpdataDispList(Avs2Dec *avs2Dec)

{
  short sVar1;
  Avs2DecInf *pAVar2;
  Avs2Dec *avs2Dec_local;
  Avs2FrmInf *pAvsCurFrmInf;
  s16 poc;
  s16 minPoc;
  s16 index;
  s16 i;
  
  index = -1;
  minPoc = 0xfff;
  if (avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->bReferedFlag == '\0') {
    FIFOEnqueue(&avs2Dec->pAvs2DecInf->pAvs2MvBufEmptyQuene,
                avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2CurMvBufInf);
    avs2Dec->pAvs2DecInf->pAvs2CurFrmInf->pAvs2CurMvBufInf = (Avs2MvBufInf *)0x0;
  }
  i = 0;
  do {
    if (0xf < i) {
LAB_0010cb98:
      if (((int)minPoc <= avs2Dec->pAvs2DecInf->nLastDispPoc + 1) && (index != -1)) {
        pAVar2 = avs2Dec->pAvs2DecInf;
        avs2Dec->pAvs2DecInf->nLastDispPoc = pAVar2->pAvs2FrmInf[(int)index].poc;
        if ((pAVar2->pAvs2FrmInf[(int)index].picStatus & 1U) == 0) {
          if (pAVar2->pAvs2FrmInf[(int)index].pAvs2SecFrame == (VideoPicture *)0x0) {
            FbmReturnBuffer((avs2Dec->pAvs2FbmInf).pFbm,
                            pAVar2->pAvs2FrmInf[(int)index].pAvs2CurFrame,1);
            pAVar2->pAvs2FrmInf[(int)index].pAvs2CurFrame = (VideoPicture *)0x0;
          }
          else {
            FbmReturnBuffer((avs2Dec->pAvs2FbmInf).pFbmSecond,
                            pAVar2->pAvs2FrmInf[(int)index].pAvs2SecFrame,1);
            pAVar2->pAvs2FrmInf[(int)index].pAvs2SecFrame = (VideoPicture *)0x0;
            if (pAVar2->pAvs2FrmInf[(int)index].pAvs2CurFrame != (VideoPicture *)0x0) {
              FbmReturnBuffer((avs2Dec->pAvs2FbmInf).pFbm,
                              pAVar2->pAvs2FrmInf[(int)index].pAvs2CurFrame,0);
              pAVar2->pAvs2FrmInf[(int)index].pAvs2CurFrame = (VideoPicture *)0x0;
            }
          }
        }
        else if (pAVar2->pAvs2FrmInf[(int)index].pAvs2SecFrame == (VideoPicture *)0x0) {
          FbmShareBuffer((avs2Dec->pAvs2FbmInf).pFbm,pAVar2->pAvs2FrmInf[(int)index].pAvs2CurFrame);
        }
        else {
          FbmReturnBuffer((avs2Dec->pAvs2FbmInf).pFbmSecond,
                          pAVar2->pAvs2FrmInf[(int)index].pAvs2SecFrame,1);
          pAVar2->pAvs2FrmInf[(int)index].pAvs2SecFrame = (VideoPicture *)0x0;
        }
        avs2Dec->pAvs2DecInf->nLastDispPoc = pAVar2->pAvs2FrmInf[(int)index].poc;
        pAVar2->pAvs2FrmInf[(int)index].picStatus = pAVar2->pAvs2FrmInf[(int)index].picStatus + -2;
      }
      return;
    }
    if ((avs2Dec->pAvs2DecInf->pAvs2FrmInf[(int)i].picStatus & 2U) != 0) {
      sVar1 = avs2Dec->pAvs2DecInf->pAvs2FrmInf[(int)i].poc;
      if ((int)sVar1 == avs2Dec->pAvs2DecInf->nLastDispPoc + 1) {
        index = i;
        minPoc = sVar1;
        goto LAB_0010cb98;
      }
      if (sVar1 < minPoc) {
        index = i;
        minPoc = sVar1;
      }
    }
    i = i + 1;
  } while( true );
}

