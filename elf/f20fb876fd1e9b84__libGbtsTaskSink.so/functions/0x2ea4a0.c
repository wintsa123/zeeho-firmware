// 功能：功能未能确认；可见对 time、gettimeofday 的调用。
// rea decompile_all
// name: FUN_002ea4a0
// address: 0x2ea4a0
// body: available
// range: 0x2ea4a0-0x2eaa97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002ea4a0(long param_1,uint param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  time_t tVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  undefined2 *puVar15;
  undefined2 *puVar16;
  uint local_4a4;
  long local_4a0;
  timeval tStack_488;
  tm local_478;
  tm local_440;
  undefined8 uStack_408;
  char local_400 [512];
  char acStack_200 [512];
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0x38) == '\0')) {
    tVar9 = time((time_t *)0x0);
    if (DAT_00711490 == 0) {
      DAT_00711498 = DAT_00711498 + (ulong)param_2;
      DAT_00711490 = tVar9;
    }
    else {
      DAT_00711498 = DAT_00711498 + (ulong)param_2;
      if (4 < tVar9 - DAT_00711490) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
          local_400[0] = '\0';
          local_400[1] = '\0';
          local_400[2] = '\0';
          local_400[3] = '\0';
          local_400[4] = '\0';
          local_400[5] = '\0';
          local_400[6] = '\0';
          local_400[7] = '\0';
          local_400[8] = '\0';
          local_400[9] = '\0';
          local_400[10] = '\0';
          local_400[0xb] = '\0';
          local_400[0xc] = '\0';
          local_400[0xd] = '\0';
          local_400[0xe] = '\0';
          local_400[0xf] = '\0';
          local_400[0x10] = '\0';
          local_400[0x11] = '\0';
          local_400[0x12] = '\0';
          local_400[0x13] = '\0';
          local_400[0x14] = '\0';
          local_400[0x15] = '\0';
          local_400[0x16] = '\0';
          local_400[0x17] = '\0';
          local_400[0x18] = '\0';
          local_400[0x19] = '\0';
          local_400[0x1a] = '\0';
          local_400[0x1b] = '\0';
          local_400[0x1c] = '\0';
          local_400[0x1d] = '\0';
          local_400[0x1e] = '\0';
          local_400[0x1f] = '\0';
          local_400[0x20] = '\0';
          local_400[0x21] = '\0';
          local_400[0x22] = '\0';
          local_400[0x23] = '\0';
          local_400[0x24] = '\0';
          local_400[0x25] = '\0';
          local_400[0x26] = '\0';
          local_400[0x27] = '\0';
          local_400[0x28] = '\0';
          local_400[0x29] = '\0';
          local_400[0x2a] = '\0';
          local_400[0x2b] = '\0';
          local_400[0x2c] = '\0';
          local_400[0x2d] = '\0';
          local_400[0x2e] = '\0';
          local_400[0x2f] = '\0';
          local_400[0x30] = '\0';
          local_400[0x31] = '\0';
          local_400[0x32] = '\0';
          local_400[0x33] = '\0';
          local_400[0x34] = '\0';
          local_400[0x35] = '\0';
          local_400[0x36] = '\0';
          local_400[0x37] = '\0';
          local_400[0x38] = '\0';
          local_400[0x39] = '\0';
          local_400[0x3a] = '\0';
          local_400[0x3b] = '\0';
          local_400[0x3c] = '\0';
          local_400[0x3d] = '\0';
          local_400[0x3e] = '\0';
          local_400[0x3f] = '\0';
          memset(acStack_200,0,0x200);
          gettimeofday((timeval *)&local_478,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_478,&local_440);
          snprintf(local_400,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_440.tm_year + 0x76c,
                   local_440.tm_mon + 1,local_440.tm_mday,local_440.tm_hour,local_440.tm_min,
                   local_440.tm_sec,CONCAT44(local_478.tm_mday,local_478.tm_hour) / 1000);
          lVar2 = 0;
          if (tVar9 - DAT_00711490 != 0) {
            lVar2 = DAT_00711498 / (tVar9 - DAT_00711490);
          }
          fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",local_400,"goc Stack","a2dp_free",
                  lVar2,param_2,"\n");
          lVar2 = 0;
          if (tVar9 - DAT_00711490 != 0) {
            lVar2 = DAT_00711498 / (tVar9 - DAT_00711490);
          }
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",local_400,"goc Stack",
                   "a2dp_free",lVar2,param_2);
          printf_file_limit_size(acStack_200);
        }
        DAT_00711498 = 0;
        DAT_00711490 = tVar9;
      }
    }
    CsrPmemFree(param_3);
  }
  else {
    local_4a0 = param_3 + 0xd;
    local_4a4 = param_2 - 0xd;
    uVar14 = 0;
    puVar15 = &DAT_0070f490;
    DAT_0070f488 = 1;
    do {
      if (*(long *)(param_1 + 8) == 0) {
LAB_002ea808:
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
          local_440.tm_isdst = 0;
          local_440._36_4_ = 0;
          local_440.tm_gmtoff = 0;
          local_440.tm_sec = 0;
          local_440.tm_min = 0;
          local_440.tm_hour = 0;
          local_440.tm_mday = 0;
          local_440.tm_mon = 0;
          local_440.tm_year = 0;
          local_440.tm_wday = 0;
          local_440.tm_yday = 0;
          local_440.tm_zone = (char *)0x0;
          uStack_408 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_488.tv_sec,&local_478);
          snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_478.tm_year + 0x76c,local_478.tm_mon + 1,local_478.tm_mday,
                   local_478.tm_hour,local_478.tm_min,local_478.tm_sec,tStack_488.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : filter_sbc: unable to decode SBC frame, discarding\n%s",
                  (char *)&local_440,"goc Stack","");
          snprintf(acStack_200,0x200,
                   "[%s]: [I][%s] : filter_sbc: unable to decode SBC frame, discarding\n",
                   (char *)&local_440,"goc Stack");
          printf_file_limit_size(acStack_200);
        }
        CsrPmemFree(param_3);
        DAT_0070f488 = 0;
        return;
      }
      uVar5 = CsrSbcReadHeader(*(long *)(param_1 + 8),local_4a0);
      uVar6 = (uint)uVar5;
      if (uVar6 == 0) goto LAB_002ea808;
      uVar13 = 0;
      CsrSbcDecode(*(undefined8 *)(param_1 + 8),local_4a0,local_400);
      if (*(char *)(param_1 + 0x12) != '\0') {
        do {
          uVar11 = (uint)*(byte *)(param_1 + 0x13);
          if (*(byte *)(param_1 + 0x13) != 0) {
            uVar7 = (uint)*(byte *)(param_1 + 0x1c);
            uVar12 = 0;
            do {
              uVar10 = 0;
              puVar16 = puVar15;
              if (uVar7 != 0) {
                do {
                  lVar2 = (long)(int)uVar10;
                  uVar11 = uVar14 + 2;
                  uVar1 = uVar10 + 1;
                  uVar10 = uVar1 & 0xff;
                  if (0x2000 < uVar11) {
                    cVar4 = ap_is_log_enable();
                    puVar15 = puVar16;
                    if ((cVar4 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
                      local_440.tm_sec = 0;
                      local_440.tm_min = 0;
                      local_440.tm_hour = 0;
                      local_440.tm_mday = 0;
                      local_440.tm_isdst = 0;
                      local_440._36_4_ = 0;
                      local_440.tm_gmtoff = 0;
                      local_440.tm_mon = 0;
                      local_440.tm_year = 0;
                      local_440.tm_wday = 0;
                      local_440.tm_yday = 0;
                      local_440.tm_zone = (char *)0x0;
                      uStack_408 = 0;
                      memset(acStack_200,0,0x200);
                      gettimeofday(&tStack_488,(__timezone_ptr_t)0x0);
                      localtime_r(&tStack_488.tv_sec,&local_478);
                      snprintf((char *)&local_440,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                               local_478.tm_year + 0x76c,local_478.tm_mon + 1,local_478.tm_mday,
                               local_478.tm_hour,local_478.tm_min,local_478.tm_sec,
                               tStack_488.tv_usec / 1000);
                      fprintf(_stdout,
                              "[%s]: [I][%s] : filter_sbc: SBC_DECODE_BUFFER_SIZE(%i) too small.\n%s"
                              ,(char *)&local_440,"goc Stack",0x2000,"");
                      snprintf(acStack_200,0x200,
                               "[%s]: [I][%s] : filter_sbc: SBC_DECODE_BUFFER_SIZE(%i) too small.\n"
                               ,(char *)&local_440,"goc Stack",0x2000);
                      printf_file_limit_size(acStack_200);
                    }
                    goto LAB_002ea654;
                  }
                  puVar15 = puVar16 + 1;
                  *puVar16 = *(undefined2 *)
                              (local_400 + ((long)(int)uVar12 + (uVar13 * 2 + lVar2) * 8) * 2);
                  uVar7 = (uint)*(byte *)(param_1 + 0x1c);
                  puVar16 = puVar15;
                  uVar14 = uVar11;
                } while ((uVar1 & 0xff) < uVar7);
                uVar11 = (uint)*(byte *)(param_1 + 0x13);
              }
              uVar10 = uVar12 + 1;
              uVar12 = uVar10 & 0xff;
            } while ((uVar10 & 0xff) < uVar11);
          }
          bVar3 = (char)uVar13 + 1;
          uVar13 = (ulong)bVar3;
        } while (bVar3 < *(byte *)(param_1 + 0x12));
      }
LAB_002ea654:
      local_4a4 = local_4a4 - uVar6;
      local_4a0 = local_4a0 + (ulong)uVar5;
    } while (uVar6 <= local_4a4);
    cVar4 = ap_is_a2dp_over_socket();
    if (cVar4 == '\0') {
      gbts_a2dp_player_write(&DAT_0070f490,uVar14);
    }
    else {
      goc_socket_pcm_write(&DAT_0070f490,uVar14);
    }
    DAT_0070f488 = 0;
    CsrPmemFree(param_3);
  }
  return;
}

