// 功能：功能未能确认。
// rea decompile_all
// name: sub_process_disp_pos
// address: 0x104d9c
// body: available
// range: 0x104d9c-0x104f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sub_process_disp_pos(sub_dispbuf_manager_t *subDispManager,OMX_S8 *searchIdx,OMX_S32 subNum)

{
  ESubtitleAlignment EVar1;
  int iVar2;
  char cVar3;
  OMX_U8 OVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  OMX_U8 subHalign [4];
  OMX_S32 maxEndy [4];
  OMX_U8 subHalignInf [4] [8];
  
                    /* Unresolved local var: OMX_S32 k@[???]
                       Unresolved local var: OMX_S32 i@[???]
                       Unresolved local var: OMX_S32 j@[???]
                       Unresolved local var: OMX_S32 verticalDisp@[???]
                       Unresolved local var: OMX_S32 horizontalDisp@[???]
                       Unresolved local var: OMX_S32 dispThresh@[???]
                       Unresolved local var: OMX_S32[4] minEndy@[???] */
  subHalignInf[0][0] = '\0';
  subHalignInf[0][1] = '\0';
  subHalignInf[0][2] = '\0';
  subHalignInf[0][3] = '\0';
  subHalignInf[0][4] = '\0';
  subHalignInf[0][5] = '\0';
  subHalignInf[0][6] = '\0';
  subHalignInf[0][7] = '\0';
  subHalignInf[1][0] = '\0';
  subHalignInf[1][1] = '\0';
  subHalignInf[1][2] = '\0';
  subHalignInf[1][3] = '\0';
  subHalignInf[1][4] = '\0';
  subHalignInf[1][5] = '\0';
  subHalignInf[1][6] = '\0';
  subHalignInf[1][7] = '\0';
  subHalignInf[2][0] = '\0';
  subHalignInf[2][1] = '\0';
  subHalignInf[2][2] = '\0';
  subHalignInf[2][3] = '\0';
  subHalignInf[2][4] = '\0';
  subHalignInf[2][5] = '\0';
  subHalignInf[2][6] = '\0';
  subHalignInf[2][7] = '\0';
  subHalignInf[3][0] = '\0';
  subHalignInf[3][1] = '\0';
  subHalignInf[3][2] = '\0';
  subHalignInf[3][3] = '\0';
  subHalignInf[3][4] = '\0';
  subHalignInf[3][5] = '\0';
  subHalignInf[3][6] = '\0';
  subHalignInf[3][7] = '\0';
  maxEndy[0] = 0;
  maxEndy[1] = 0;
  maxEndy[2] = 0;
  maxEndy[3] = 0;
  if (subNum != 1) {
    if (subNum < 1) {
      uVar10 = 0;
    }
    else {
      uVar13 = 0;
      maxEndy[1] = 0;
      uVar12 = 0;
      maxEndy[2] = 0;
      uVar11 = 0;
      maxEndy[0] = 0;
      lVar7 = 0;
      maxEndy[3] = 0;
      uVar10 = 0;
      uVar9 = 0;
      do {
        while( true ) {
          cVar3 = searchIdx[lVar7];
          EVar1 = subDispManager->subItemInf[cVar3].eAlignment;
          if ((EVar1 & 0xf0) == 0x30) break;
LAB_00104dfc:
          lVar7 = lVar7 + 1;
          if (subNum <= (int)lVar7) goto LAB_00104e74;
        }
        EVar1 = EVar1 & 0xf;
        OVar4 = (OMX_U8)lVar7;
        if (EVar1 == 2) {
          iVar2 = subDispManager->subItemInf[cVar3].nEndY;
          subHalignInf[3][(int)uVar11] = OVar4;
          uVar11 = uVar11 + 1 & 0xff;
          if (maxEndy[3] < iVar2) {
            maxEndy[3] = iVar2;
          }
          goto LAB_00104dfc;
        }
        lVar8 = (long)(int)uVar10;
        if (EVar1 == 3) {
          iVar2 = subDispManager->subItemInf[cVar3].nEndY;
          subHalignInf[2][(int)uVar12] = OVar4;
          uVar12 = uVar12 + 1 & 0xff;
          if (maxEndy[2] < iVar2) {
            maxEndy[2] = iVar2;
          }
          goto LAB_00104dfc;
        }
        if (EVar1 == 1) {
          iVar2 = subDispManager->subItemInf[cVar3].nEndY;
          subHalignInf[1][(int)uVar13] = OVar4;
          uVar13 = uVar13 + 1 & 0xff;
          if (maxEndy[1] < iVar2) {
            maxEndy[1] = iVar2;
          }
          goto LAB_00104dfc;
        }
        iVar2 = subDispManager->subItemInf[cVar3].nEndY;
        uVar10 = uVar9 + 1 & 0xff;
        subHalignInf[0][lVar8] = OVar4;
        lVar7 = lVar7 + 1;
        if (maxEndy[0] < iVar2) {
          maxEndy[0] = iVar2;
        }
        uVar9 = uVar10;
      } while ((int)lVar7 < subNum);
LAB_00104e74:
    }
    lVar7 = 0;
    if (uVar10 == 2) goto LAB_00104ec0;
    while (lVar8 = lVar7 + 1, lVar8 != 4) {
      lVar5 = lVar7 + 1;
      lVar7 = lVar8;
      if (subHalign[lVar5] == '\x02') {
LAB_00104ec0:
        lVar8 = 0;
        while( true ) {
          iVar6 = maxEndy[lVar7];
          cVar3 = searchIdx[subHalignInf[lVar7][lVar8]];
          iVar2 = subDispManager->subItemInf[cVar3].nEndY;
          if (iVar2 != iVar6) {
            if (0x1d < iVar6) {
              iVar6 = iVar6 + -0x1e;
              maxEndy[lVar7] = iVar6;
            }
            if (iVar6 < iVar2) {
              subDispManager->subItemInf[cVar3].nEndY = iVar6;
            }
          }
          if (lVar8 != 0) break;
          lVar8 = 1;
        }
      }
    }
  }
  return;
}

