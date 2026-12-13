// 功能：功能未能确认；可见对 driver_get_module、CsrAbcspEvent 的调用。
// rea decompile_all
// name: FUN_001a9da0
// address: 0x1a9da0
// body: available
// range: 0x1a9da0-0x1aab27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001a9da0(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  FILE *pFVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  tm *ptVar11;
  long lVar12;
  byte bVar13;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  iVar8 = driver_get_module();
  if (iVar8 == 0x820b) {
LAB_001aa064:
    iVar8 = 3;
    goto LAB_001aa0b0;
  }
  if (iVar8 < 0x820c) {
    if (iVar8 == 0x80f1) goto LAB_001aa074;
    if (0x80f1 < iVar8) {
      if (iVar8 == 0x8203) goto LAB_001aa044;
      if (iVar8 < 0x8204) {
        if (iVar8 == 0x8103) {
          iVar8 = 8;
          goto LAB_001aa0b0;
        }
        if (iVar8 < 0x8104) {
          if (iVar8 == 0x8101) {
            iVar8 = 6;
            goto LAB_001aa0b0;
          }
          if (iVar8 == 0x8102) {
            iVar8 = 7;
            goto LAB_001aa0b0;
          }
        }
        else {
          if (iVar8 == 0x8201) goto LAB_001aa05c;
          if (iVar8 == 0x8202) goto LAB_001aa04c;
        }
      }
      else if (iVar8 < 0x8208) {
        if ((0x8205 < iVar8) || (iVar8 == 0x8204)) {
LAB_001aa04c:
          iVar8 = 2;
          goto LAB_001aa0b0;
        }
        if (iVar8 == 0x8205) goto LAB_001aa05c;
      }
      else {
        if (iVar8 == 0x8208) {
LAB_001aa05c:
          iVar8 = 2;
          goto LAB_001aa0b0;
        }
        if (iVar8 == 0x820a) goto LAB_001aa044;
      }
      goto LAB_001aa0a4;
    }
    if (0x800a < iVar8) {
      if (iVar8 == 0x800f) goto LAB_001aa0ac;
      if (iVar8 < 0x8010) {
        if (0x800b < iVar8) goto LAB_001aa03c;
      }
      else if (iVar8 == 0x8010) goto LAB_001aa03c;
      goto LAB_001aa0a4;
    }
    if (0x8008 < iVar8) {
      iVar8 = 4;
      goto LAB_001aa0b0;
    }
    if (iVar8 < 0x8003) {
      if (0x8000 < iVar8) {
LAB_001aa03c:
        iVar8 = 1;
        goto LAB_001aa0b0;
      }
      if (iVar8 == 0x8000) goto LAB_001aa064;
    }
    else if (0x8006 < iVar8) goto LAB_001aa03c;
LAB_001aa0a4:
    iVar8 = -1;
  }
  else {
    if (iVar8 != 0x8702) {
      if (iVar8 < 0x8703) {
        if (iVar8 < 0x8413) {
          if (iVar8 < 0x8410) {
            if (iVar8 == 0x820d) goto LAB_001aa0ac;
            if (iVar8 < 0x820d) goto LAB_001aa04c;
            uVar3 = iVar8 - 0x8301;
joined_r0x001a9f78:
            if (2 < uVar3) goto LAB_001aa0a4;
          }
        }
        else if (iVar8 != 0x8418) {
          if (0x8418 < iVar8) {
            if (iVar8 != 0x8601) {
              if (iVar8 == 0x8701) goto LAB_001aa074;
              if (iVar8 != 0x8501) goto LAB_001aa0a4;
            }
            goto LAB_001aa0ac;
          }
          uVar3 = iVar8 - 0x8414;
          goto joined_r0x001a9f78;
        }
LAB_001aa074:
        iVar8 = 6;
        goto LAB_001aa0b0;
      }
      if (0x8a02 < iVar8) {
        if (iVar8 < 0x8c04) {
          if (0x8c00 < iVar8) {
LAB_001aa0ac:
            iVar8 = 5;
            goto LAB_001aa0b0;
          }
          if (iVar8 == 0x8b01) goto LAB_001aa04c;
        }
        else {
          if (iVar8 == 0x8d02) {
            iVar8 = 8;
            goto LAB_001aa0b0;
          }
          if ((iVar8 == 0x8e01) || (iVar8 == 0x8d01)) goto LAB_001aa0ac;
        }
        goto LAB_001aa0a4;
      }
      if (0x8a00 < iVar8) {
        iVar8 = 6;
        goto LAB_001aa0b0;
      }
      if (iVar8 != 0x8704) {
        if (iVar8 < 0x8704) goto LAB_001aa074;
        if (iVar8 == 0x8801) {
          iVar8 = 6;
          goto LAB_001aa0b0;
        }
        if (iVar8 != 0x8901) goto LAB_001aa0a4;
        goto LAB_001aa0ac;
      }
    }
LAB_001aa044:
    iVar8 = 3;
  }
LAB_001aa0b0:
  if (iVar8 == 2) {
    bVar13 = 0xf;
  }
  else {
    bVar13 = 1;
  }
  if (param_2 < 4) {
    CsrAbcspEvent(0xf);
    pFVar5 = _stdout;
    lVar10 = syscall(0xb2);
    iVar8 = fprintf(pFVar5,"[%s-D] %04d ABCSP_EVT_SHORT_PAYLOAD%s","GOC",(int)lVar10,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar11 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
      lVar10 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sABCSP_EVT_SHORT_PAYLOAD",local_218,
               tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :");
      (*func_printf_file)(acStack_200);
    }
  }
  else {
    bVar1 = *param_1;
    bVar2 = param_1[1];
    if ((byte)(param_1[3] + bVar1 + bVar2 + param_1[2]) == -1) {
      iVar8 = (int)(char)bVar1;
      uVar4 = bVar1 >> 3 & 7;
      uVar3 = (uint)param_1[2] << 4 | (uint)(bVar2 >> 4);
      if (uVar4 == DAT_004cc838) {
        CsrAbcspCancelBcspTimer();
      }
      if ((DAT_004cd8cc == '\0') || (-(iVar8 >> 0x1f) == 0 && bVar13 == (bVar2 & 0xf))) {
        if (uVar3 < 0x80f) {
          if ((bVar1 & 0x40) == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = 2;
          }
          if (param_2 == iVar9 + uVar3 + 4) {
            if (((bVar1 & 0x40) == 0) ||
               (sVar7 = CsrAbcspCrcBlock(param_1,param_2 - 2),
               CONCAT11(param_1[param_2 - 2],param_1[param_2 - 1]) == sVar7)) {
              driver_set_logcat(0);
              if ((iVar8 < 0) && ((bVar1 & 7) != DAT_004cd8d1)) {
                CsrAbcspEvent(0xd);
                DAT_004cd8d2 = 1;
                CsrAbcspReqPumpTxMsgs();
              }
              else {
                if (((bVar2 & 0xf) != 0) &&
                   (cVar6 = FUN_001a9a34(bVar2 & 0xf,-(iVar8 >> 0x1f),uVar3,param_1 + 4),
                   cVar6 == '\0')) {
                  return;
                }
                if (iVar8 < 0) {
                  iVar8 = -(DAT_004cd8d1 + 1);
                  DAT_004cd8d1 = (byte)(DAT_004cd8d1 + 1) & 7;
                  if (-1 < iVar8) {
                    DAT_004cd8d1 = -((byte)iVar8 & 7);
                  }
                  DAT_004cd8d2 = 1;
                  CsrAbcspReqPumpTxMsgs();
                }
              }
              if (uVar4 != DAT_004cd8d3) {
                DAT_004cd8d3 = (byte)uVar4;
                CsrAbcspReqPumpTxMsgs();
              }
            }
            else {
              CsrAbcspEvent(0x11);
              pFVar5 = _stdout;
              lVar10 = syscall(0xb2);
              iVar8 = fprintf(pFVar5,"[%s-D] %04d ABCSP_EVT_CRC_FAIL%s","GOC",(int)lVar10,"\n");
              iVar8 = driver_get_log_level(iVar8);
              if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
                memset(acStack_200,0,0x200);
                local_218[0] = '\0';
                local_218[1] = '\0';
                local_218[2] = '\0';
                local_218[3] = '\0';
                local_218[4] = '\0';
                local_218[5] = '\0';
                local_218[6] = '\0';
                local_218[7] = '\0';
                local_218[8] = '\0';
                local_218[9] = '\0';
                local_218[10] = '\0';
                local_218[0xb] = '\0';
                local_218[0xc] = '\0';
                local_218[0xd] = '\0';
                local_218[0xe] = '\0';
                local_218[0xf] = '\0';
                local_218[0x10] = '\0';
                local_218[0x11] = '\0';
                local_218[0x12] = '\0';
                local_218[0x13] = '\0';
                gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
                ptVar11 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                lVar10 = syscall(0xb2);
                lVar12 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sABCSP_EVT_CRC_FAIL",local_218,
                         tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :");
                (*func_printf_file)(acStack_200);
              }
            }
          }
          else {
            if ((bVar1 & 0x40) == 0) {
              iVar8 = 0;
            }
            else {
              iVar8 = 2;
            }
            if (iVar8 + uVar3 + 4 < param_2) {
              CsrAbcspEvent(0xf);
              pFVar5 = _stdout;
              lVar10 = syscall(0xb2);
              iVar8 = fprintf(pFVar5,"[%s-D] %04d ABCSP_EVT_SHORT_PAYLOAD%s","GOC",(int)lVar10,"\n")
              ;
              iVar8 = driver_get_log_level(iVar8);
              if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
                memset(acStack_200,0,0x200);
                local_218[0] = '\0';
                local_218[1] = '\0';
                local_218[2] = '\0';
                local_218[3] = '\0';
                local_218[4] = '\0';
                local_218[5] = '\0';
                local_218[6] = '\0';
                local_218[7] = '\0';
                local_218[8] = '\0';
                local_218[9] = '\0';
                local_218[10] = '\0';
                local_218[0xb] = '\0';
                local_218[0xc] = '\0';
                local_218[0xd] = '\0';
                local_218[0xe] = '\0';
                local_218[0xf] = '\0';
                local_218[0x10] = '\0';
                local_218[0x11] = '\0';
                local_218[0x12] = '\0';
                local_218[0x13] = '\0';
                gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
                ptVar11 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                lVar10 = syscall(0xb2);
                lVar12 = syscall(0xb2);
                snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sABCSP_EVT_SHORT_PAYLOAD",local_218,
                         tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :");
                (*func_printf_file)(acStack_200);
              }
            }
            else {
              CsrAbcspEvent(0xc);
              pFVar5 = _stdout;
              lVar10 = syscall(0xb2);
              if ((bVar1 & 0x40) == 0) {
                iVar8 = 0;
              }
              else {
                iVar8 = 2;
              }
              iVar8 = fprintf(pFVar5,
                              "[%s-D] %04d ABCSP_EVT_OVERSIZE_DISCARD crc err (hdr_len + 4 + (hdr_crc_present ? 2 : 0):[%d] !=  len:[%d]%s"
                              ,"GOC",(int)lVar10,iVar8 + uVar3 + 4,param_2,"\n");
              iVar8 = driver_get_log_level(iVar8);
              if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
                memset(acStack_200,0,0x200);
                local_218[0] = '\0';
                local_218[1] = '\0';
                local_218[2] = '\0';
                local_218[3] = '\0';
                local_218[4] = '\0';
                local_218[5] = '\0';
                local_218[6] = '\0';
                local_218[7] = '\0';
                local_218[8] = '\0';
                local_218[9] = '\0';
                local_218[10] = '\0';
                local_218[0xb] = '\0';
                local_218[0xc] = '\0';
                local_218[0xd] = '\0';
                local_218[0xe] = '\0';
                local_218[0xf] = '\0';
                local_218[0x10] = '\0';
                local_218[0x11] = '\0';
                local_218[0x12] = '\0';
                local_218[0x13] = '\0';
                gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
                ptVar11 = localtime(&tStack_228.tv_sec);
                strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
                lVar10 = syscall(0xb2);
                lVar12 = syscall(0xb2);
                if ((bVar1 & 0x40) == 0) {
                  iVar8 = 0;
                }
                else {
                  iVar8 = 2;
                }
                snprintf(acStack_200,0x1ff,
                         "%s.%ld %04d %04d %sABCSP_EVT_OVERSIZE_DISCARD crc err (hdr_len + 4 + (hdr_crc_present ? 2 : 0):[%d] !=  len:[%d]"
                         ,local_218,tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :",
                         iVar8 + uVar3 + 4,param_2);
                (*func_printf_file)(acStack_200);
              }
            }
          }
        }
        else {
          CsrAbcspEvent(0xc);
          pFVar5 = _stdout;
          lVar10 = syscall(0xb2);
          iVar8 = fprintf(pFVar5,"[%s-D] %04d ABCSP_EVT_OVERSIZE_DISCARD MAX hdr_len:%d%s","GOC",
                          (int)lVar10,uVar3,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_218[0] = '\0';
            local_218[1] = '\0';
            local_218[2] = '\0';
            local_218[3] = '\0';
            local_218[4] = '\0';
            local_218[5] = '\0';
            local_218[6] = '\0';
            local_218[7] = '\0';
            local_218[8] = '\0';
            local_218[9] = '\0';
            local_218[10] = '\0';
            local_218[0xb] = '\0';
            local_218[0xc] = '\0';
            local_218[0xd] = '\0';
            local_218[0xe] = '\0';
            local_218[0xf] = '\0';
            local_218[0x10] = '\0';
            local_218[0x11] = '\0';
            local_218[0x12] = '\0';
            local_218[0x13] = '\0';
            gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
            ptVar11 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
            lVar10 = syscall(0xb2);
            lVar12 = syscall(0xb2);
            snprintf(acStack_200,0x1ff,
                     "%s.%ld %04d %04d %sABCSP_EVT_OVERSIZE_DISCARD MAX hdr_len:%d",local_218,
                     tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :",uVar3);
            (*func_printf_file)(acStack_200);
          }
        }
      }
      else {
        CsrAbcspEvent(9);
        pFVar5 = _stdout;
        lVar10 = syscall(0xb2);
        iVar8 = fprintf(pFVar5,"[%s-D] %04d ABCSP_EVT_RX_CHOKE_DISCARD%s","GOC",(int)lVar10,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar11 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
          lVar10 = syscall(0xb2);
          lVar12 = syscall(0xb2);
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sABCSP_EVT_RX_CHOKE_DISCARD",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :");
          (*func_printf_file)(acStack_200);
        }
      }
    }
    else {
      CsrAbcspEvent(0xe);
      pFVar5 = _stdout;
      lVar10 = syscall(0xb2);
      iVar8 = fprintf(pFVar5,"[%s-D] %04d ABCSP_EVT_CHECKSUM:[%02x][%02x][%02x][%02x]%s","GOC",
                      (int)lVar10,(uint)*param_1,(uint)param_1[1],(uint)param_1[2],(uint)param_1[3],
                      "\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
        memset(acStack_200,0,0x200);
        local_218[0] = '\0';
        local_218[1] = '\0';
        local_218[2] = '\0';
        local_218[3] = '\0';
        local_218[4] = '\0';
        local_218[5] = '\0';
        local_218[6] = '\0';
        local_218[7] = '\0';
        local_218[8] = '\0';
        local_218[9] = '\0';
        local_218[10] = '\0';
        local_218[0xb] = '\0';
        local_218[0xc] = '\0';
        local_218[0xd] = '\0';
        local_218[0xe] = '\0';
        local_218[0xf] = '\0';
        local_218[0x10] = '\0';
        local_218[0x11] = '\0';
        local_218[0x12] = '\0';
        local_218[0x13] = '\0';
        gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
        ptVar11 = localtime(&tStack_228.tv_sec);
        strftime(local_218,0x14,"%Y-%m-%d %T",ptVar11);
        lVar10 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sABCSP_EVT_CHECKSUM:[%02x][%02x][%02x][%02x]",
                 local_218,tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :",(uint)*param_1
                 ,(uint)param_1[1],(uint)param_1[2],(uint)param_1[3]);
        (*func_printf_file)(acStack_200);
      }
    }
  }
  return;
}

