// 功能：处理 HfConnectInd。
// rea decompile_all
// name: handleHfConnectInd
// address: 0x313090
// body: available
// range: 0x313090-0x313bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efa00 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleHfConnectInd(long param_1)

{
  undefined8 *puVar1;
  char *pcVar2;
  long lVar3;
  undefined4 uVar4;
  code *pcVar5;
  ushort uVar6;
  long lVar7;
  undefined2 uVar8;
  FILE *param0;
  char cVar9;
  byte bVar10;
  int iVar11;
  undefined4 uVar12;
  ulong uVar13;
  long lVar14;
  undefined2 *puVar15;
  undefined1 *puVar16;
  long extraout_x8;
  long lVar17;
  long lVar18;
  undefined1 auVar19 [16];
  timeval tStack_410;
  tm local_400;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  timeval local_388;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined1 local_348;
  tm local_340;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  char acStack_200 [512];
  
  lVar7 = hfAppInstData;
  cVar9 = ap_is_log_enable();
  if ((cVar9 == '\0') || (iVar11 = get_log_level(), iVar11 < 2)) {
    HfConnection = *(undefined4 *)(param_1 + 4);
  }
  else {
    local_2c0 = 0;
    uStack_2b8 = 0;
    local_2b0 = 0;
    uStack_2a8 = 0;
    local_2a0 = 0;
    uStack_298 = 0;
    local_290 = 0;
    uStack_288 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&local_388,(__timezone_ptr_t)0x0);
    localtime_r(&local_388.tv_sec,&local_340);
    snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_340.tm_year + 0x76c
             ,local_340.tm_mon + 1,local_340.tm_mday,local_340.tm_hour,local_340.tm_min,
             local_340.tm_sec,local_388.tv_usec / 1000);
    param0 = _stdout;
    if (param_1 == -0x18) {
      lVar17 = tpidr_el0;
      pcVar5 = (code *)PTR_006efa00;
      auVar19 = (*pcVar5)(&PTR_006efa00,"null");
      uVar6 = uRam000000000000002a;
      pcVar2 = (char *)(lVar17 + auVar19._0_8_);
      uVar12 = *auVar19._8_8_;
      *(undefined4 *)(lVar17 + auVar19._0_8_) = uVar12;
      uVar4 = *(undefined4 *)((long)auVar19._8_8_ + 1);
      *(undefined4 *)(pcVar2 + 1) = uVar4;
      fprintf(param0,"[%s]: [I][%s] : %s %s result:%d,connectid:0x%x%s",(char *)&local_2c0,
              "goc Stack","handleHfConnectInd",pcVar2,(uint)uVar6,uRamffffffffffffffec,"\n");
      *(undefined4 *)pcVar2 = uVar12;
      *(undefined4 *)(pcVar2 + 1) = uVar4;
    }
    else {
      lVar17 = tpidr_el0;
      pcVar5 = (code *)PTR_006efa00;
      lVar14 = (*pcVar5)(&PTR_006efa00);
      pcVar2 = (char *)(lVar17 + lVar14);
      snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(param_1 + 0x1e),
               (uint)*(byte *)(param_1 + 0x1c),*(uint *)(param_1 + 0x18));
      fprintf(param0,"[%s]: [I][%s] : %s %s result:%d,connectid:0x%x%s",(char *)&local_2c0,
              "goc Stack","handleHfConnectInd",pcVar2,(uint)*(ushort *)(param_1 + 0x42),
              *(uint *)(param_1 + 4),"\n");
      snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(param_1 + 0x1e),
               (uint)*(byte *)(param_1 + 0x1c),*(uint *)(param_1 + 0x18));
    }
    pcVar5 = (code *)PTR_006efa00;
    lVar14 = (*pcVar5)(0x59e000,&PTR_006efa00);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s result:%d,connectid:0x%x",(char *)&local_2c0,
             (char *)(extraout_x8 + 0xee8),"handleHfConnectInd",(char *)(lVar17 + lVar14),
             (uint)*(ushort *)(param_1 + 0x42),*(uint *)(param_1 + 4));
    printf_file_limit_size(acStack_200);
    HfConnection = *(undefined4 *)(param_1 + 4);
  }
  if (DAT_0070c494 != 0) {
    CsrSchedTimerCancel(DAT_0070c494,0,0);
    DAT_0070c494 = 0;
  }
  lVar17 = param_1 + 0x18;
  cVar9 = CsrBtBdAddrEq(lVar17,&DAT_0070c498);
  if (cVar9 != '\0') {
    *(undefined1 *)(lVar7 + 0xc52) = 0;
  }
  if (*(int *)(hfAppInstData + 0xc5c) == 0) {
    uVar13 = *(ulong *)(param_1 + 0x40);
  }
  else {
    CsrSchedTimerCancel(*(int *)(hfAppInstData + 0xc5c),0,0);
    *(undefined4 *)(hfAppInstData + 0xc5c) = 0;
    uVar13 = *(ulong *)(param_1 + 0x40);
  }
  if ((uVar13 & 0xffffffff0000) != 0x1000000000) {
    iVar11 = hfp_get_hf_status(lVar17);
    if (2 < iVar11) {
      cVar9 = ap_is_log_enable();
      if (cVar9 == '\0') {
        return;
      }
      iVar11 = get_log_level();
      if (iVar11 < 2) {
        return;
      }
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&local_388,(__timezone_ptr_t)0x0);
      localtime_r(&local_388.tv_sec,&local_340);
      snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_340.tm_year + 0x76c,local_340.tm_mon + 1,local_340.tm_mday,local_340.tm_hour,
               local_340.tm_min,local_340.tm_sec,local_388.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : hf already connected%s",(char *)&local_2c0,"goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : hf already connected",(char *)&local_2c0,
               "goc Stack");
      printf_file_limit_size(acStack_200);
      return;
    }
    if (*(short *)(param_1 + 0x42) == 7) {
      ap_send_hf_disconnect_reason(lVar17,0xfffffff9);
    }
    else {
      ap_send_hf_disconnect_reason(lVar17,0xffffffff);
    }
LAB_0031315c:
    ap_send_hf_disconnected(lVar17);
    return;
  }
  bVar10 = HfFindConIdxFromconId(lVar7,*(undefined4 *)(param_1 + 4));
  if (bVar10 == 0xff) {
    cVar9 = ap_is_log_enable();
    if ((cVar9 != '\0') && (iVar11 = get_log_level(), 0 < iVar11)) {
      local_2c0 = 0;
      uStack_2b8 = 0;
      local_2b0 = 0;
      uStack_2a8 = 0;
      local_2a0 = 0;
      uStack_298 = 0;
      local_290 = 0;
      uStack_288 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&local_388,(__timezone_ptr_t)0x0);
      localtime_r(&local_388.tv_sec,&local_340);
      snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_340.tm_year + 0x76c,local_340.tm_mon + 1,local_340.tm_mday,local_340.tm_hour,
               local_340.tm_min,local_340.tm_sec,local_388.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : err connection%s",(char *)&local_2c0,"goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : err connection",(char *)&local_2c0,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    goto LAB_0031315c;
  }
  lVar18 = (long)(int)(uint)bVar10;
  lVar14 = lVar7 + lVar18 * 0x3b8;
  lVar3 = lVar7 + lVar18 * 0x3b8;
  puVar1 = (undefined8 *)(lVar14 + 0xda);
  *puVar1 = 0;
  *(undefined8 *)(lVar14 + 0xe2) = 0;
  *(undefined8 *)(lVar14 + 0xea) = 0;
  *(undefined8 *)(lVar14 + 0xf2) = 0;
  *(undefined8 *)(lVar14 + 0xfa) = 0;
  *(undefined8 *)(lVar14 + 0x102) = 0;
  *(undefined8 *)(lVar14 + 0x10a) = 0;
  *(undefined8 *)(lVar14 + 0x112) = 0;
  CsrBtCmWriteLinkSuperVisionTimeoutReq_struct
            (*(undefined2 *)(lVar7 + 0x778),*(undefined8 *)(param_1 + 0x18),0x2000);
  CsrBtCmMsgTransport();
  if (*(int *)(lVar3 + 0x25c) != 0) {
    CsrSchedTimerCancel(*(undefined4 *)(lVar3 + 0x25c),0,0);
    *(undefined4 *)(lVar3 + 0x25c) = 0;
  }
  local_340.tm_mon = 0;
  local_340.tm_year = 0;
  local_340.tm_wday = 0;
  local_340.tm_yday = 0;
  local_340.tm_sec = 0;
  local_340.tm_min = 0;
  local_340.tm_hour = 0;
  local_340.tm_mday = 0;
  local_340.tm_isdst = 0;
  local_340._36_4_ = 0;
  local_340.tm_gmtoff = 0;
  lVar14 = lVar7 + lVar18 * 0x3b8;
  local_340.tm_zone = (char *)0x0;
  uStack_308 = 0;
  local_300 = 0;
  uStack_2f8 = 0;
  local_2f0 = 0;
  uStack_2e8 = 0;
  local_2e0 = 0;
  uStack_2d8 = 0;
  local_2d0 = 0;
  uStack_2c8 = 0;
  read_name_by_addr(lVar17,&local_340,0x80);
  ap_send_hf_connecting(lVar17);
  *(undefined1 *)(lVar14 + 0x268) = 0;
  write_pairlist(lVar17,"");
  iVar11 = ap_get_module();
  if (iVar11 == 0x8703) {
    *(undefined8 *)(lVar7 + 0xc64) = *(undefined8 *)(param_1 + 0x18);
    cVar9 = CsrBtBdAddrEq(lVar17,gapAppInstData + 0x140);
    if (cVar9 == '\0') {
      gap_read_remote_name(*(undefined8 *)(param_1 + 0x18));
      if (*(int *)(lVar14 + 0x250) != 0) {
        CsrSchedTimerCancel(*(undefined4 *)(lVar14 + 0x250),0,0);
        *(undefined4 *)(lVar14 + 0x250) = 0;
      }
      puVar16 = &LAB_003015f0;
    }
    else {
      if (*(int *)(lVar14 + 0x250) != 0) {
        CsrSchedTimerCancel(*(undefined4 *)(lVar14 + 0x250),0,0);
        *(undefined4 *)(lVar14 + 0x250) = 0;
      }
      puVar16 = &LAB_00301678;
    }
  }
  else {
    if ((char)local_340.tm_sec != '\0') {
      ap_send_hf_connected(lVar17,&local_340);
      goto LAB_003134ec;
    }
    gap_read_remote_name(*(undefined8 *)(param_1 + 0x18));
    if (*(int *)(lVar14 + 0x250) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(lVar14 + 0x250),0,0);
      *(undefined4 *)(lVar14 + 0x250) = 0;
    }
    puVar16 = &LAB_00301568;
  }
  uVar12 = CsrSchedTimerSet(1000000,puVar16,bVar10,0);
  *(undefined4 *)(lVar7 + lVar18 * 0x3b8 + 0x250) = uVar12;
LAB_003134ec:
  CsrBtScDbRead(lVar17,&local_2c0);
  puVar15 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(param_1 + 4);
  *puVar15 = 0xc;
  CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar15);
  puVar15 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar15 + 4) = 0;
  *(undefined1 *)((long)puVar15 + 9) = 0;
  *puVar15 = 0xb;
  uVar8 = CSR_BT_HF_IFACEQUEUE;
  *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)(puVar15 + 5) = 0;
  CsrSchedMessagePut(uVar8,0x10e,puVar15);
  puVar15 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar8 = CSR_BT_HF_IFACEQUEUE;
  *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(param_1 + 4);
  *puVar15 = 0x12;
  *(undefined1 *)(puVar15 + 4) = 0;
  CsrSchedMessagePut(uVar8,0x10e,puVar15);
  lVar14 = lVar7 + lVar18 * 0x3b8;
  handleHfCind(lVar7,bVar10,*(undefined8 *)(lVar14 + 0x38),*(undefined8 *)(lVar14 + 0x40));
  cVar9 = hfp_get_cgmi_by_device_info(lVar17,puVar1,0x40);
  if (cVar9 == '\0') {
    at_send_cmd_top("AT+CGMI\r",*(undefined4 *)(param_1 + 4));
  }
  else {
    cVar9 = is_carplay_on();
    if (cVar9 != '\0') {
      connect_rfcomm_by_cgmi(lVar17,puVar1);
    }
    if (ap_send_cgmi != (code *)0x0) {
      (*ap_send_cgmi)(lVar17,puVar1);
    }
  }
  local_348 = 0;
  local_378 = 0;
  uStack_370 = 0;
  local_388.tv_sec = 0;
  local_388.tv_usec = 0;
  local_368 = 0;
  uStack_360 = 0;
  local_358 = 0;
  uStack_350 = 0;
  cVar9 = read_device_cgmm_by_addr(lVar17,&local_388,0x40);
  if (cVar9 == '\0') {
    at_send_cmd_top("AT+CGMM\r",*(undefined4 *)(param_1 + 4));
  }
  at_send_cmd("AT+CCLK?\r",*(undefined4 *)(param_1 + 4));
  lVar14 = lVar7 + lVar18 * 0x3b8;
  *(undefined1 *)(lVar14 + 0x11a) = 0;
  *(undefined1 *)(lVar14 + 0x270) = 3;
  if ((*(uint *)(lVar14 + 0x2c) >> 3 & 1) == 0) {
    ap_send_ring_phone_support(lVar14 + 0xc,1);
  }
  else {
    cVar9 = ap_is_log_enable();
    if ((cVar9 != '\0') && (iVar11 = get_log_level(), 1 < iVar11)) {
      local_3c8 = 0;
      uStack_3c0 = 0;
      local_3b8 = 0;
      uStack_3b0 = 0;
      local_3a8 = 0;
      uStack_3a0 = 0;
      local_398 = 0;
      uStack_390 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_410,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_410.tv_sec,&local_400);
      snprintf((char *)&local_3c8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_400.tm_year + 0x76c,local_400.tm_mon + 1,local_400.tm_mday,local_400.tm_hour,
               local_400.tm_min,local_400.tm_sec,tStack_410.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ring from phone%s",(char *)&local_3c8,"goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : ring from phone",(char *)&local_3c8,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    ap_send_ring_phone_support(lVar7 + lVar18 * 0x3b8 + 0xc,0);
  }
  write_last_addr(lVar17);
  return;
}

