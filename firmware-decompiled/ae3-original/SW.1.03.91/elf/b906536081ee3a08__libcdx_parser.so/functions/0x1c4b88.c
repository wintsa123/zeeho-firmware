// 功能：功能未能确认；可见对 CdxStreamRead、pthread_cond_signal 的调用。
// rea decompile_all
// name: WavInit
// address: 0x1c4b88
// body: available
// range: 0x1c4b88-0x1c5cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 072ed41122ba217a6f09c17ae7f1bc20fffd2750f997519d7ac6e626d670a043
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int WavInit(CdxParserT *parameter)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  CdxParserOpsS *pCVar6;
  bool bVar7;
  cdx_int32 cVar8;
  uint uVar9;
  cdx_int64 cVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  CdxParserT *parameter_local;
  uchar readBuf [64];
  uint32_t TempUid;
  WAVObjectT WAVObject;
  cdx_int16 nBlockAlign_1;
  cdx_int32 nSamplesPerSec_1;
  cdx_int16 nSamplesPerBlock;
  cdx_int32 nDataCKSzie_1;
  cdx_int32 nSamplesPerSec;
  cdx_int16 wBitsPerSample;
  cdx_int16 nChannls_1;
  cdx_int32 nDataCKSzie;
  cdx_int16 nChannls;
  cdx_int16 nBlockAlign;
  WavParserImplS *impl;
  cdx_int32 nDataFactSize;
  cdx_int32 ret;
  cdx_int64 dDurationADPCM;
  int ulFlag;
  int ulLength;
  int nFindAllFlag;
  
  TempUid = 0;
  nFindAllFlag = 0;
  bVar7 = false;
  dDurationADPCM = 0;
  cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),&WAVObject,8);
  if (cVar8 != 8) {
LAB_001c5c54:
    if (_GLOBAL_LOG_LEVEL < 7) {
      printf("%s: %s <%s:%u>: \x1b[40;31mWavOpenThread fail!!!\x1b[0m\n",_pthread_mutex_destroy,
             "awplayer","WavInit",0x1b7);
    }
    parameter[6].type = CDX_PARSER_ASF;
    pthread_cond_signal((pthread_cond_t *)&parameter[1].ops);
    return -1;
  }
  ulLength = 8;
  if (WAVObject.UID == 0x46464952) {
    cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),&TempUid,4);
    if (cVar8 != 4) goto LAB_001c5c54;
    ulLength = 0xc;
    if (TempUid == 0x45564157) {
      while (nFindAllFlag < 2) {
        cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),&WAVObject,8);
        if (cVar8 != 8) goto LAB_001c5c54;
        ulLength = ulLength + 8;
        if (WAVObject.UID == 0x61746164) {
          bVar7 = true;
          *(cdx_int32 *)((long)&parameter[7].ops + 4) = WAVObject.Dsize;
          nFindAllFlag = nFindAllFlag + 1;
          if (nFindAllFlag < 2) {
            CdxStreamSeek(*(CdxStreamT **)(parameter + 1),(long)WAVObject.Dsize,1);
          }
        }
        else if (WAVObject.UID == 0x74636166) {
          if (WAVObject.Dsize < 0x41) {
            cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),readBuf,WAVObject.Dsize);
            if (cVar8 != WAVObject.Dsize) goto LAB_001c5c54;
          }
          else {
            cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),readBuf,WAVObject.Dsize);
            if (cVar8 != 0x40) goto LAB_001c5c54;
            CdxStreamSeek(*(CdxStreamT **)(parameter + 1),(long)(WAVObject.Dsize + -0x40),1);
          }
          if (*(int *)((long)&parameter[6].ops + 4) != 0) {
            lVar11 = (long)*(int *)((long)&parameter[6].ops + 4);
            dDurationADPCM = 0;
            if (lVar11 != 0) {
              dDurationADPCM = ((long)(int)readBuf._0_4_ * 1000000) / lVar11;
            }
          }
          if (!bVar7) {
            ulLength = ulLength + WAVObject.Dsize;
          }
        }
        else if (WAVObject.UID == 0x20746d66) {
          if (WAVObject.Dsize < 0x41) {
            cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),readBuf,WAVObject.Dsize);
            if (cVar8 != WAVObject.Dsize) goto LAB_001c5c54;
          }
          else {
            cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),readBuf,0x40);
            if (cVar8 != 0x40) goto LAB_001c5c54;
            CdxStreamSeek(*(CdxStreamT **)(parameter + 1),(long)(WAVObject.Dsize + -0x40),1);
          }
          if (!bVar7) {
            ulLength = ulLength + WAVObject.Dsize;
          }
          *(undefined2 *)&parameter[6].ops = readBuf._0_2_;
          *(undefined2 *)((long)&parameter[6].ops + 2) = readBuf._2_2_;
          *(undefined4 *)((long)&parameter[6].ops + 4) = readBuf._4_4_;
          parameter[7].type = readBuf._8_4_;
          parameter[7].field_0x4 = readBuf[0xc];
          parameter[7].field_0x5 = readBuf[0xd];
          parameter[7].field_0x6 = readBuf[0xe];
          parameter[7].field_0x7 = readBuf[0xf];
          if (WAVObject.Dsize < 0x16) {
            *(undefined2 *)((long)&parameter[7].ops + 2) = 1;
            if ((*(short *)&parameter[6].ops == 2) || (*(short *)&parameter[6].ops == 0x11)) {
              iVar5 = (int)*(short *)&parameter[7].field_0x6 *
                      (int)*(short *)((long)&parameter[6].ops + 2);
              uVar4 = 0;
              if (iVar5 != 0) {
                uVar4 = (undefined2)(((int)*(short *)&parameter[7].field_0x4 << 3) / iVar5);
              }
              *(undefined2 *)((long)&parameter[7].ops + 2) = uVar4;
            }
          }
          else {
            *(undefined2 *)&parameter[7].ops = readBuf._16_2_;
            *(undefined2 *)((long)&parameter[7].ops + 2) = readBuf._18_2_;
            if (*(short *)((long)&parameter[7].ops + 2) == 0) {
              iVar5 = (int)*(short *)&parameter[7].field_0x6 *
                      (int)*(short *)((long)&parameter[6].ops + 2);
              uVar4 = 0;
              if (iVar5 != 0) {
                uVar4 = (undefined2)(((int)*(short *)&parameter[7].field_0x4 << 3) / iVar5);
              }
              *(undefined2 *)((long)&parameter[7].ops + 2) = uVar4;
            }
          }
          if (*(short *)&parameter[6].ops == 0x45) {
            iVar5 = (int)*(short *)&parameter[7].field_0x6 *
                    (int)*(short *)((long)&parameter[6].ops + 2);
            uVar4 = 0;
            if (iVar5 != 0) {
              uVar4 = (undefined2)(((int)*(short *)&parameter[7].field_0x4 << 3) / iVar5);
            }
            *(undefined2 *)((long)&parameter[7].ops + 2) = uVar4;
          }
          nFindAllFlag = nFindAllFlag + 1;
        }
        else {
          CdxStreamSeek(*(CdxStreamT **)(parameter + 1),(long)WAVObject.Dsize,1);
          if (!bVar7) {
            ulLength = ulLength + WAVObject.Dsize;
          }
        }
      }
    }
  }
  else if (WAVObject.UID == 0x58464952) {
    *(undefined4 *)&parameter[9].ops = 0x10000;
    cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),&TempUid,4);
    if (cVar8 != 4) goto LAB_001c5c54;
    ulLength = 0xc;
    if (TempUid == 0x45564157) {
      while (nFindAllFlag < 2) {
        cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),&WAVObject,8);
        if (cVar8 != 8) goto LAB_001c5c54;
        WAVObject.Dsize =
             (uint)WAVObject.Dsize >> 0x18 | WAVObject.Dsize >> 8 & 0xff00U |
             (WAVObject.Dsize & 0xff00U) << 8 | WAVObject.Dsize << 0x18;
        ulLength = ulLength + 8;
        if (WAVObject.UID == 0x61746164) {
          bVar7 = true;
          *(cdx_int32 *)((long)&parameter[7].ops + 4) = WAVObject.Dsize;
          nFindAllFlag = nFindAllFlag + 1;
          if (nFindAllFlag < 2) {
            CdxStreamSeek(*(CdxStreamT **)(parameter + 1),(long)WAVObject.Dsize,1);
          }
        }
        else if (WAVObject.UID == 0x74636166) {
          if (WAVObject.Dsize < 0x41) {
            cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),readBuf,WAVObject.Dsize);
            if (cVar8 != WAVObject.Dsize) goto LAB_001c5c54;
          }
          else {
            cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),readBuf,WAVObject.Dsize);
            if (cVar8 != 0x40) goto LAB_001c5c54;
            CdxStreamSeek(*(CdxStreamT **)(parameter + 1),(long)(WAVObject.Dsize + -0x40),1);
          }
          if (*(int *)((long)&parameter[6].ops + 4) != 0) {
            lVar11 = (long)*(int *)((long)&parameter[6].ops + 4);
            dDurationADPCM = 0;
            if (lVar11 != 0) {
              dDurationADPCM =
                   ((long)CONCAT13(readBuf[0],CONCAT12(readBuf[1],CONCAT11(readBuf[2],readBuf[3])))
                   * 1000000) / lVar11;
            }
          }
          if (!bVar7) {
            ulLength = ulLength + WAVObject.Dsize;
          }
        }
        else if (WAVObject.UID == 0x20746d66) {
          if (WAVObject.Dsize < 0x41) {
            cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),readBuf,WAVObject.Dsize);
            if (cVar8 != WAVObject.Dsize) goto LAB_001c5c54;
          }
          else {
            cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),readBuf,WAVObject.Dsize);
            if (cVar8 != 0x40) goto LAB_001c5c54;
            CdxStreamSeek(*(CdxStreamT **)(parameter + 1),(long)(WAVObject.Dsize + -0x40),1);
          }
          if (!bVar7) {
            ulLength = ulLength + WAVObject.Dsize;
          }
          *(ushort *)&parameter[6].ops = CONCAT11(readBuf[0],readBuf[1]);
          *(ushort *)((long)&parameter[6].ops + 2) = CONCAT11(readBuf[2],readBuf[3]);
          *(uint *)((long)&parameter[6].ops + 4) =
               CONCAT13(readBuf[4],CONCAT12(readBuf[5],CONCAT11(readBuf[6],readBuf[7])));
          parameter[7].type =
               CONCAT13(readBuf[8],CONCAT12(readBuf[9],CONCAT11(readBuf[10],readBuf[0xb])));
          *(ushort *)&parameter[7].field_0x4 = CONCAT11(readBuf[0xc],readBuf[0xd]);
          *(ushort *)&parameter[7].field_0x6 = CONCAT11(readBuf[0xe],readBuf[0xf]);
          if (WAVObject.Dsize < 0x11) {
            *(undefined2 *)((long)&parameter[7].ops + 2) = 1;
            if ((*(short *)&parameter[6].ops == 2) || (*(short *)&parameter[6].ops == 0x11)) {
              iVar5 = (int)*(short *)&parameter[7].field_0x6 *
                      (int)*(short *)((long)&parameter[6].ops + 2);
              uVar4 = 0;
              if (iVar5 != 0) {
                uVar4 = (undefined2)(((int)*(short *)&parameter[7].field_0x4 << 3) / iVar5);
              }
              *(undefined2 *)((long)&parameter[7].ops + 2) = uVar4;
            }
          }
          else {
            *(ushort *)&parameter[7].ops = CONCAT11(readBuf[0x10],readBuf[0x11]);
            *(ushort *)((long)&parameter[7].ops + 2) = CONCAT11(readBuf[0x14],readBuf[0x15]);
            if (*(short *)((long)&parameter[7].ops + 2) == 0) {
              iVar5 = (int)*(short *)&parameter[7].field_0x6 *
                      (int)*(short *)((long)&parameter[6].ops + 2);
              uVar4 = 0;
              if (iVar5 != 0) {
                uVar4 = (undefined2)(((int)*(short *)&parameter[7].field_0x4 << 3) / iVar5);
              }
              *(undefined2 *)((long)&parameter[7].ops + 2) = uVar4;
            }
          }
          nFindAllFlag = nFindAllFlag + 1;
        }
        else {
          CdxStreamSeek(*(CdxStreamT **)(parameter + 1),(long)WAVObject.Dsize,1);
          if (!bVar7) {
            ulLength = ulLength + WAVObject.Dsize;
          }
        }
      }
    }
  }
  if (nFindAllFlag < 2) goto LAB_001c5c54;
  cVar10 = CdxStreamSize(*(CdxStreamT **)(parameter + 1));
  *(cdx_int64 *)(parameter + 5) = cVar10;
  CdxStreamSeek(*(CdxStreamT **)(parameter + 1),(long)ulLength,0);
  if ((*(short *)&parameter[6].ops == 0x11) && (*(short *)((long)&parameter[6].ops + 2) != 0)) {
    sVar1 = *(short *)((long)&parameter[6].ops + 2);
    uVar4 = 0;
    if (sVar1 != 0) {
      uVar4 = (undefined2)
              ((((int)*(short *)&parameter[7].field_0x4 + sVar1 * -4) * 2 + (int)sVar1) / (int)sVar1
              );
    }
    *(undefined2 *)((long)&parameter[7].ops + 2) = uVar4;
  }
  if (((((*(short *)&parameter[6].ops == 1) || (*(short *)&parameter[6].ops == -2)) ||
       (*(short *)&parameter[6].ops == 6)) || (*(short *)&parameter[6].ops == 7)) &&
     (*(int *)((long)&parameter[6].ops + 4) != 0)) {
    iVar3 = (int)*(short *)((long)&parameter[6].ops + 2) * (int)*(short *)&parameter[7].field_0x6;
    iVar5 = iVar3 + 7;
    if (-1 < iVar3) {
      iVar5 = iVar3;
    }
    iVar3 = 0;
    if (iVar5 >> 3 != 0) {
      iVar3 = *(int *)((long)&parameter[7].ops + 4) / (iVar5 >> 3);
    }
    lVar11 = (long)*(int *)((long)&parameter[6].ops + 4);
    pCVar6 = (CdxParserOpsS *)0x0;
    if (lVar11 != 0) {
      pCVar6 = (CdxParserOpsS *)(((long)iVar3 * 1000000) / lVar11);
    }
    parameter[4].ops = pCVar6;
  }
  else if (*(short *)((long)&parameter[7].ops + 2) == 0) {
    if (parameter[7].type != CDX_PARSER_MOV) {
      pCVar6 = (CdxParserOpsS *)0x0;
      if ((long)parameter[7].type != 0) {
        pCVar6 = (CdxParserOpsS *)
                 (((long)*(int *)((long)&parameter[7].ops + 4) * 1000000) / (long)parameter[7].type)
        ;
      }
      parameter[4].ops = pCVar6;
    }
  }
  else {
    lVar11 = (long)*(short *)&parameter[7].field_0x4 * (long)*(int *)((long)&parameter[6].ops + 4);
    pCVar6 = (CdxParserOpsS *)0x0;
    if (lVar11 != 0) {
      pCVar6 = (CdxParserOpsS *)
               (((long)*(int *)((long)&parameter[7].ops + 4) * 1000000 *
                (long)*(short *)((long)&parameter[7].ops + 2)) / lVar11);
    }
    parameter[4].ops = pCVar6;
  }
  lVar12 = (long)parameter[4].ops - dDurationADPCM;
  lVar11 = -lVar12;
  if (-1 < lVar12) {
    lVar11 = lVar12;
  }
  lVar13 = (long)*(int *)((long)&parameter[6].ops + 4);
  lVar12 = 0;
  if (lVar13 != 0) {
    lVar12 = ((long)*(short *)((long)&parameter[7].ops + 2) * 1000000) / lVar13;
  }
  if (lVar11 <= lVar12) {
    parameter[4].ops = (CdxParserOpsS *)dDurationADPCM;
  }
  parameter[4].ops = (CdxParserOpsS *)((long)parameter[4].ops / 1000);
  *(int *)&parameter[8].ops = ulLength;
  parameter[5].ops = (CdxParserOpsS *)(long)ulLength;
  uVar2 = *(ushort *)&parameter[6].ops;
  if (uVar2 == 0xffa0) {
    parameter[9].type = 0x780;
    goto LAB_001c5bc4;
  }
  if (uVar2 < 0xffa1) {
    uVar9 = (uint)uVar2;
    if (uVar9 == 1) goto LAB_001c5af8;
    if ((uVar9 == 0) || (1 < uVar9 - 6)) goto LAB_001c5b98;
  }
  else {
    if (uVar2 == 0xfffd) {
      cVar8 = CdxStreamRead(*(CdxStreamT **)(parameter + 1),readBuf,4);
      if (cVar8 != 4) goto LAB_001c5c54;
      if (*(int *)&parameter[9].ops == 0) {
        parameter[9].type = (uint)CONCAT11(readBuf[0],readBuf[1]);
      }
      else {
        parameter[9].type = (uint)(ushort)readBuf._0_2_;
      }
      iVar5 = (int)*(short *)((long)&parameter[6].ops + 2) * (int)*(short *)&parameter[7].field_0x6;
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = (parameter[9].type << 3) / iVar5;
      }
      *(int *)&parameter[9].field_0x4 = iVar3;
      parameter[9].type = parameter[9].type + CDX_PARSER_AVI;
      CdxStreamSeek(*(CdxStreamT **)(parameter + 1),(long)*(int *)&parameter[8].ops,0);
      goto LAB_001c5bc4;
    }
    if (uVar2 != 0xfffe) {
      if (uVar2 == 0xfffc) {
        parameter[9].type = 0x784;
        iVar5 = (int)*(short *)((long)&parameter[6].ops + 2) *
                (int)*(short *)&parameter[7].field_0x6;
        iVar3 = 0;
        if (iVar5 != 0) {
          iVar3 = 0x3c00 / iVar5;
        }
        *(int *)&parameter[9].field_0x4 = iVar3;
        goto LAB_001c5bc4;
      }
LAB_001c5b98:
      parameter[9].type = (int)*(short *)&parameter[7].field_0x4;
      *(int *)&parameter[9].field_0x4 = (int)*(short *)((long)&parameter[7].ops + 2);
      goto LAB_001c5bc4;
    }
LAB_001c5af8:
    if (*(short *)&parameter[7].field_0x4 * 8 !=
        (int)*(short *)((long)&parameter[6].ops + 2) * (int)*(short *)&parameter[7].field_0x6) {
      *(short *)&parameter[7].field_0x4 =
           (short)((int)*(short *)((long)&parameter[6].ops + 2) *
                   (int)*(short *)&parameter[7].field_0x6 >> 3);
    }
  }
  parameter[9].type = *(short *)((long)&parameter[6].ops + 2) * 0x600;
  iVar5 = 0;
  if (*(short *)&parameter[7].field_0x4 != 0) {
    iVar5 = parameter[9].type / (int)*(short *)&parameter[7].field_0x4;
  }
  *(int *)&parameter[9].field_0x4 = iVar5;
LAB_001c5bc4:
  parameter[6].type = CDX_PARSER_MOV;
  pthread_cond_signal((pthread_cond_t *)&parameter[1].ops);
  return 0;
}

