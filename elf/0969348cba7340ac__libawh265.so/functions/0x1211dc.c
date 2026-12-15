// 功能：功能未能确认；可见将 0xc00 写入 sVar3 偏移 0xe0 处的操作。
// rea decompile_all
// name: HevcSetFrameBufInfoReg
// address: 0x1211dc
// body: available
// range: 0x1211dc-0x1223b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcSetFrameBufInfoReg(HevcContex *pHevcDec)

{
  int iVar1;
  uint uVar2;
  size_addr sVar3;
  HevcFrame *pHVar4;
  HevcContex *pHevcDec_local;
  HevcFrame *pHf;
  HevcFrame *pHf_2;
  HevcRefPicList *pRpl_1;
  HevcFrame *pHf_1;
  HevcRefPicList *pRpl;
  s32 nIndex;
  u32 *pdwTemp;
  HevcControlInfo *pCi;
  HevcSliceHeader *pSh;
  size_addr RegBaseAddr;
  s32 nCurFrameRef;
  s32 bRefFrameWithErrorFlag;
  s32 i;
  s32 nTemp;
  
  sVar3 = pHevcDec->HevcDecRegBaseAddr;
  bRefFrameWithErrorFlag = 0;
  nCurFrameRef = 0;
  regHEVC_NeighborInfoBufAddr_reg60.addr =
       (uint)((pHevcDec->ControlInfo).pNeighbourInfoBufferPhyAddr >> 8);
  *(uint *)(sVar3 + 0x60) = regHEVC_NeighborInfoBufAddr_reg60.addr;
  for (i = 0; i < 0x14; i = i + 1) {
    pHVar4 = pHevcDec->DPB + i;
    if (pHVar4->pFbmBuffer != (VideoPicture *)0x0) {
      *(s32 *)(sVar3 + 0xe0) = (pHVar4->nIndex + 0x20) * 0x20;
      tempSramFrameBufInfo.poc = pHVar4->nPoc;
      tempSramFrameBufInfo.bottom_poc = pHVar4->nPoc;
      tempSramFrameBufInfo.mvInfo = (u32)(pHVar4->MVFrameColPhyAddr >> 8);
      tempSramFrameBufInfo.bottom_mvInfo = (u32)(pHVar4->MVFrameColPhyAddr >> 8);
      tempSramFrameBufInfo.lumaBufAddr = (u32)(pHVar4->LuamPhyAddr >> 8);
      if (pHevcDec->bEnableAfbcFlag == 0) {
        tempSramFrameBufInfo.chromaBufAddr = (u32)(pHVar4->ChromaPhyAddr >> 8);
      }
      *(u32 *)(sVar3 + 0xe4) = tempSramFrameBufInfo.poc;
      *(u32 *)(sVar3 + 0xe4) = tempSramFrameBufInfo.bottom_poc;
      *(u32 *)(sVar3 + 0xe4) = tempSramFrameBufInfo.mvInfo;
      *(u32 *)(sVar3 + 0xe4) = tempSramFrameBufInfo.bottom_mvInfo;
      *(u32 *)(sVar3 + 0xe4) = tempSramFrameBufInfo.lumaBufAddr;
      *(u32 *)(sVar3 + 0xe4) = tempSramFrameBufInfo.chromaBufAddr;
    }
  }
  uVar2 = pHevcDec->pCurrDPB->nIndex;
  regHEVC_CurRecBufIdx_reg5c.r0 = 0;
  regHEVC_CurRecBufIdx_reg5c.frm_buf_idx = uVar2;
  ((regHEVC_RecFrmBufIdx *)(sVar3 + 0x5c))->frm_buf_idx = uVar2;
  ((regHEVC_RecFrmBufIdx *)(sVar3 + 0x5c))->r0 = 0;
  if ((pHevcDec->SliceHeader).eSliceType != HEVC_I_SLICE) {
    if (((pHevcDec->SliceHeader).eSliceType == HEVC_P_SLICE) ||
       ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE)) {
      *(undefined4 *)(sVar3 + 0xe0) = 0xc00;
      for (i = 0; i < (pHevcDec->SliceHeader).nNumOfRefs[0]; i = i + 1) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ref list0[%d]: poc = %d, errorFlag = %d\n",_cdc_malloc,"cedarc",
                 "HevcSetFrameBufInfoReg",0x512,pHevcDec->nPoc,pHevcDec->RefPicList[0].Ref[i]->nPoc,
                 pHevcDec->RefPicList[0].Ref[i]->bErrorFrameFlag);
        }
      }
      for (i = 0; i < (pHevcDec->SliceHeader).nNumOfRefs[0]; i = i + 4) {
        pHVar4 = pHevcDec->RefPicList[0].Ref[i];
        if (pHVar4 < (HevcFrame *)0x1000) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 setting ref reg error. frame == NULL  0  poc: %d, i: %d \x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcSetFrameBufInfoReg",0x520,
                   (ulong)(uint)(pHevcDec->debug).fFrameCostTimeList[(long)i + -0x76],(ulong)(uint)i
                  );
          }
        }
        else {
          if (pHVar4->bErrorFrameFlag != 0) {
            bRefFrameWithErrorFlag = 1;
          }
          nTemp = (uint)((pHevcDec->debug).fFrameCostTimeList[(long)i + -0x66] == 1.4013e-45) << 7 |
                  pHVar4->nIndex & 0x1fU;
          iVar1 = nCurFrameRef + 1;
          tempReferenceList = (ReferenceList)nTemp;
          if (i + 1 < (pHevcDec->SliceHeader).nNumOfRefs[0]) {
            pHVar4 = pHevcDec->RefPicList[0].Ref[i + 1];
            if (pHVar4 == (HevcFrame *)0x0) {
              nCurFrameRef = iVar1;
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m h265 setting ref reg error. frame == NULL  1 poc: %d, i: %d \x1b[0m\n"
                       ,_FbmDestroy,"cedarc","HevcSetFrameBufInfoReg",0x535,
                       (ulong)(uint)(pHevcDec->debug).fFrameCostTimeList[(long)(i + 1) + -0x76],
                       (ulong)(i + 1));
              }
              goto LAB_00121bd0;
            }
            if (pHVar4->bErrorFrameFlag != 0) {
              bRefFrameWithErrorFlag = 1;
            }
            tempReferenceList =
                 (ReferenceList)
                 ((uint)((pHevcDec->debug).fFrameCostTimeList[(long)(i + 1) + -0x66] == 1.4013e-45)
                  << 7 | pHVar4->nIndex & 0x1fU);
            nTemp = (int)tempReferenceList << 8 | nTemp;
            iVar1 = nCurFrameRef + 2;
          }
          nCurFrameRef = iVar1;
          if (i + 2 < (pHevcDec->SliceHeader).nNumOfRefs[0]) {
            pHVar4 = pHevcDec->RefPicList[0].Ref[i + 2];
            if (pHVar4 == (HevcFrame *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m h265 setting ref reg error. frame == NULL  2  poc: %d, i: %d \x1b[0m\n"
                       ,_FbmDestroy,"cedarc","HevcSetFrameBufInfoReg",0x54b,
                       (ulong)(uint)(pHevcDec->debug).fFrameCostTimeList[(long)(i + 2) + -0x76],
                       (ulong)(i + 2));
              }
              goto LAB_00121bd0;
            }
            if (pHVar4->bErrorFrameFlag != 0) {
              bRefFrameWithErrorFlag = 1;
            }
            tempReferenceList =
                 (ReferenceList)
                 ((uint)((pHevcDec->debug).fFrameCostTimeList[(long)(i + 2) + -0x66] == 1.4013e-45)
                  << 7 | pHVar4->nIndex & 0x1fU);
            nTemp = (int)tempReferenceList << 0x10 | nTemp;
            nCurFrameRef = nCurFrameRef + 1;
          }
          if (i + 3 < (pHevcDec->SliceHeader).nNumOfRefs[0]) {
            pHVar4 = pHevcDec->RefPicList[0].Ref[i + 3];
            if (pHVar4 == (HevcFrame *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m h265 setting ref reg error. frame == NULL  3  poc: %d, i: %d \x1b[0m\n"
                       ,_FbmDestroy,"cedarc","HevcSetFrameBufInfoReg",0x561,
                       (ulong)(uint)(pHevcDec->debug).fFrameCostTimeList[(long)(i + 3) + -0x76],
                       (ulong)(i + 3));
              }
              goto LAB_00121bd0;
            }
            if (pHVar4->bErrorFrameFlag != 0) {
              bRefFrameWithErrorFlag = 1;
            }
            tempReferenceList =
                 (ReferenceList)
                 ((uint)((pHevcDec->debug).fFrameCostTimeList[(long)(i + 3) + -0x66] == 1.4013e-45)
                  << 7 | pHVar4->nIndex & 0x1fU);
            nTemp = (int)tempReferenceList << 0x18 | nTemp;
            nCurFrameRef = nCurFrameRef + 1;
          }
          *(s32 *)(sVar3 + 0xe4) = nTemp;
        }
LAB_00121bd0:
      }
    }
    if ((pHevcDec->SliceHeader).eSliceType == HEVC_B_SLICE) {
      *(undefined4 *)(sVar3 + 0xe0) = 0xc10;
      for (i = 0; i < (pHevcDec->SliceHeader).nNumOfRefs[1]; i = i + 1) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: ref list1[%d]: poc = %d, errorFlag = %d\n",_cdc_malloc,"cedarc",
                 "HevcSetFrameBufInfoReg",0x57c,pHevcDec->nPoc,pHevcDec->RefPicList[1].Ref[i]->nPoc,
                 pHevcDec->RefPicList[1].Ref[i]->bErrorFrameFlag);
        }
      }
      for (i = 0; i < (pHevcDec->SliceHeader).nNumOfRefs[1]; i = i + 4) {
        pHVar4 = pHevcDec->RefPicList[1].Ref[i];
        if (pHVar4 == (HevcFrame *)0x0) {
          if (_GLOBAL_LOG_LEVEL < 7) {
            printf("%s: %s <%s:%u>: \x1b[40;31m h265 setting ref reg error. frame == NULL  0  poc: %d, i: %d \x1b[0m\n"
                   ,_FbmDestroy,"cedarc","HevcSetFrameBufInfoReg",0x58a,
                   (ulong)(uint)(pHevcDec->debug).fFrameCostTimeList[(long)i + -0x34],(ulong)(uint)i
                  );
          }
        }
        else {
          if (pHVar4->bErrorFrameFlag != 0) {
            bRefFrameWithErrorFlag = 1;
          }
          nTemp = (uint)((pHevcDec->debug).fFrameCostTimeList[(long)i + -0x24] == 1.4013e-45) << 7 |
                  pHVar4->nIndex & 0x1fU;
          iVar1 = nCurFrameRef + 1;
          tempReferenceList = (ReferenceList)nTemp;
          if (i + 1 < (pHevcDec->SliceHeader).nNumOfRefs[1]) {
            pHVar4 = pHevcDec->RefPicList[1].Ref[i + 1];
            if (pHVar4 == (HevcFrame *)0x0) {
              nCurFrameRef = iVar1;
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m h265 setting ref reg error. frame == NULL  1  poc: %d, i: %d \x1b[0m\n"
                       ,_FbmDestroy,"cedarc","HevcSetFrameBufInfoReg",0x59f,
                       (ulong)(uint)(pHevcDec->debug).fFrameCostTimeList[(long)(i + 1) + -0x34],
                       (ulong)(i + 1));
              }
              goto LAB_00122308;
            }
            if (pHVar4->bErrorFrameFlag != 0) {
              bRefFrameWithErrorFlag = 1;
            }
            tempReferenceList =
                 (ReferenceList)
                 ((uint)((pHevcDec->debug).fFrameCostTimeList[(long)(i + 1) + -0x24] == 1.4013e-45)
                  << 7 | pHVar4->nIndex & 0x1fU);
            nTemp = (int)tempReferenceList << 8 | nTemp;
            iVar1 = nCurFrameRef + 2;
          }
          nCurFrameRef = iVar1;
          if (i + 2 < (pHevcDec->SliceHeader).nNumOfRefs[1]) {
            pHVar4 = pHevcDec->RefPicList[1].Ref[i + 2];
            if (pHVar4 == (HevcFrame *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m h265 setting ref reg error. frame == NULL  2  poc: %d, i: %d \x1b[0m\n"
                       ,_FbmDestroy,"cedarc","HevcSetFrameBufInfoReg",0x5b5,
                       (ulong)(uint)(pHevcDec->debug).fFrameCostTimeList[(long)(i + 2) + -0x34],
                       (ulong)(i + 2));
              }
              goto LAB_00122308;
            }
            if (pHVar4->bErrorFrameFlag != 0) {
              bRefFrameWithErrorFlag = 1;
            }
            tempReferenceList =
                 (ReferenceList)
                 ((uint)((pHevcDec->debug).fFrameCostTimeList[(long)(i + 2) + -0x24] == 1.4013e-45)
                  << 7 | pHVar4->nIndex & 0x1fU);
            nTemp = (int)tempReferenceList << 0x10 | nTemp;
            nCurFrameRef = nCurFrameRef + 1;
          }
          if (i + 3 < (pHevcDec->SliceHeader).nNumOfRefs[1]) {
            pHVar4 = pHevcDec->RefPicList[1].Ref[i + 3];
            if (pHVar4 == (HevcFrame *)0x0) {
              if (_GLOBAL_LOG_LEVEL < 7) {
                printf("%s: %s <%s:%u>: \x1b[40;31m h265 setting ref reg error. frame == NULL  3  poc: %d, i: %d \x1b[0m\n"
                       ,_FbmDestroy,"cedarc","HevcSetFrameBufInfoReg",0x5cb,
                       (ulong)(uint)(pHevcDec->debug).fFrameCostTimeList[(long)(i + 3) + -0x34],
                       (ulong)(i + 3));
              }
              goto LAB_00122308;
            }
            if (pHVar4->bErrorFrameFlag != 0) {
              bRefFrameWithErrorFlag = 1;
            }
            tempReferenceList =
                 (ReferenceList)
                 ((uint)((pHevcDec->debug).fFrameCostTimeList[(long)(i + 3) + -0x24] == 1.4013e-45)
                  << 7 | pHVar4->nIndex & 0x1fU);
            nTemp = (int)tempReferenceList << 0x18 | nTemp;
            nCurFrameRef = nCurFrameRef + 1;
          }
          *(s32 *)(sVar3 + 0xe4) = nTemp;
        }
LAB_00122308:
      }
    }
    pHevcDec->nCurFrameRef = nCurFrameRef;
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: bRefFrameWithErrorFlag = %d, poc = %d\n",_cdc_malloc,"cedarc",
             "HevcSetFrameBufInfoReg",0x5de,bRefFrameWithErrorFlag,pHevcDec->pCurrDPB->nPoc);
    }
    if (bRefFrameWithErrorFlag == 1) {
      pHevcDec->pCurrDPB->bErrorFrameFlag = 1;
    }
  }
  return;
}

