// 功能：功能未能确认；可见对 Avs2GetUv、Avs2GetSev 的调用。
// rea decompile_all
// name: Avs2UpdateAlfWqmParam
// address: 0x10a228
// body: available
// range: 0x10a228-0x10a5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Avs2UpdateAlfWqmParam(Avs2Dec *avs2Dec)

{
  Avs2WeightedQuant *pAVar1;
  s32 sVar2;
  s32 sVar3;
  Avs2PicInf *pAvs2PicInf_00;
  Avs2Dec *avs2Dec_local;
  s32 uiWqMSize;
  Avs2WeightedQuant *p;
  s32 picWeightQuantEnable;
  Avs2PicInf *pAvs2PicInf;
  s32 sizeId;
  s32 y;
  s32 x;
  s32 i;
  
  pAvs2PicInf_00 = avs2Dec->pAvs2PicInf;
  pAvs2PicInf_00->bPicWeightQuantEnable = '\0';
  if ((avs2Dec->pAvs2SeqInf->enableWeightedQuant != '\0') &&
     (sVar2 = Avs2GetUv(&avs2Dec->sBitContext,1,"pic_weight_quant_enable"), sVar2 != 0)) {
    pAVar1 = &pAvs2PicInf_00->weightedQuant;
    sVar2 = Avs2GetUv(&avs2Dec->sBitContext,2,"pic_wq_data_index");
    pAVar1->picWqDataIndex = sVar2;
    if (pAVar1->picWqDataIndex == 1) {
      Avs2GetUv(&avs2Dec->sBitContext,1,"reserved_bits");
      sVar2 = Avs2GetUv(&avs2Dec->sBitContext,2,"weighting_quant_param_index");
      (pAvs2PicInf_00->weightedQuant).wqParam = sVar2;
      sVar2 = Avs2GetUv(&avs2Dec->sBitContext,2,"wq_model");
      (pAvs2PicInf_00->weightedQuant).wqModel = sVar2;
      if ((pAvs2PicInf_00->weightedQuant).wqParam == 1) {
        for (i = 0; i < 6; i = i + 1) {
          sVar2 = Avs2GetSev(&avs2Dec->sBitContext,"quant_param_delta_u");
          pAVar1->quantParamUndetail[i] = (short)sVar2 + wq_param_default[0][i];
        }
      }
      if ((pAvs2PicInf_00->weightedQuant).wqParam == 2) {
        for (i = 0; i < 6; i = i + 1) {
          sVar2 = Avs2GetSev(&avs2Dec->sBitContext,"quant_param_delta_d");
          pAVar1->quantParamUndetail[i] = (short)sVar2 + wq_param_default[1][i];
        }
      }
    }
    else if (pAVar1->picWqDataIndex == 2) {
      for (sizeId = 0; sizeId < 2; sizeId = sizeId + 1) {
        i = 0;
        sVar2 = DAVS2_MIN(1 << (ulong)(sizeId + 2U & 0x1f),8);
        for (y = 0; y < sVar2; y = y + 1) {
          for (x = 0; x < sVar2; x = x + 1) {
            sVar3 = Avs2GetUev(&avs2Dec->sBitContext,"weight_quant_coeff");
            pAVar1->picUserWqMatrix[sizeId][i] = (s16)sVar3;
            i = i + 1;
          }
        }
      }
    }
    pAvs2PicInf_00->bPicWeightQuantEnable = '\x01';
  }
  Avs2AlfReadParam(pAvs2PicInf_00,avs2Dec);
  sVar2 = Avs2IsvalidQp(avs2Dec,pAvs2PicInf_00->pictureQp);
  if ((sVar2 == 0) && (_GLOBAL_LOG_LEVEL < 7)) {
    printf("%s: %s <%s:%u>: \x1b[40;31mInvalid I Picture QP: %d\n\x1b[0m\n",_FbmDestroy,"cedarc",
           "Avs2UpdateAlfWqmParam",0x270,(ulong)(uint)pAvs2PicInf_00->pictureQp);
  }
  Avs2BsAlain(&avs2Dec->sBitContext);
  return;
}

