// 功能：处理 HfDisconnectInd。
// rea decompile_all
// name: handleHfDisconnectInd
// address: 0x310a78
// body: available
// range: 0x310a78-0x311e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efa00 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleHfDisconnectInd(short *param_1)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  ulong uVar11;
  uint param7;
  FILE *param0;
  long lVar12;
  short sVar13;
  long lVar14;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200 [64];
  
  puVar8 = hfAppInstData;
  bVar2 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 2));
  if (*(int *)(puVar8 + 0xc60) != 0) {
    CsrSchedTimerCancel(*(int *)(puVar8 + 0xc60),0,0);
    *(undefined4 *)(puVar8 + 0xc60) = 0;
  }
  if (bVar2 == 0xff) {
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s unknown connection,connReqPending:%d%s",(char *)&local_240
              ,"goc Stack","handleHfDisconnectInd",(uint)(byte)puVar8[0xc52],"\n");
      snprintf((char *)local_200,0x200,"[%s]: [E][%s] : %s unknown connection,connReqPending:%d",
               (char *)&local_240,"goc Stack","handleHfDisconnectInd",(uint)(byte)puVar8[0xc52]);
      printf_file_limit_size(local_200);
    }
    if (puVar8[0xc52] != '\0') {
      *puVar8 = 0;
      cVar3 = CsrBtBdAddrEq(param_1 + 6,&DAT_0070c498);
      if (cVar3 == '\0') {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(local_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : not connecting device%s",(char *)&local_240,"goc Stack",
                  "\n");
          snprintf((char *)local_200,0x200,"[%s]: [E][%s] : not connecting device",
                   (char *)&local_240,"goc Stack");
          printf_file_limit_size(local_200);
        }
      }
      else {
        ap_send_hf_disconnected(param_1 + 6);
        DAT_0070c498 = 0;
      }
    }
    puVar8[0xc52] = 0;
    cVar3 = ap_is_log_enable();
    if (cVar3 == '\0') {
      return;
    }
    iVar5 = get_log_level();
    if (iVar5 < 2) {
      return;
    }
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s resultCode:%04X%s",(char *)&local_240,"goc Stack",
            "handleHfDisconnectInd",(uint)(ushort)param_1[4],"\n");
    snprintf((char *)local_200,0x200,"[%s]: [I][%s] : %s resultCode:%04X",(char *)&local_240,
             "goc Stack","handleHfDisconnectInd",(uint)(ushort)param_1[4]);
    printf_file_limit_size(local_200);
    return;
  }
  lVar14 = (long)(int)(uint)bVar2;
  cVar3 = CsrBtBdAddrEq(hfAppInstData + lVar14 * 0x3b8 + 0xc,&DAT_0070c498);
  if (cVar3 == '\0') {
    puVar7 = puVar8 + lVar14 * 0x3b8;
    if (*(int *)(puVar7 + 0x264) != 0) goto LAB_00310e98;
LAB_00310b2c:
    puVar7 = puVar8 + lVar14 * 0x3b8;
    if (*(int *)(puVar7 + 0x260) != 0) goto LAB_00310ecc;
LAB_00310b4c:
    puVar7 = puVar8 + lVar14 * 0x3b8;
    iVar5 = *(int *)(puVar7 + 0x25c);
  }
  else {
    puVar8[0xc52] = 0;
    puVar7 = puVar8 + lVar14 * 0x3b8;
    if (*(int *)(puVar7 + 0x264) == 0) goto LAB_00310b2c;
LAB_00310e98:
    CsrSchedTimerCancel(*(undefined4 *)(puVar7 + 0x264),0,0);
    *(undefined4 *)(puVar7 + 0x264) = 0;
    puVar7 = puVar8 + lVar14 * 0x3b8;
    if (*(int *)(puVar7 + 0x260) == 0) goto LAB_00310b4c;
LAB_00310ecc:
    CsrSchedTimerCancel(*(undefined4 *)(puVar7 + 0x260),0,0);
    *(undefined4 *)(puVar7 + 0x260) = 0;
    puVar7 = puVar8 + lVar14 * 0x3b8;
    iVar5 = *(int *)(puVar7 + 0x25c);
  }
  if (iVar5 != 0) {
    CsrSchedTimerCancel(*(undefined4 *)(puVar7 + 0x25c),0,0);
    *(undefined4 *)(puVar7 + 0x25c) = 0;
  }
  lVar12 = lVar14 * 0x3b8;
  puVar7 = hfAppInstData;
  if (*(int *)(hfAppInstData + lVar12 + 0x254) != 0) {
    CsrSchedTimerCancel(*(undefined4 *)(hfAppInstData + lVar12 + 0x254),0,0);
    puVar7 = hfAppInstData;
    *(undefined4 *)(hfAppInstData + lVar12 + 0x254) = 0;
  }
  lVar12 = lVar14 * 0x3b8;
  puVar7[lVar12 + 0x268] = 0;
  if (-1 < *(int *)(puVar7 + lVar12 + 0x2b8)) {
    msbc_queue_deinit();
    puVar7 = hfAppInstData;
    *(undefined4 *)(hfAppInstData + lVar12 + 0x2b8) = 0xffffffff;
  }
  if (-1 < *(int *)(puVar7 + lVar14 * 0x3b8 + 0x3b8)) {
    msbc_queue_deinit();
    puVar7 = hfAppInstData;
    *(undefined4 *)(hfAppInstData + lVar14 * 0x3b8 + 0x3b8) = 0xffffffff;
  }
  lVar12 = lVar14 * 0x3b8;
  puVar7[lVar12 + 0x3bc] = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0xda) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0xe2) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0xea) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0xf2) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0xfa) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0x102) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0x10a) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0x112) = 0;
  cVar3 = is_hfp_call_by_addr(hfAppInstData + lVar12 + 0xc);
  if (cVar3 != '\0') {
    puVar7 = hfAppInstData + lVar12 + 0xc;
    hfAppInstData[lVar12 + 0x270] = 3;
    ap_send_hangup(puVar7,"",0);
    if (*(int *)(puVar8 + lVar12 + 0x264) == 0) {
      gbts_ring_stop();
    }
    else {
      CsrSchedTimerCancel(*(undefined4 *)(puVar8 + lVar12 + 0x264),0,0);
      *(undefined4 *)(puVar8 + lVar12 + 0x264) = 0;
      gbts_ring_stop();
    }
  }
  if (hfAppInstData[lVar14 * 0x3b8 + 0x14] != '\0') {
    ap_sco_audio_stop();
    gbts_apm_stop();
    ap_send_sco_state(puVar8 + lVar14 * 0x3b8 + 0xc,0);
  }
  cVar3 = ap_is_log_enable();
  if (cVar3 == '\0') {
LAB_00310c94:
    if (*param_1 == -0x7ff8) goto LAB_00311420;
LAB_00310ca4:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : HF_DISCONNECT_IND received%s",(char *)&local_240,"goc Stack",
              "\n");
      pcVar10 = "[%s]: [I][%s] : HF_DISCONNECT_IND received";
      goto LAB_00311774;
    }
  }
  else {
    iVar5 = get_log_level();
    if (iVar5 < 1) goto LAB_00310c94;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    if (hfAppInstData + lVar14 * 0x3b8 == (undefined1 *)0xfffffffffffffff4) {
      pcVar1 = (code *)PTR_006efa00;
      lVar6 = (*pcVar1)(&PTR_006efa00);
      lVar12 = tpidr_el0;
      builtin_strncpy((char *)(lVar12 + lVar6),"null",4);
      builtin_strncpy((char *)(lVar12 + lVar6 + 1),"ull",4);
    }
    else {
      lVar12 = tpidr_el0;
      pcVar10 = "%04X%02X%06X";
      puVar7 = hfAppInstData + (ulong)bVar2 * 0x3b8;
      pcVar1 = (code *)PTR_006efa00;
      lVar6 = (*pcVar1)(&PTR_006efa00);
      snprintf((char *)(lVar12 + lVar6),0x14,pcVar10,(ulong)*(ushort *)(puVar7 + 0x12),
               (ulong)(byte)puVar7[0x10],(ulong)*(uint *)(puVar7 + 0xc));
    }
    pcVar9 = "DE_HIDH_NOT_READY";
    pcVar1 = (code *)PTR_006efa00;
    lVar6 = (*pcVar1)(&PTR_006efa00);
    pcVar10 = (char *)(lVar12 + lVar6);
    fprintf(param0,"[%s]: [E][%s] : %s addr:%s reason:0x%X supplier:0x%X%s",(char *)&local_240,
            "goc Stack","handleHfDisconnectInd",pcVar10,(uint)(ushort)param_1[4],
            (uint)(ushort)param_1[5],pcVar9 + 0x798);
    if (hfAppInstData + lVar14 * 0x3b8 == (undefined1 *)0xfffffffffffffff4) {
      builtin_strncpy(pcVar10,"null",5);
    }
    else {
      snprintf(pcVar10,0x14,"%04X%02X%06X",
               (uint)*(ushort *)(hfAppInstData + (ulong)bVar2 * 0x3b8 + 0x12),
               (uint)(byte)hfAppInstData[(ulong)bVar2 * 0x3b8 + 0x10],
               *(uint *)(hfAppInstData + (ulong)bVar2 * 0x3b8 + 0xc));
    }
    param7 = (uint)(ushort)param_1[4];
    pcVar10 = "goc Stack";
    pcVar9 = "_this";
    pcVar1 = (code *)PTR_006efa00;
    lVar6 = (*pcVar1)(&PTR_006efa00);
    snprintf((char *)local_200,0x200,"[%s]: [E][%s] : %s addr:%s reason:0x%X supplier:0x%X",
             (char *)&local_240,pcVar10,pcVar9 + 0x2a8,(char *)(lVar12 + lVar6),param7,
             (uint)(ushort)param_1[5]);
    printf_file_limit_size(local_200);
    if (*param_1 != -0x7ff8) goto LAB_00310ca4;
LAB_00311420:
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : HF_DISCONNECT_CFM received%s",(char *)&local_240,"goc Stack",
              "\n");
      pcVar10 = "[%s]: [I][%s] : HF_DISCONNECT_CFM received";
LAB_00311774:
      snprintf((char *)local_200,0x200,pcVar10,&local_240,"goc Stack");
      printf_file_limit_size(local_200);
    }
  }
  sVar13 = param_1[4];
  lVar12 = lVar14 * 0x3b8;
  if (*(int *)(hfAppInstData + lVar12 + 0x250) == 0) {
    sVar4 = param_1[5];
    if (sVar4 == 0x10) goto LAB_003110a4;
LAB_00310cec:
    if (sVar4 == 10) {
      if (param_1[4] == 0x1004) {
        cVar3 = ap_is_log_enable();
        if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) {
          sVar13 = 0;
        }
        else {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(local_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : hfp normal disconnect%s",(char *)&local_240,"goc Stack",
                  "\n");
          sVar13 = 0;
          snprintf((char *)local_200,0x200,"[%s]: [I][%s] : hfp normal disconnect",
                   (char *)&local_240,"goc Stack");
          printf_file_limit_size(local_200);
        }
        goto LAB_00310cf8;
      }
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 1)) goto LAB_00310cf8;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : hfp disconnect by rfcomm, reason:0x%X%s",(char *)&local_240,
              "goc Stack",(uint)(ushort)param_1[4],"\n");
      uVar11 = (ulong)(ushort)param_1[4];
      pcVar10 = "[%s]: [E][%s] : hfp disconnect by rfcomm, reason:0x%X";
      goto LAB_00311898;
    }
    if (sVar4 != 0) goto LAB_00310cf8;
    if ((param_1[4] != 0x22) && (param_1[4] != 8)) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 1)) goto LAB_00310cf8;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : hfp disconnect by hci, reason:0x%X%s",(char *)&local_240,
              "goc Stack",(uint)(ushort)param_1[4],"\n");
      uVar11 = (ulong)(ushort)param_1[4];
      pcVar10 = "[%s]: [E][%s] : hfp disconnect by hci, reason:0x%X";
      goto LAB_00311898;
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 1)) goto LAB_00310cf8;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : hfp link lost%s",(char *)&local_240,"goc Stack","\n");
    pcVar10 = "[%s]: [E][%s] : hfp link lost";
  }
  else {
    CsrSchedTimerCancel(*(undefined4 *)(hfAppInstData + lVar12 + 0x250),0,0);
    sVar4 = param_1[5];
    *(undefined4 *)(hfAppInstData + lVar12 + 0x250) = 0;
    if (sVar4 != 0x10) goto LAB_00310cec;
LAB_003110a4:
    if (param_1[4] != 0) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 1)) goto LAB_00310cf8;
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : hfp disconnect reason:0x%X%s",(char *)&local_240,"goc Stack",
              (uint)(ushort)param_1[4],"\n");
      uVar11 = (ulong)(ushort)param_1[4];
      pcVar10 = "[%s]: [E][%s] : hfp disconnect reason:0x%X";
LAB_00311898:
      snprintf((char *)local_200,0x200,pcVar10,&local_240,"goc Stack",uVar11);
      printf_file_limit_size(local_200);
      goto LAB_00310cf8;
    }
    cVar3 = ap_is_log_enable();
    if ((cVar3 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) goto LAB_00310cf8;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : hfp disconnect success%s",(char *)&local_240,"goc Stack","\n");
    pcVar10 = "[%s]: [I][%s] : hfp disconnect success";
  }
  snprintf((char *)local_200,0x200,pcVar10,&local_240,"goc Stack");
  printf_file_limit_size(local_200);
LAB_00310cf8:
  lVar12 = lVar14 * 0x3b8;
  hfAppInstData[lVar12 + 0x270] = 1;
  clear_all_number(bVar2);
  puVar7 = hfAppInstData;
  g_currentConnection = 0xff;
  *(undefined8 *)(hfAppInstData + 0xc64) = 0;
  puVar7[lVar12 + 0x271] = 0;
  *(undefined4 *)(puVar7 + lVar12 + 0x11c) = 0;
  *(undefined4 *)(puVar7 + lVar12 + 300) = 0;
  *(undefined4 *)(puVar7 + lVar12 + 0x124) = 0;
  puVar8[lVar12 + 9] = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0x137) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0x13f) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0x147) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0x14f) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0x157) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0x15f) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0x167) = 0;
  *(undefined8 *)(puVar7 + lVar12 + 0x16f) = 0;
  if (*(long *)(puVar8 + lVar12 + 0x50) == 0) {
    puVar8 = hfAppInstData;
  }
  else {
    CsrPmemFree();
    puVar8 = hfAppInstData;
    *(undefined8 *)(hfAppInstData + lVar12 + 0x50) = 0;
    *(undefined2 *)(puVar8 + lVar12 + 0x58) = 0;
  }
  lVar14 = lVar14 * 0x3b8;
  puVar8[(ulong)bVar2 * 0x3b8 + 8] = 0;
  puVar8[(ulong)bVar2 * 0x3b8 + 0x14] = 0;
  puVar8[(ulong)bVar2 * 0x3b8 + 9] = 0;
  *(undefined4 *)(puVar8 + lVar14 + 0x30) = 0xff;
  puVar8[lVar14 + 0x34] = 0;
  CsrPmemFree(*(undefined8 *)(puVar8 + lVar14 + 0x38));
  CsrPmemFree(*(undefined8 *)(hfAppInstData + lVar14 + 0x40));
  puVar8 = hfAppInstData;
  *(undefined8 *)(hfAppInstData + lVar14 + 0x38) = 0;
  local_200[0] = *(undefined8 *)(puVar8 + lVar14 + 0xc);
  *(undefined8 *)(puVar8 + lVar14 + 0x40) = 0;
  puVar8[lVar14 + 0x272] = 0;
  *(undefined2 *)(puVar8 + lVar14 + 0x4a) = 0xffff;
  *(undefined2 *)(puVar8 + lVar14 + 0x48) = 0xffff;
  CsrBtBdAddrZero();
  ap_send_hf_disconnect_reason(local_200,sVar13);
  pairlist_sort();
  ap_send_hf_disconnected(local_200);
  iVar5 = ap_get_module();
  if (iVar5 == 0x800e) {
    dm_acl_disconnect_by_addr(local_200);
  }
  else {
    pbap_disconnect();
  }
  return;
}

