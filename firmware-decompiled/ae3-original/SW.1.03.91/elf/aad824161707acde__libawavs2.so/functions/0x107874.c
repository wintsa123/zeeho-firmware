// 功能：功能未能确认。
// rea decompile_all
// name: Avs2InitFrameQuantParam
// address: 0x107874
// body: available
// range: 0x107874-0x107db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b550714f1dff8046366d487fb100cbd71e56e11f69977872b01ab07d09e2ac2a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Avs2InitFrameQuantParam(Avs2Dec *avs2Dec,u8 bWeightQuantEnable)

{
  int iVar1;
  u8 bWeightQuantEnable_local;
  Avs2Dec *avs2Dec_local;
  s16 wq_param_default [2] [6];
  s16 wq_param [2] [6];
  s32 uiBlockSize;
  s32 currentSceneModle;
  s32 uiWQMSizeId;
  s32 k;
  s32 j;
  s32 i;
  
  wq_param_default[1][2] = 0x35;
  wq_param_default[1][3] = 0x3a;
  wq_param_default[1][4] = 0x3a;
  wq_param_default[1][5] = 0x40;
  for (uiWQMSizeId = 0; uiWQMSizeId < 4; uiWQMSizeId = uiWQMSizeId + 1) {
    for (i = 0; i < 0x40; i = i + 1) {
      avs2Dec->pAvs2DecInf->curWqMatrix[uiWQMSizeId][i] = 0x40;
    }
  }
  if (bWeightQuantEnable == '\0') {
    for (uiWQMSizeId = 0; uiWQMSizeId < 2; uiWQMSizeId = uiWQMSizeId + 1) {
      iVar1 = 1 << (ulong)(uiWQMSizeId + 2U & 0x1f);
      for (k = 0; k < 2; k = k + 1) {
        for (j = 0; j < iVar1; j = j + 1) {
          for (i = 0; i < iVar1; i = i + 1) {
            avs2Dec->pAvs2DecInf->wqMatrix[uiWQMSizeId][k][j * iVar1 + i] = 0x40;
          }
        }
      }
    }
  }
  else {
    for (i = 0; i < 2; i = i + 1) {
      for (j = 0; j < 6; j = j + 1) {
        wq_param[i][j] = 0x40;
      }
    }
    if ((avs2Dec->pAvs2PicInf->weightedQuant).picWqDataIndex == 0) {
      for (i = 0; i < 6; i = i + 1) {
        wq_param[1][i] = wq_param_default[1][i];
      }
    }
    else if ((avs2Dec->pAvs2PicInf->weightedQuant).picWqDataIndex == 1) {
      for (i = 0; i < 6; i = i + 1) {
        wq_param[0][i] = (avs2Dec->pAvs2PicInf->weightedQuant).quantParamUndetail[i];
      }
    }
    else if ((avs2Dec->pAvs2PicInf->weightedQuant).picWqDataIndex == 2) {
      for (i = 0; i < 6; i = i + 1) {
        wq_param[1][i] = (avs2Dec->pAvs2PicInf->weightedQuant).quantParamDetail[i];
      }
    }
    iVar1 = (avs2Dec->pAvs2PicInf->weightedQuant).wqModel;
    for (k = 0; k < 2; k = k + 1) {
      for (j = 0; j < 8; j = j + 1) {
        for (i = 0; i < 8; i = i + 1) {
          avs2Dec->pAvs2DecInf->wqMatrix[1][k][j * 8 + i] =
               wq_param[k][(int)(uint)WeightQuantModel[iVar1][j * 8 + i]];
        }
      }
    }
    for (k = 0; k < 2; k = k + 1) {
      for (j = 0; j < 4; j = j + 1) {
        for (i = 0; i < 4; i = i + 1) {
          avs2Dec->pAvs2DecInf->wqMatrix[0][k][j * 4 + i] =
               wq_param[k][(int)(uint)WeightQuantModel4x4[iVar1][j * 4 + i]];
        }
      }
    }
  }
  return;
}

