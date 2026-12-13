// 功能：功能未能确认；可见将 0x800 写入 sVar3 偏移 0xe0 处的操作。
// rea decompile_all
// name: HevcSetScalingListReg
// address: 0x11fba8
// body: available
// range: 0x11fba8-0x120377 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcSetScalingListReg(HevcContex *pHevcDec)

{
  regHEVC_SCALING_LIST_CTRL0 *prVar1;
  uint uVar2;
  size_addr sVar3;
  HevcSPS *pHVar4;
  HevcPPS *pHVar5;
  long lVar6;
  HevcContex *pHevcDec_local;
  u32 *pdwTemp;
  int dc;
  int dc_1;
  u8 *pScalingListCoef;
  s32 dwTemp;
  s32 nTemp;
  HevcPPS *pPps;
  HevcSPS *pSps;
  size_addr RegBaseAddr;
  u32 tmp_reg1;
  u32 tmp_reg0;
  int m;
  int n;
  int i;
  s32 use_default_scaling_matrix;
  s32 use_flat_scaling_list;
  HevcScalingList *pShScalingList;
  
  sVar3 = pHevcDec->HevcDecRegBaseAddr;
  pHVar4 = pHevcDec->pSps;
  pHVar5 = pHevcDec->pPps;
  pShScalingList = (HevcScalingList *)0x0;
  use_flat_scaling_list = 0;
  use_default_scaling_matrix = 1;
  if (pHVar4->bScalingListEnableFlag == '\0') {
    use_flat_scaling_list = 1;
  }
  else {
    pShScalingList = &pHVar4->ScalingList;
    use_default_scaling_matrix = 1 - (pHVar4->ScalingList).bScalingListMatrixModified;
    if ((pHVar5->bPpsScalingListDataPresentFlag != '\0') &&
       (pShScalingList = &pHVar5->ScalingList, use_default_scaling_matrix == 1)) {
      use_default_scaling_matrix = 1 - (pHVar5->ScalingList).bScalingListMatrixModified;
    }
    if ((pHVar5->bPpsScalingListDataPresentFlag == '\0') &&
       (pHVar4->bSpsScalingListDataPresentFlag == '\0')) {
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>:  set   use_default_scaling_matrix = 1 here 01\n",_cdc_malloc,
               "cedarc","HevcSetScalingListReg",0x282);
      }
      use_default_scaling_matrix = 1;
    }
  }
  if (pHVar4->bScalingListEnableFlag != '\0') {
    tmp_reg0 = 0;
    tmp_reg1 = 0;
    for (i = 0; i < 2; i = i + 1) {
      tmp_reg0 = tmp_reg0 | (uint)pShScalingList->SlDc[1][i] << (ulong)((i + 2) * 8 & 0x1f);
    }
    for (i = 0; i < 6; i = i + 1) {
      uVar2 = (uint)pShScalingList->SlDc[0][i];
      if (i < 2) {
        tmp_reg0 = tmp_reg0 | uVar2 << (ulong)((i & 3U) << 3);
      }
      else {
        tmp_reg1 = tmp_reg1 | uVar2 << (ulong)((i + -2) * 8 & 0x1f);
      }
    }
    *(u32 *)(sVar3 + 0x78) = tmp_reg0;
    *(u32 *)(sVar3 + 0x7c) = tmp_reg1;
    *(undefined4 *)(sVar3 + 0xe0) = 0x800;
    for (i = 0; i < 6; i = i + 1) {
      lVar6 = (long)i;
      for (n = 0; n < 8; n = n + 1) {
        for (m = 0; m < 8; m = m + 4) {
          *(uint *)(sVar3 + 0xe4) =
               (uint)pShScalingList->Sl[1][lVar6][(m + 3) * 8 + n] << 0x18 |
               (uint)pShScalingList->Sl[1][lVar6][(m + 2) * 8 + n] << 0x10 |
               (uint)pShScalingList->Sl[1][lVar6][(m + 1) * 8 + n] << 8 |
               (uint)pShScalingList->Sl[1][lVar6][m * 8 + n];
        }
      }
    }
    for (i = 0; i < 2; i = i + 1) {
      lVar6 = (long)i;
      for (n = 0; n < 8; n = n + 1) {
        for (m = 0; m < 8; m = m + 4) {
          *(uint *)(sVar3 + 0xe4) =
               (uint)pShScalingList->Sl[3][lVar6][(m + 3) * 8 + n] << 0x18 |
               (uint)pShScalingList->Sl[3][lVar6][(m + 2) * 8 + n] << 0x10 |
               (uint)pShScalingList->Sl[3][lVar6][(m + 1) * 8 + n] << 8 |
               (uint)pShScalingList->Sl[3][lVar6][m * 8 + n];
        }
      }
    }
    for (i = 0; i < 6; i = i + 1) {
      lVar6 = (long)i;
      for (n = 0; n < 8; n = n + 1) {
        for (m = 0; m < 8; m = m + 4) {
          *(uint *)(sVar3 + 0xe4) =
               (uint)pShScalingList->Sl[2][lVar6][(m + 3) * 8 + n] << 0x18 |
               (uint)pShScalingList->Sl[2][lVar6][(m + 2) * 8 + n] << 0x10 |
               (uint)pShScalingList->Sl[2][lVar6][(m + 1) * 8 + n] << 8 |
               (uint)pShScalingList->Sl[2][lVar6][m * 8 + n];
        }
      }
    }
    for (i = 0; i < 6; i = i + 1) {
      for (n = 0; n < 4; n = n + 1) {
        for (m = 0; m < 4; m = m + 4) {
          *(uint *)(sVar3 + 0xe4) =
               (uint)pShScalingList->Sl[0][i][(m + 3) * 4 + n] << 0x18 |
               (uint)pShScalingList->Sl[0][i][(m + 2) * 4 + n] << 0x10 |
               (uint)pShScalingList->Sl[0][i][(m + 1) * 4 + n] << 8 |
               (uint)pShScalingList->Sl[0][i][m * 4 + n];
        }
      }
    }
  }
  regHEVC_ScalingListCtrl0_reg18.scaling_list_enabled_flag = 1 - use_flat_scaling_list;
  regHEVC_ScalingListCtrl0_reg18.use_default_scaling_matrix = use_default_scaling_matrix;
  regHEVC_ScalingListCtrl0_reg18.r0 = 0;
  regHEVC_ScalingListCtrl0_reg18.intra8x8_Cr = 0;
  regHEVC_ScalingListCtrl0_reg18.intra8x8_Cb = 0;
  regHEVC_ScalingListCtrl0_reg18.intra8x8_Y = 0;
  regHEVC_ScalingListCtrl0_reg18.inter4x4_Cr = 0;
  regHEVC_ScalingListCtrl0_reg18.inter4x4_Cb = 0;
  regHEVC_ScalingListCtrl0_reg18.inter4x4_Y = 0;
  regHEVC_ScalingListCtrl0_reg18.intra4x4_Cr = 0;
  regHEVC_ScalingListCtrl0_reg18.intra4x4_Cb = 0;
  regHEVC_ScalingListCtrl0_reg18.intra4x4_Y = 0;
  prVar1 = (regHEVC_SCALING_LIST_CTRL0 *)(sVar3 + 0x18);
  prVar1->intra4x4_Y = 0;
  prVar1->scaling_list_enabled_flag = 1 - use_flat_scaling_list;
  prVar1->use_default_scaling_matrix = use_default_scaling_matrix;
  prVar1->r0 = 0;
  prVar1->intra8x8_Cr = 0;
  prVar1->intra8x8_Cb = 0;
  prVar1->intra8x8_Y = 0;
  prVar1->inter4x4_Cr = 0;
  prVar1->inter4x4_Cb = 0;
  prVar1->inter4x4_Y = 0;
  prVar1->intra4x4_Cr = 0;
  prVar1->intra4x4_Cb = 0;
  return;
}

