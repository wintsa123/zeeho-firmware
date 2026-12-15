// 功能：处理 HfAudioConnectInd。
// rea decompile_all
// name: handleHfAudioConnectInd
// address: 0x314dd8
// body: available
// range: 0x314dd8-0x315a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efa00 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleHfAudioConnectInd(long param_1)

{
  char *pcVar1;
  long lVar2;
  int iVar3;
  code *pcVar4;
  FILE *pFVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  long lVar11;
  char *pcVar12;
  char *pcVar13;
  FILE *param0;
  long lVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar2 = hfAppInstData;
  bVar6 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  if (bVar6 == 0xff) {
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 0 < iVar8)) {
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
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s unknown connection%s",local_240,"goc Stack",
              "handleHfAudioConnectInd","\n");
      snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s unknown connection",local_240,"goc Stack",
               "handleHfAudioConnectInd");
      printf_file_limit_size(pcVar1);
    }
  }
  else {
    cVar7 = ap_is_log_enable();
    uVar15 = (uint)bVar6;
    if ((cVar7 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
      lVar17 = (long)(int)uVar15;
    }
    else {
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
      lVar17 = (long)(int)(uint)bVar6;
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      if (hfAppInstData + lVar17 * 0x3b8 == -0xc) {
        pcVar4 = (code *)PTR_006efa00;
        lVar14 = (*pcVar4)(&PTR_006efa00);
        lVar16 = tpidr_el0;
        builtin_strncpy((char *)(lVar16 + lVar14),"null",4);
        builtin_strncpy((char *)(lVar16 + lVar14 + 1),"ull",4);
      }
      else {
        lVar16 = tpidr_el0;
        pcVar12 = "%04X%02X%06X";
        lVar14 = hfAppInstData + (ulong)bVar6 * 0x3b8;
        pcVar4 = (code *)PTR_006efa00;
        lVar11 = (*pcVar4)(&PTR_006efa00);
        snprintf((char *)(lVar16 + lVar11),0x14,pcVar12,(ulong)*(ushort *)(lVar14 + 0x12),
                 (ulong)*(byte *)(lVar14 + 0x10),(ulong)*(uint *)(lVar14 + 0xc));
      }
      pcVar13 = "DE_HIDH_NOT_READY";
      pcVar4 = (code *)PTR_006efa00;
      lVar14 = (*pcVar4)(&PTR_006efa00);
      pcVar12 = (char *)(lVar16 + lVar14);
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s result:%d airMode=%d%s",local_240,"goc Stack",
              "handleHfAudioConnectInd",pcVar12,(uint)*(ushort *)(param_1 + 0x14),
              (uint)*(byte *)(param_1 + 0x12),pcVar13 + 0x798);
      if (hfAppInstData + lVar17 * 0x3b8 == -0xc) {
        builtin_strncpy(pcVar12,"null",5);
      }
      else {
        lVar14 = hfAppInstData + (ulong)bVar6 * 0x3b8;
        snprintf(pcVar12,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar14 + 0x12),
                 (uint)*(byte *)(lVar14 + 0x10),*(uint *)(lVar14 + 0xc));
      }
      uVar10 = (uint)*(ushort *)(param_1 + 0x14);
      pcVar12 = "goc Stack";
      pcVar13 = "_this";
      pcVar4 = (code *)PTR_006efa00;
      lVar14 = (*pcVar4)(&PTR_006efa00);
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s addr:%s result:%d airMode=%d",local_240,pcVar12,
               pcVar13 + 0x2f0,(char *)(lVar16 + lVar14),uVar10,(uint)*(byte *)(param_1 + 0x12));
      printf_file_limit_size(pcVar1);
    }
    lVar14 = lVar17 * 0x3b8;
    lVar16 = hfAppInstData + lVar14;
    *(undefined1 *)(lVar16 + 0x3bc) = 0;
    *(undefined1 *)(lVar16 + 0x15) = *(undefined1 *)(param_1 + 0x12);
    if (*(char *)(param_1 + 0x12) == '\x03') {
      ap_send_sco_state(lVar2 + lVar14 + 0xc,2);
      cVar7 = ap_is_use_i2s();
      if (cVar7 == '\0') {
        lVar2 = hfAppInstData + lVar14;
        *(undefined1 *)(lVar2 + 0x273) = 0;
        *(undefined1 *)(lVar2 + 700) = 0;
        *(undefined8 *)(lVar2 + 0x274) = 0;
        *(undefined8 *)(lVar2 + 0x27c) = 0;
        *(undefined8 *)(lVar2 + 0x284) = 0;
        *(undefined8 *)(lVar2 + 0x28c) = 0;
        lVar16 = hfAppInstData;
        *(undefined8 *)(lVar2 + 0x294) = 0;
        *(undefined8 *)(lVar2 + 0x29c) = 0;
        *(undefined8 *)(lVar2 + 0x2a4) = 0;
        *(undefined4 *)(lVar2 + 0x2ac) = 0;
        memset((void *)(lVar16 + lVar14 + 0x2bd),0,0xf0);
        lVar2 = hfAppInstData + lVar14;
        *(undefined1 *)(lVar2 + 0x2b4) = 0xff;
        *(undefined4 *)(lVar2 + 0x2b0) = 0;
        *(undefined4 *)(lVar2 + 0x3b0) = 0;
        *(undefined1 *)(lVar2 + 0x3b4) = 0;
        uVar9 = msbc_queue_init(handler_msbc_decoder);
        *(undefined4 *)(lVar2 + 0x2b8) = uVar9;
        lVar2 = hfAppInstData + lVar14;
        uVar9 = msbc_queue_init(handler_msbc_encoder);
        *(undefined4 *)(lVar2 + 0x3b8) = uVar9;
        cVar7 = ap_is_log_enable();
        if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : %s pcm_dec_qid:%d pcm_enc_qid:%d%s",local_240,"goc Stack"
                  ,"handleHfAudioConnectInd",*(int *)(hfAppInstData + lVar14 + 0x2b8),
                  *(int *)(hfAppInstData + lVar14 + 0x3b8),"\n");
          snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s pcm_dec_qid:%d pcm_enc_qid:%d",local_240,
                   "goc Stack","handleHfAudioConnectInd",*(int *)(hfAppInstData + lVar14 + 0x2b8),
                   *(int *)(hfAppInstData + lVar14 + 0x3b8));
          printf_file_limit_size(pcVar1);
        }
        sbc_init_msbc(sbc_decoder,0);
        sbc_init_msbc(sbc_encoder,0);
      }
    }
    else {
      ap_send_sco_state(lVar2 + lVar14 + 0xc,1);
    }
    lVar2 = hfAppInstData + lVar17 * 0x3b8;
    if (*(int *)(lVar2 + 0x254) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(lVar2 + 0x254),0,0);
      *(undefined4 *)(hfAppInstData + lVar17 * 0x3b8 + 0x254) = 0;
    }
    cVar7 = ap_is_log_enable();
    if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      pFVar5 = _stdout;
      iVar8 = CsrTimeGet(0);
      lVar2 = hfAppInstData + lVar17 * 0x3b8;
      fprintf(pFVar5,"[%s]: [I][%s] : tuntime:%d,isCallDialByCar:%d,heldstatues:%d%s",local_240,
              "goc Stack",iVar8 - *(int *)(lVar2 + 0x120),(uint)*(byte *)(lVar2 + 0x268),
              *(int *)(lVar2 + 300),"\n");
      iVar8 = CsrTimeGet(0);
      lVar2 = hfAppInstData + lVar17 * 0x3b8;
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : tuntime:%d,isCallDialByCar:%d,heldstatues:%d",local_240
               ,"goc Stack",iVar8 - *(int *)(lVar2 + 0x120),(uint)*(byte *)(lVar2 + 0x268),
               *(int *)(lVar2 + 300));
      printf_file_limit_size(pcVar1);
    }
    iVar8 = CsrTimeGet(0);
    lVar2 = hfAppInstData + lVar17 * 0x3b8;
    if (((((uint)(iVar8 - *(int *)(lVar2 + 0x120)) < 1000000) && (*(int *)(lVar2 + 0x11c) == 1)) &&
        (*(char *)(lVar2 + 0x268) != '\0')) && (*(int *)(lVar2 + 300) == 0)) {
      if (*(int *)(lVar2 + 0x124) == 0) {
        uVar9 = 2;
        if (*(char *)(lVar2 + 0x1b9) != '\0') {
          uVar9 = 1;
        }
        hfp_sco_tun_by_answer_type(uVar9,uVar15);
      }
      else {
        hfp_sco_tun_by_answer_type(*(int *)(lVar2 + 0x124),uVar15);
      }
    }
    if (*(int *)(param_1 + 0x14) == 0x100000) {
      cVar7 = ap_is_log_enable();
      if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        pFVar5 = _stdout;
        iVar8 = *(int *)(hfAppInstData + lVar17 * 0x3b8 + 0x124);
        iVar3 = *(int *)(profile_config_logcal_setting + 0x19c);
        uVar10 = hfp_get_active_call();
        fprintf(pFVar5,"[%s]: [I][%s] : callsetup_status:%d,goc_config_playPhoneBell:%d,call:%d%s",
                local_240,"goc Stack",iVar8,iVar3,uVar10 & 0xff,"\n");
        iVar8 = *(int *)(profile_config_logcal_setting + 0x19c);
        iVar3 = *(int *)(hfAppInstData + lVar17 * 0x3b8 + 0x124);
        uVar10 = hfp_get_active_call();
        snprintf(pcVar1,0x200,
                 "[%s]: [I][%s] : callsetup_status:%d,goc_config_playPhoneBell:%d,call:%d",local_240
                 ,"goc Stack",iVar3,iVar8,uVar10 & 0xff);
        printf_file_limit_size(pcVar1);
      }
      lVar2 = hfAppInstData;
      uVar9 = CsrTimeGet(0);
      iVar8 = *(int *)(hfAppInstData + lVar17 * 0x3b8 + 0x124);
      *(undefined4 *)(lVar2 + lVar17 * 0x3b8 + 0x248) = uVar9;
      if (((iVar8 == 1) && (*(int *)(profile_config_logcal_setting + 0x19c) == 0)) &&
         (cVar7 = hfp_get_active_call(), cVar7 == -1)) {
        cVar7 = ap_is_log_enable();
        if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : play local ring%s",local_240,"goc Stack","\n");
          snprintf(pcVar1,0x200,"[%s]: [I][%s] : play local ring",local_240,"goc Stack");
          printf_file_limit_size(pcVar1);
        }
      }
      else {
        cVar7 = ap_is_log_enable();
        if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
          gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_288.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : play phone voice%s",local_240,"goc Stack","\n");
          snprintf(pcVar1,0x200,"[%s]: [I][%s] : play phone voice",local_240,"goc Stack");
          printf_file_limit_size(pcVar1);
        }
        handle_delay_start_apm_audio(uVar15,0);
      }
    }
  }
  return;
}

