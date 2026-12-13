// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_002ecaf4
// address: 0x2ecaf4
// body: available
// range: 0x2ecaf4-0x2ed1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_002ecaf4(long *param_1,byte param_2,long param_3,char param_4,long param_5,uint param_6)

{
  char *pcVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  time_t tVar5;
  long lVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar9 = *param_1;
  if (lVar9 == 0) {
    uVar3 = 0;
  }
  else {
    uVar8 = (ulong)param_6;
    bVar7 = *(byte *)(Av2Instance + 0x11);
    if (1 < bVar7) {
      cVar2 = ap_is_log_enable();
      if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
        pcVar1 = local_240 + 0x40;
        local_240[0x20] = '\0';
        local_240[0x21] = '\0';
        local_240[0x22] = '\0';
        local_240[0x23] = '\0';
        local_240[0x24] = '\0';
        local_240[0x25] = '\0';
        local_240[0x26] = '\0';
        local_240[0x27] = '\0';
        local_240[0x28] = '\0';
        local_240[0x29] = '\0';
        local_240[0x2a] = '\0';
        local_240[0x2b] = '\0';
        local_240[0x2c] = '\0';
        local_240[0x2d] = '\0';
        local_240[0x2e] = '\0';
        local_240[0x2f] = '\0';
        local_240[0] = '\0';
        local_240[1] = '\0';
        local_240[2] = '\0';
        local_240[3] = '\0';
        local_240[4] = '\0';
        local_240[5] = '\0';
        local_240[6] = '\0';
        local_240[7] = '\0';
        local_240[8] = '\0';
        local_240[9] = '\0';
        local_240[10] = '\0';
        local_240[0xb] = '\0';
        local_240[0xc] = '\0';
        local_240[0xd] = '\0';
        local_240[0xe] = '\0';
        local_240[0xf] = '\0';
        local_240[0x10] = '\0';
        local_240[0x11] = '\0';
        local_240[0x12] = '\0';
        local_240[0x13] = '\0';
        local_240[0x14] = '\0';
        local_240[0x15] = '\0';
        local_240[0x16] = '\0';
        local_240[0x17] = '\0';
        local_240[0x18] = '\0';
        local_240[0x19] = '\0';
        local_240[0x1a] = '\0';
        local_240[0x1b] = '\0';
        local_240[0x1c] = '\0';
        local_240[0x1d] = '\0';
        local_240[0x1e] = '\0';
        local_240[0x1f] = '\0';
        local_240[0x30] = '\0';
        local_240[0x31] = '\0';
        local_240[0x32] = '\0';
        local_240[0x33] = '\0';
        local_240[0x34] = '\0';
        local_240[0x35] = '\0';
        local_240[0x36] = '\0';
        local_240[0x37] = '\0';
        local_240[0x38] = '\0';
        local_240[0x39] = '\0';
        local_240[0x3a] = '\0';
        local_240[0x3b] = '\0';
        local_240[0x3c] = '\0';
        local_240[0x3d] = '\0';
        local_240[0x3e] = '\0';
        local_240[0x3f] = '\0';
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : sbc_decode no connection playing,reopen%s",local_240,
                "goc Stack","\n");
        snprintf(pcVar1,0x200,"[%s]: [I][%s] : sbc_decode no connection playing,reopen",local_240,
                 "goc Stack");
        printf_file_limit_size(pcVar1);
      }
      FUN_002e97b0(param_1);
      bVar7 = *(byte *)(Av2Instance + 0x11);
    }
    if (*(byte *)(Av2Instance + 0x10) == bVar7) {
      if ((param_4 != '\0') && (param_5 != 0)) {
        tVar5 = time((time_t *)0x0);
        if (DAT_007114b0 == 0) {
          DAT_007114b8 = uVar8 + DAT_007114b8;
          DAT_007114b0 = tVar5;
        }
        else {
          DAT_007114b8 = uVar8 + DAT_007114b8;
          if (4 < tVar5 - DAT_007114b0) {
            cVar2 = ap_is_log_enable();
            if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
              pcVar1 = local_240 + 0x40;
              local_240[0x20] = '\0';
              local_240[0x21] = '\0';
              local_240[0x22] = '\0';
              local_240[0x23] = '\0';
              local_240[0x24] = '\0';
              local_240[0x25] = '\0';
              local_240[0x26] = '\0';
              local_240[0x27] = '\0';
              local_240[0x28] = '\0';
              local_240[0x29] = '\0';
              local_240[0x2a] = '\0';
              local_240[0x2b] = '\0';
              local_240[0x2c] = '\0';
              local_240[0x2d] = '\0';
              local_240[0x2e] = '\0';
              local_240[0x2f] = '\0';
              local_240[0] = '\0';
              local_240[1] = '\0';
              local_240[2] = '\0';
              local_240[3] = '\0';
              local_240[4] = '\0';
              local_240[5] = '\0';
              local_240[6] = '\0';
              local_240[7] = '\0';
              local_240[8] = '\0';
              local_240[9] = '\0';
              local_240[10] = '\0';
              local_240[0xb] = '\0';
              local_240[0xc] = '\0';
              local_240[0xd] = '\0';
              local_240[0xe] = '\0';
              local_240[0xf] = '\0';
              local_240[0x10] = '\0';
              local_240[0x11] = '\0';
              local_240[0x12] = '\0';
              local_240[0x13] = '\0';
              local_240[0x14] = '\0';
              local_240[0x15] = '\0';
              local_240[0x16] = '\0';
              local_240[0x17] = '\0';
              local_240[0x18] = '\0';
              local_240[0x19] = '\0';
              local_240[0x1a] = '\0';
              local_240[0x1b] = '\0';
              local_240[0x1c] = '\0';
              local_240[0x1d] = '\0';
              local_240[0x1e] = '\0';
              local_240[0x1f] = '\0';
              local_240[0x30] = '\0';
              local_240[0x31] = '\0';
              local_240[0x32] = '\0';
              local_240[0x33] = '\0';
              local_240[0x34] = '\0';
              local_240[0x35] = '\0';
              local_240[0x36] = '\0';
              local_240[0x37] = '\0';
              local_240[0x38] = '\0';
              local_240[0x39] = '\0';
              local_240[0x3a] = '\0';
              local_240[0x3b] = '\0';
              local_240[0x3c] = '\0';
              local_240[0x3d] = '\0';
              local_240[0x3e] = '\0';
              local_240[0x3f] = '\0';
              memset(pcVar1,0,0x200);
              gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_288.tv_sec,&local_278);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              lVar6 = 0;
              if (tVar5 - DAT_007114b0 != 0) {
                lVar6 = DAT_007114b8 / (tVar5 - DAT_007114b0);
              }
              fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",local_240,"goc Stack","SBC",
                      lVar6,param_6,"\n");
              lVar6 = 0;
              if (tVar5 - DAT_007114b0 != 0) {
                lVar6 = DAT_007114b8 / (tVar5 - DAT_007114b0);
              }
              snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",local_240,"goc Stack","SBC",
                       lVar6,param_6);
              printf_file_limit_size(pcVar1);
            }
            DAT_007114b8 = 0;
            DAT_007114b0 = tVar5;
          }
        }
        if (DAT_006f62f0 != '\0') {
          cVar2 = get_sbc_zero(*(undefined1 *)(lVar9 + 0x14));
          DAT_007114c0 = param_6 + DAT_007114c0;
          if (param_6 != 0) {
            lVar6 = 0;
            do {
              pcVar1 = (char *)(param_5 + lVar6);
              lVar6 = lVar6 + 1;
              if (*pcVar1 == cVar2) {
                DAT_007114c8 = DAT_007114c8 + 1;
              }
            } while ((uint)lVar6 < param_6);
          }
          lVar6 = get_time_ms();
          if ((499 < (long)(lVar6 - (ulong)DAT_007114c4)) && (2000 < DAT_007114c0)) {
            DAT_007114c4 = get_time_ms();
            iVar4 = 0;
            if (DAT_007114c0 != 0) {
              iVar4 = (DAT_007114c8 * 100) / DAT_007114c0;
            }
            on_sbc_percent(Av2Instance + ((ulong)*(byte *)(Av2Instance + 0x11) + 0x40) * 8,iVar4);
            DAT_007114c0 = 0;
            DAT_007114c8 = 0;
          }
        }
        cVar2 = is_hfp_call();
        if (cVar2 == '\0') {
          cVar2 = ap_is_enable_sbc_thread();
          if (cVar2 == '\0') {
            FUN_002ea4a0(lVar9,uVar8,param_5);
          }
          else {
            sbc_queue_enqueue(lVar9);
          }
        }
        else {
          tVar5 = time((time_t *)0x0);
          if (DAT_007114d0 == 0) {
            DAT_007114d8 = uVar8 + DAT_007114d8;
            DAT_007114d0 = tVar5;
          }
          else {
            DAT_007114d8 = uVar8 + DAT_007114d8;
            if (4 < tVar5 - DAT_007114d0) {
              cVar2 = ap_is_log_enable();
              if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
                pcVar1 = local_240 + 0x40;
                local_240[0x20] = '\0';
                local_240[0x21] = '\0';
                local_240[0x22] = '\0';
                local_240[0x23] = '\0';
                local_240[0x24] = '\0';
                local_240[0x25] = '\0';
                local_240[0x26] = '\0';
                local_240[0x27] = '\0';
                local_240[0x28] = '\0';
                local_240[0x29] = '\0';
                local_240[0x2a] = '\0';
                local_240[0x2b] = '\0';
                local_240[0x2c] = '\0';
                local_240[0x2d] = '\0';
                local_240[0x2e] = '\0';
                local_240[0x2f] = '\0';
                local_240[0] = '\0';
                local_240[1] = '\0';
                local_240[2] = '\0';
                local_240[3] = '\0';
                local_240[4] = '\0';
                local_240[5] = '\0';
                local_240[6] = '\0';
                local_240[7] = '\0';
                local_240[8] = '\0';
                local_240[9] = '\0';
                local_240[10] = '\0';
                local_240[0xb] = '\0';
                local_240[0xc] = '\0';
                local_240[0xd] = '\0';
                local_240[0xe] = '\0';
                local_240[0xf] = '\0';
                local_240[0x10] = '\0';
                local_240[0x11] = '\0';
                local_240[0x12] = '\0';
                local_240[0x13] = '\0';
                local_240[0x14] = '\0';
                local_240[0x15] = '\0';
                local_240[0x16] = '\0';
                local_240[0x17] = '\0';
                local_240[0x18] = '\0';
                local_240[0x19] = '\0';
                local_240[0x1a] = '\0';
                local_240[0x1b] = '\0';
                local_240[0x1c] = '\0';
                local_240[0x1d] = '\0';
                local_240[0x1e] = '\0';
                local_240[0x1f] = '\0';
                local_240[0x30] = '\0';
                local_240[0x31] = '\0';
                local_240[0x32] = '\0';
                local_240[0x33] = '\0';
                local_240[0x34] = '\0';
                local_240[0x35] = '\0';
                local_240[0x36] = '\0';
                local_240[0x37] = '\0';
                local_240[0x38] = '\0';
                local_240[0x39] = '\0';
                local_240[0x3a] = '\0';
                local_240[0x3b] = '\0';
                local_240[0x3c] = '\0';
                local_240[0x3d] = '\0';
                local_240[0x3e] = '\0';
                local_240[0x3f] = '\0';
                memset(pcVar1,0,0x200);
                gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
                localtime_r(&tStack_288.tv_sec,&local_278);
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                         local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                         tStack_288.tv_usec / 1000);
                lVar9 = 0;
                if (tVar5 - DAT_007114d0 != 0) {
                  lVar9 = DAT_007114d8 / (tVar5 - DAT_007114d0);
                }
                fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",local_240,"goc Stack",
                        "call_free",lVar9,param_6,"\n");
                lVar9 = 0;
                if (tVar5 - DAT_007114d0 != 0) {
                  lVar9 = DAT_007114d8 / (tVar5 - DAT_007114d0);
                }
                snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",local_240,"goc Stack",
                         "call_free",lVar9,param_6);
                printf_file_limit_size(pcVar1);
              }
              DAT_007114d8 = 0;
              DAT_007114d0 = tVar5;
            }
          }
          CsrPmemFree(param_5);
        }
      }
      uVar3 = (**(code **)(*(long *)(param_3 + (ulong)param_2 * 8 + 8) + 0x40))
                        (param_1 + 1,param_2 + 1,param_3,1,0,0);
    }
    else if ((param_4 == '\0') || (param_5 == 0)) {
      uVar3 = 1;
    }
    else {
      CsrPmemFree(param_5);
      uVar3 = 1;
    }
  }
  return uVar3;
}

