// 功能：功能未能确认；可见对 time、gettimeofday 的调用。
// rea decompile_all
// name: handler_msbc_encoder
// address: 0x3021ac
// body: available
// range: 0x3021ac-0x3027db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handler_msbc_encoder(long param_1,uint param_2,void *param_3)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  time_t tVar7;
  long lVar8;
  ushort *puVar9;
  undefined8 local_2d0;
  timeval tStack_2c8;
  tm local_2b8;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  uint local_248;
  char local_240 [576];
  
  local_2d0 = 0;
  local_280 = 0;
  uStack_278 = 0;
  local_270 = 0;
  uStack_268 = 0;
  local_260 = 0;
  uStack_258 = 0;
  local_250 = 0;
  local_248 = 0;
  if ((*(char *)(param_1 + 0xc) == '\0') || (*(char *)(param_1 + 0x3b4) == '\0')) {
    tVar7 = time((time_t *)0x0);
    if (DAT_0070c470 == 0) {
      DAT_0070c478 = DAT_0070c478 + 0x3c;
      DAT_0070c470 = tVar7;
    }
    else {
      DAT_0070c478 = DAT_0070c478 + 0x3c;
      if (4 < tVar7 - DAT_0070c470) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
          pcVar1 = local_240 + 0x40;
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
          gettimeofday(&tStack_2c8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2c8.tv_sec,&local_2b8);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2b8.tm_year + 0x76c,
                   local_2b8.tm_mon + 1,local_2b8.tm_mday,local_2b8.tm_hour,local_2b8.tm_min,
                   local_2b8.tm_sec,tStack_2c8.tv_usec / 1000);
          lVar8 = 0;
          if (tVar7 - DAT_0070c470 != 0) {
            lVar8 = DAT_0070c478 / (tVar7 - DAT_0070c470);
          }
          fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",local_240,"goc Stack",
                  "msbc_out_free",lVar8,0x3c,"\n");
          lVar8 = 0;
          if (tVar7 - DAT_0070c470 != 0) {
            lVar8 = DAT_0070c478 / (tVar7 - DAT_0070c470);
          }
          snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",local_240,"goc Stack",
                   "msbc_out_free",lVar8,0x3c);
          printf_file_limit_size(pcVar1);
        }
        DAT_0070c478 = 0;
        DAT_0070c470 = tVar7;
      }
    }
  }
  else {
    bVar2 = *(byte *)(param_1 + 0x2b4);
    if (param_2 + bVar2 < 0xf0) {
      memcpy((void *)(param_1 + (ulong)bVar2 + 0x2b5),param_3,(ulong)param_2);
      *(char *)(param_1 + 0x2b4) = (char)param_2 + *(char *)(param_1 + 0x2b4);
    }
    else {
      iVar5 = (param_2 + bVar2) - 0xf0;
      memcpy((void *)(param_1 + (ulong)bVar2 + 0x2b5),param_3,(long)(int)(0xf0 - (uint)bVar2));
      lVar8 = sbc_encode(sbc_encoder,(void *)(param_1 + 0x2b5),0xf0,(long)&local_280 + 2,0x3a,
                         &local_2d0);
      if (lVar8 < 1) {
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
          pcVar1 = local_240 + 0x40;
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
          gettimeofday(&tStack_2c8,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2c8.tv_sec,&local_2b8);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2b8.tm_year + 0x76c,
                   local_2b8.tm_mon + 1,local_2b8.tm_mday,local_2b8.tm_hour,local_2b8.tm_min,
                   local_2b8.tm_sec,tStack_2c8.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : sbc encode error!%s",local_240,"goc Stack","\n");
          snprintf(pcVar1,0x200,"[%s]: [E][%s] : sbc encode error!",local_240,"goc Stack");
          printf_file_limit_size(pcVar1);
        }
      }
      else {
        cVar4 = *(char *)(param_1 + 0x3ac);
        local_248 = local_248 & 0xffffff;
        uVar3 = (uint)((int)cVar4 >> 0x1f) >> 0x1e;
        *(char *)(param_1 + 0x3ac) = cVar4 + '\x01';
        local_280 = CONCAT62(local_280._2_6_,
                             *(undefined2 *)
                              ((long)&btui_msbc_h2 +
                              (long)(int)(((int)cVar4 + uVar3 & 3) - uVar3) * 2));
      }
      tVar7 = time((time_t *)0x0);
      if (DAT_0070c480 == 0) {
        DAT_0070c488 = DAT_0070c488 + 0x3c;
        DAT_0070c480 = tVar7;
      }
      else {
        DAT_0070c488 = DAT_0070c488 + 0x3c;
        if (4 < tVar7 - DAT_0070c480) {
          cVar4 = ap_is_log_enable();
          if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
            pcVar1 = local_240 + 0x40;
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
            gettimeofday(&tStack_2c8,(__timezone_ptr_t)0x0);
            localtime_r(&tStack_2c8.tv_sec,&local_2b8);
            snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2b8.tm_year + 0x76c,
                     local_2b8.tm_mon + 1,local_2b8.tm_mday,local_2b8.tm_hour,local_2b8.tm_min,
                     local_2b8.tm_sec,tStack_2c8.tv_usec / 1000);
            lVar8 = 0;
            if (tVar7 - DAT_0070c480 != 0) {
              lVar8 = DAT_0070c488 / (tVar7 - DAT_0070c480);
            }
            fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",local_240,"goc Stack",
                    "msbc_out_data",lVar8,0x3c,"\n");
            lVar8 = 0;
            if (tVar7 - DAT_0070c480 != 0) {
              lVar8 = DAT_0070c488 / (tVar7 - DAT_0070c480);
            }
            snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",local_240,"goc Stack",
                     "msbc_out_data",lVar8,0x3c);
            printf_file_limit_size(pcVar1);
          }
          DAT_0070c488 = 0;
          DAT_0070c480 = tVar7;
        }
      }
      puVar9 = (ushort *)CsrPmemAlloc(0x3f);
      *(undefined1 *)(puVar9 + 1) = 0x3c;
      *puVar9 = *puVar9 & 0xf000 | *(ushort *)(param_1 + 0x1c) & 0xfff;
      *(undefined8 *)((long)puVar9 + 3) = local_280;
      *(undefined8 *)((long)puVar9 + 0xb) = uStack_278;
      *(undefined8 *)((long)puVar9 + 0x13) = local_270;
      *(undefined8 *)((long)puVar9 + 0x1b) = uStack_268;
      *(undefined8 *)((long)puVar9 + 0x23) = local_260;
      *(undefined8 *)((long)puVar9 + 0x2b) = uStack_258;
      *(undefined8 *)((long)puVar9 + 0x33) = local_250;
      *(uint *)((long)puVar9 + 0x3b) = local_248;
      CsrHciSendScoData();
      *(undefined1 *)(param_1 + 0x2b4) = 0;
      memcpy((void *)(param_1 + 0x2b5),(void *)((long)param_3 + (long)(int)(0xf0 - (uint)bVar2)),
             (long)iVar5);
      *(char *)(param_1 + 0x2b4) = (char)iVar5;
    }
  }
  CsrPmemFree(param_3);
  return;
}

