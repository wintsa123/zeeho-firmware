// 功能：功能未能确认；可见返回表达式 pDataBuf + 0x1e。
// rea decompile_all
// name: subDivxParsePicInf
// address: 0x1074d0
// body: available
// range: 0x1074d0-0x1075d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_U8 * subDivxParsePicInf(DivxSubInfT *pDivxSubInfT,OMX_U8 *pDataBuf,OMX_U8 nMode)

{
  byte *pbVar1;
  byte *pbVar2;
  OMX_U32 *pOVar3;
  byte *pbVar4;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???] */
  pbVar4 = pDataBuf + 0x1a;
  pDivxSubInfT->nWidth = (uint)*(ushort *)pDataBuf;
  pDivxSubInfT->nHeight = (uint)*(ushort *)(pDataBuf + 2);
  pDivxSubInfT->nLeft = (uint)*(ushort *)(pDataBuf + 4);
  pDivxSubInfT->nTop = (uint)*(ushort *)(pDataBuf + 6);
  pDivxSubInfT->nRight = (uint)*(ushort *)(pDataBuf + 8);
  pDivxSubInfT->nBottom = (uint)*(ushort *)(pDataBuf + 10);
  pDivxSubInfT->nFieldOffset = (uint)*(ushort *)(pDataBuf + 0xc);
  pbVar2 = pDataBuf + 0xe;
  pOVar3 = pDivxSubInfT->pallteArry[0] + 1;
  do {
    pbVar1 = pbVar2 + 3;
    *pOVar3 = (uint)*pbVar2;
    pOVar3[1] = (uint)pbVar2[1];
    pOVar3[2] = (uint)pbVar2[2];
    pbVar2 = pbVar1;
    pOVar3 = pOVar3 + 4;
  } while (pbVar1 != pbVar4);
  if (nMode == '\x01') {
    pDivxSubInfT->pallteArry[0][0] = (uint)pDataBuf[0x1a];
    pDivxSubInfT->pallteArry[1][0] = (uint)pDataBuf[0x1b];
    pDivxSubInfT->pallteArry[2][0] = (uint)pDataBuf[0x1c];
    pDivxSubInfT->pallteArry[3][0] = (uint)pDataBuf[0x1d];
    return pDataBuf + 0x1e;
  }
  if (nMode == '\0') {
    pDivxSubInfT->pallteArry[0][0] = 0;
    pDivxSubInfT->pallteArry[1][0] = 0xff;
    pDivxSubInfT->pallteArry[2][0] = 0xff;
    pDivxSubInfT->pallteArry[3][0] = 0xff;
  }
  else {
    pbVar4 = (byte *)0x0;
  }
  return pbVar4;
}

