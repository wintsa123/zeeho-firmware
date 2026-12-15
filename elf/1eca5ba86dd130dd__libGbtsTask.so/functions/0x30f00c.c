// 功能：处理 HfAudioDisconnectInd。
// rea decompile_all
// name: handleHfAudioDisconnectInd
// address: 0x30f00c
// body: available
// range: 0x30f00c-0x30f773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efa00 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleHfAudioDisconnectInd(long param_1)

{
  code *pcVar1;
  FILE *param0;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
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
  char acStack_200 [512];
  
  lVar10 = hfAppInstData;
  bVar2 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  uVar11 = (uint)bVar2;
  if (*(int *)(lVar10 + 0xc60) != 0) {
    CsrSchedTimerCancel(*(int *)(lVar10 + 0xc60),0,0);
    *(undefined4 *)(lVar10 + 0xc60) = 0;
  }
  if (uVar11 == 0xff) {
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s unknown connection%s",(char *)&local_240,"goc Stack",
              "handleHfAudioDisconnectInd","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s unknown connection",(char *)&local_240,
               "goc Stack","handleHfAudioDisconnectInd");
      printf_file_limit_size(acStack_200);
    }
  }
  else {
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      param0 = _stdout;
      if (hfAppInstData + (long)(int)uVar11 * 0x3b8 == -0xc) {
        pcVar1 = (code *)PTR_006efa00;
        lVar12 = (*pcVar1)(&PTR_006efa00);
        lVar6 = tpidr_el0;
        builtin_strncpy((char *)(lVar6 + lVar12),"null",4);
        builtin_strncpy((char *)(lVar6 + lVar12 + 1),"ull",4);
      }
      else {
        lVar6 = tpidr_el0;
        pcVar8 = "%04X%02X%06X";
        lVar12 = hfAppInstData + (ulong)bVar2 * 0x3b8;
        pcVar1 = (code *)PTR_006efa00;
        lVar7 = (*pcVar1)(&PTR_006efa00);
        snprintf((char *)(lVar6 + lVar7),0x14,pcVar8,(ulong)*(ushort *)(lVar12 + 0x12),
                 (ulong)*(byte *)(lVar12 + 0x10),(ulong)*(uint *)(lVar12 + 0xc));
      }
      pcVar1 = (code *)PTR_006efa00;
      lVar12 = (*pcVar1)(&PTR_006efa00);
      pcVar8 = (char *)(lVar6 + lVar12);
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s reason:%d%s",(char *)&local_240,"goc Stack",
              "handleHfAudioDisconnectInd",pcVar8,(uint)*(ushort *)(param_1 + 10),"\n");
      if (hfAppInstData + (long)(int)uVar11 * 0x3b8 == -0xc) {
        builtin_strncpy(pcVar8,"null",5);
      }
      else {
        lVar12 = hfAppInstData + (ulong)bVar2 * 0x3b8;
        snprintf(pcVar8,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar12 + 0x12),
                 (uint)*(byte *)(lVar12 + 0x10),*(uint *)(lVar12 + 0xc));
      }
      pcVar9 = "_this";
      pcVar8 = " connect_pending";
      pcVar1 = (code *)PTR_006efa00;
      lVar12 = (*pcVar1)(&PTR_006efa00);
      snprintf(acStack_200,0x200,pcVar8 + 0x450,&local_240,"goc Stack",pcVar9 + 600,lVar6 + lVar12);
      printf_file_limit_size(acStack_200);
    }
    lVar12 = hfAppInstData;
    lVar7 = (long)(int)uVar11;
    lVar6 = hfAppInstData + lVar7 * 0x3b8;
    *(undefined1 *)(lVar6 + 0x3bc) = 0;
    if (-1 < *(int *)(lVar6 + 0x2b8)) {
      msbc_queue_deinit();
      lVar12 = hfAppInstData;
      *(undefined4 *)(hfAppInstData + lVar7 * 0x3b8 + 0x2b8) = 0xffffffff;
    }
    if (-1 < *(int *)(lVar12 + lVar7 * 0x3b8 + 0x3b8)) {
      msbc_queue_deinit();
      *(undefined4 *)(hfAppInstData + lVar7 * 0x3b8 + 0x3b8) = 0xffffffff;
    }
    ap_sco_audio_stop();
    gbts_apm_stop();
    lVar12 = lVar7 * 0x3b8;
    ap_send_sco_state(lVar10 + lVar12 + 0xc,0);
    lVar6 = hfAppInstData;
    lVar10 = hfAppInstData + lVar12;
    *(undefined1 *)(lVar10 + 0x3bd) = 0;
    *(undefined1 *)(lVar10 + 0x268) = 0;
    if (*(int *)(lVar10 + 0x260) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(lVar10 + 0x260),0,0);
      lVar6 = hfAppInstData;
      *(undefined4 *)(hfAppInstData + lVar12 + 0x260) = 0;
    }
    lVar10 = lVar6 + lVar7 * 0x3b8;
    if (*(int *)(lVar10 + 0x264) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(lVar10 + 0x264),0,0);
      lVar6 = hfAppInstData;
      *(undefined4 *)(hfAppInstData + lVar7 * 0x3b8 + 0x264) = 0;
    }
    lVar10 = lVar7 * 0x3b8;
    if (*(int *)(lVar6 + lVar10 + 0x11c) == 1) {
      iVar4 = CsrTimeGet(0);
      lVar6 = hfAppInstData + lVar10;
      if ((((uint)(iVar4 - *(int *)(lVar6 + 0x120)) < 1000000) &&
          (*profile_config_logcal_setting == 3)) && (*(char *)(lVar6 + 0x14) == '\0')) {
        lVar12 = hfAppInstData;
        if (*(int *)(lVar6 + 0x254) != 0) {
          CsrSchedTimerCancel(*(undefined4 *)(lVar6 + 0x254),0,0);
          lVar12 = hfAppInstData;
          *(undefined4 *)(hfAppInstData + lVar10 + 0x254) = 0;
        }
        *(undefined1 *)(lVar12 + lVar7 * 0x3b8 + 0x268) = 0;
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
          local_240 = 0;
          uStack_238 = 0;
          local_230 = 0;
          uStack_228 = 0;
          local_220 = 0;
          uStack_218 = 0;
          local_210 = 0;
          uStack_208 = 0;
          memset(acStack_200,0,0x200);
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : connect sco delay 1%s",(char *)&local_240,"goc Stack",
                  "\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : connect sco delay 1",(char *)&local_240,
                   "goc Stack");
          printf_file_limit_size(acStack_200);
        }
        lVar10 = hfAppInstData;
        uVar5 = CsrSchedTimerSet(1000000,&LAB_0030cd70,(ulong)bVar2,0);
        *(undefined4 *)(lVar10 + lVar7 * 0x3b8 + 0x254) = uVar5;
      }
    }
  }
  return;
}

