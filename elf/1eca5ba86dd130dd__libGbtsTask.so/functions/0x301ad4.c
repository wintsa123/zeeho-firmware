// 功能：功能未能确认；可见对 memcpy、time 的调用。
// rea decompile_all
// name: handler_msbc_decoder
// address: 0x301ad4
// body: available
// range: 0x301ad4-0x3021ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handler_msbc_decoder(void *param_1,uint param_2,long param_3)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  time_t tVar6;
  void *pvVar7;
  uint uVar8;
  uint local_658;
  long local_648;
  timeval tStack_640;
  tm local_630;
  char local_5f8 [576];
  undefined1 auStack_3b8 [680];
  uint local_110;
  char local_10c;
  char local_3;
  
  memcpy(auStack_3b8,param_1,0x3b8);
  bVar2 = *(byte *)(param_3 + 1);
  local_648 = 0;
  tVar6 = time((time_t *)0x0);
  if (DAT_0070bce0 == 0) {
    DAT_0070bce8 = DAT_0070bce8 + (ulong)param_2;
    DAT_0070bce0 = tVar6;
  }
  else {
    DAT_0070bce8 = DAT_0070bce8 + (ulong)param_2;
    if (4 < tVar6 - DAT_0070bce0) {
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        pcVar1 = local_5f8 + 0x40;
        local_5f8[0] = '\0';
        local_5f8[1] = '\0';
        local_5f8[2] = '\0';
        local_5f8[3] = '\0';
        local_5f8[4] = '\0';
        local_5f8[5] = '\0';
        local_5f8[6] = '\0';
        local_5f8[7] = '\0';
        local_5f8[8] = '\0';
        local_5f8[9] = '\0';
        local_5f8[10] = '\0';
        local_5f8[0xb] = '\0';
        local_5f8[0xc] = '\0';
        local_5f8[0xd] = '\0';
        local_5f8[0xe] = '\0';
        local_5f8[0xf] = '\0';
        local_5f8[0x10] = '\0';
        local_5f8[0x11] = '\0';
        local_5f8[0x12] = '\0';
        local_5f8[0x13] = '\0';
        local_5f8[0x14] = '\0';
        local_5f8[0x15] = '\0';
        local_5f8[0x16] = '\0';
        local_5f8[0x17] = '\0';
        local_5f8[0x18] = '\0';
        local_5f8[0x19] = '\0';
        local_5f8[0x1a] = '\0';
        local_5f8[0x1b] = '\0';
        local_5f8[0x1c] = '\0';
        local_5f8[0x1d] = '\0';
        local_5f8[0x1e] = '\0';
        local_5f8[0x1f] = '\0';
        local_5f8[0x20] = '\0';
        local_5f8[0x21] = '\0';
        local_5f8[0x22] = '\0';
        local_5f8[0x23] = '\0';
        local_5f8[0x24] = '\0';
        local_5f8[0x25] = '\0';
        local_5f8[0x26] = '\0';
        local_5f8[0x27] = '\0';
        local_5f8[0x28] = '\0';
        local_5f8[0x29] = '\0';
        local_5f8[0x2a] = '\0';
        local_5f8[0x2b] = '\0';
        local_5f8[0x2c] = '\0';
        local_5f8[0x2d] = '\0';
        local_5f8[0x2e] = '\0';
        local_5f8[0x2f] = '\0';
        local_5f8[0x30] = '\0';
        local_5f8[0x31] = '\0';
        local_5f8[0x32] = '\0';
        local_5f8[0x33] = '\0';
        local_5f8[0x34] = '\0';
        local_5f8[0x35] = '\0';
        local_5f8[0x36] = '\0';
        local_5f8[0x37] = '\0';
        local_5f8[0x38] = '\0';
        local_5f8[0x39] = '\0';
        local_5f8[0x3a] = '\0';
        local_5f8[0x3b] = '\0';
        local_5f8[0x3c] = '\0';
        local_5f8[0x3d] = '\0';
        local_5f8[0x3e] = '\0';
        local_5f8[0x3f] = '\0';
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_640,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_640.tv_sec,&local_630);
        snprintf(local_5f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_630.tm_year + 0x76c,
                 local_630.tm_mon + 1,local_630.tm_mday,local_630.tm_hour,local_630.tm_min,
                 local_630.tm_sec,tStack_640.tv_usec / 1000);
        lVar3 = 0;
        if (tVar6 - DAT_0070bce0 != 0) {
          lVar3 = DAT_0070bce8 / (tVar6 - DAT_0070bce0);
        }
        fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",local_5f8,"goc Stack","msbc_in_data",
                lVar3,param_2,"\n");
        lVar3 = 0;
        if (tVar6 - DAT_0070bce0 != 0) {
          lVar3 = DAT_0070bce8 / (tVar6 - DAT_0070bce0);
        }
        snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",local_5f8,"goc Stack",
                 "msbc_in_data",lVar3,param_2);
        printf_file_limit_size(pcVar1);
      }
      DAT_0070bce8 = 0;
      DAT_0070bce0 = tVar6;
    }
  }
  if (local_10c == -1) {
LAB_00301d04:
    iVar5 = sbc_decode(sbc_decoder,param_3 + 2,0x3a,&DAT_0070bcf0,0xf0,&local_648);
    if (0 < iVar5) {
      if (local_3 == '\0') goto LAB_00301d3c;
LAB_00301dac:
      Msbc_PLC_good_frame(msbc_plc_state,&DAT_0070bcf0,&DAT_0070bed0);
      memcpy(&DAT_0070c0b0,&DAT_0070bed0,0xf0);
LAB_00301d50:
      gbts_apm_speaker_in(16000,1,&DAT_0070c0b0,0xf0);
      goto LAB_00301d68;
    }
    if (local_3 == '\0') goto LAB_00301d68;
  }
  else {
    uVar8 = local_110 + 1;
    while( true ) {
      if ((100 < local_648) ||
         (*(ushort *)((long)&btui_msbc_h2 + (ulong)(uVar8 & 3) * 2) >> 0xc == (ushort)(bVar2 >> 4)))
      break;
      uVar8 = uVar8 + 1;
    }
    if (local_110 + 1 == uVar8) goto LAB_00301d04;
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      pcVar1 = local_5f8 + 0x40;
      local_5f8[0] = '\0';
      local_5f8[1] = '\0';
      local_5f8[2] = '\0';
      local_5f8[3] = '\0';
      local_5f8[4] = '\0';
      local_5f8[5] = '\0';
      local_5f8[6] = '\0';
      local_5f8[7] = '\0';
      local_5f8[8] = '\0';
      local_5f8[9] = '\0';
      local_5f8[10] = '\0';
      local_5f8[0xb] = '\0';
      local_5f8[0xc] = '\0';
      local_5f8[0xd] = '\0';
      local_5f8[0xe] = '\0';
      local_5f8[0xf] = '\0';
      local_5f8[0x10] = '\0';
      local_5f8[0x11] = '\0';
      local_5f8[0x12] = '\0';
      local_5f8[0x13] = '\0';
      local_5f8[0x14] = '\0';
      local_5f8[0x15] = '\0';
      local_5f8[0x16] = '\0';
      local_5f8[0x17] = '\0';
      local_5f8[0x18] = '\0';
      local_5f8[0x19] = '\0';
      local_5f8[0x1a] = '\0';
      local_5f8[0x1b] = '\0';
      local_5f8[0x1c] = '\0';
      local_5f8[0x1d] = '\0';
      local_5f8[0x1e] = '\0';
      local_5f8[0x1f] = '\0';
      local_5f8[0x20] = '\0';
      local_5f8[0x21] = '\0';
      local_5f8[0x22] = '\0';
      local_5f8[0x23] = '\0';
      local_5f8[0x24] = '\0';
      local_5f8[0x25] = '\0';
      local_5f8[0x26] = '\0';
      local_5f8[0x27] = '\0';
      local_5f8[0x28] = '\0';
      local_5f8[0x29] = '\0';
      local_5f8[0x2a] = '\0';
      local_5f8[0x2b] = '\0';
      local_5f8[0x2c] = '\0';
      local_5f8[0x2d] = '\0';
      local_5f8[0x2e] = '\0';
      local_5f8[0x2f] = '\0';
      local_5f8[0x30] = '\0';
      local_5f8[0x31] = '\0';
      local_5f8[0x32] = '\0';
      local_5f8[0x33] = '\0';
      local_5f8[0x34] = '\0';
      local_5f8[0x35] = '\0';
      local_5f8[0x36] = '\0';
      local_5f8[0x37] = '\0';
      local_5f8[0x38] = '\0';
      local_5f8[0x39] = '\0';
      local_5f8[0x3a] = '\0';
      local_5f8[0x3b] = '\0';
      local_5f8[0x3c] = '\0';
      local_5f8[0x3d] = '\0';
      local_5f8[0x3e] = '\0';
      local_5f8[0x3f] = '\0';
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_640,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_640.tv_sec,&local_630);
      snprintf(local_5f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_630.tm_year + 0x76c,
               local_630.tm_mon + 1,local_630.tm_mday,local_630.tm_hour,local_630.tm_min,
               local_630.tm_sec,tStack_640.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : lost frame: %d, may use the plc function%s",local_5f8,
              "goc Stack",uVar8 - local_110,"\n");
      snprintf(pcVar1,0x200,"[%s]: [E][%s] : lost frame: %d, may use the plc function",local_5f8,
               "goc Stack",uVar8 - local_110);
      printf_file_limit_size(pcVar1);
    }
    if (local_3 == '\0') {
      iVar5 = sbc_decode(sbc_decoder,param_3 + 2,0x3a,&DAT_0070bcf0,0xf0,&local_648);
      if (iVar5 < 1) goto LAB_00301d68;
LAB_00301d3c:
      memcpy(&DAT_0070c0b0,&DAT_0070bcf0,0xf0);
      goto LAB_00301d50;
    }
    local_658 = ~local_110 + uVar8 & 0xff;
    if ((~local_110 + uVar8 & 0xff) != 0) {
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        sbc_decode(sbc_decoder,indices0,0x3a,&DAT_0070bcf0,0xf0,&local_648);
        Msbc_PLC_bad_frame(msbc_plc_state,&DAT_0070bcf0,&DAT_0070bed0);
        pvVar7 = memcpy(&DAT_0070c0b0,&DAT_0070bed0,0xf0);
        gbts_apm_speaker_in(16000,1,pvVar7,0xf0);
      } while (uVar8 != local_658);
    }
    iVar5 = sbc_decode(sbc_decoder,param_3 + 2,0x3a,&DAT_0070bcf0,0xf0,&local_648);
    if (0 < iVar5) goto LAB_00301dac;
  }
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
    pcVar1 = local_5f8 + 0x40;
    local_5f8[0] = '\0';
    local_5f8[1] = '\0';
    local_5f8[2] = '\0';
    local_5f8[3] = '\0';
    local_5f8[4] = '\0';
    local_5f8[5] = '\0';
    local_5f8[6] = '\0';
    local_5f8[7] = '\0';
    local_5f8[8] = '\0';
    local_5f8[9] = '\0';
    local_5f8[10] = '\0';
    local_5f8[0xb] = '\0';
    local_5f8[0xc] = '\0';
    local_5f8[0xd] = '\0';
    local_5f8[0xe] = '\0';
    local_5f8[0xf] = '\0';
    local_5f8[0x10] = '\0';
    local_5f8[0x11] = '\0';
    local_5f8[0x12] = '\0';
    local_5f8[0x13] = '\0';
    local_5f8[0x14] = '\0';
    local_5f8[0x15] = '\0';
    local_5f8[0x16] = '\0';
    local_5f8[0x17] = '\0';
    local_5f8[0x18] = '\0';
    local_5f8[0x19] = '\0';
    local_5f8[0x1a] = '\0';
    local_5f8[0x1b] = '\0';
    local_5f8[0x1c] = '\0';
    local_5f8[0x1d] = '\0';
    local_5f8[0x1e] = '\0';
    local_5f8[0x1f] = '\0';
    local_5f8[0x20] = '\0';
    local_5f8[0x21] = '\0';
    local_5f8[0x22] = '\0';
    local_5f8[0x23] = '\0';
    local_5f8[0x24] = '\0';
    local_5f8[0x25] = '\0';
    local_5f8[0x26] = '\0';
    local_5f8[0x27] = '\0';
    local_5f8[0x28] = '\0';
    local_5f8[0x29] = '\0';
    local_5f8[0x2a] = '\0';
    local_5f8[0x2b] = '\0';
    local_5f8[0x2c] = '\0';
    local_5f8[0x2d] = '\0';
    local_5f8[0x2e] = '\0';
    local_5f8[0x2f] = '\0';
    local_5f8[0x30] = '\0';
    local_5f8[0x31] = '\0';
    local_5f8[0x32] = '\0';
    local_5f8[0x33] = '\0';
    local_5f8[0x34] = '\0';
    local_5f8[0x35] = '\0';
    local_5f8[0x36] = '\0';
    local_5f8[0x37] = '\0';
    local_5f8[0x38] = '\0';
    local_5f8[0x39] = '\0';
    local_5f8[0x3a] = '\0';
    local_5f8[0x3b] = '\0';
    local_5f8[0x3c] = '\0';
    local_5f8[0x3d] = '\0';
    local_5f8[0x3e] = '\0';
    local_5f8[0x3f] = '\0';
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_640,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_640.tv_sec,&local_630);
    snprintf(local_5f8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_630.tm_year + 0x76c,
             local_630.tm_mon + 1,local_630.tm_mday,local_630.tm_hour,local_630.tm_min,
             local_630.tm_sec,tStack_640.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : msbc decode fail! May use PLC function%s",local_5f8,"goc Stack"
            ,"\n");
    snprintf(pcVar1,0x200,"[%s]: [E][%s] : msbc decode fail! May use PLC function",local_5f8,
             "goc Stack");
    printf_file_limit_size(pcVar1);
  }
  sbc_decode(sbc_decoder,indices0,0x3a,&DAT_0070bcf0,0xf0,&local_648);
  Msbc_PLC_bad_frame(msbc_plc_state,&DAT_0070bcf0,&DAT_0070bed0);
  memcpy(&DAT_0070c0b0,&DAT_0070bed0,0xf0);
  gbts_apm_speaker_in(16000,1,&DAT_0070c0b0,0xf0);
LAB_00301d68:
  CsrPmemFree(param_3);
  return;
}

