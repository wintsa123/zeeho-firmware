// 功能：处理 PacAbortCfm。
// rea decompile_all
// name: handlePacAbortCfm
// address: 0x34b73c
// body: available
// range: 0x34b73c-0x34c3e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f51a0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handlePacAbortCfm(void)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  code *pcVar6;
  char *pcVar7;
  ulong uVar8;
  FILE *param0;
  undefined1 auVar9 [16];
  timeval tStack_348;
  tm local_338;
  tm local_300;
  undefined8 uStack_2c8;
  char local_2c0 [192];
  char acStack_200 [512];
  
  lVar3 = pbapAppInstData;
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    local_2c0[0x20] = '\0';
    local_2c0[0x21] = '\0';
    local_2c0[0x22] = '\0';
    local_2c0[0x23] = '\0';
    local_2c0[0x24] = '\0';
    local_2c0[0x25] = '\0';
    local_2c0[0x26] = '\0';
    local_2c0[0x27] = '\0';
    local_2c0[0x28] = '\0';
    local_2c0[0x29] = '\0';
    local_2c0[0x2a] = '\0';
    local_2c0[0x2b] = '\0';
    local_2c0[0x2c] = '\0';
    local_2c0[0x2d] = '\0';
    local_2c0[0x2e] = '\0';
    local_2c0[0x2f] = '\0';
    local_2c0[0] = '\0';
    local_2c0[1] = '\0';
    local_2c0[2] = '\0';
    local_2c0[3] = '\0';
    local_2c0[4] = '\0';
    local_2c0[5] = '\0';
    local_2c0[6] = '\0';
    local_2c0[7] = '\0';
    local_2c0[8] = '\0';
    local_2c0[9] = '\0';
    local_2c0[10] = '\0';
    local_2c0[0xb] = '\0';
    local_2c0[0xc] = '\0';
    local_2c0[0xd] = '\0';
    local_2c0[0xe] = '\0';
    local_2c0[0xf] = '\0';
    local_2c0[0x10] = '\0';
    local_2c0[0x11] = '\0';
    local_2c0[0x12] = '\0';
    local_2c0[0x13] = '\0';
    local_2c0[0x14] = '\0';
    local_2c0[0x15] = '\0';
    local_2c0[0x16] = '\0';
    local_2c0[0x17] = '\0';
    local_2c0[0x18] = '\0';
    local_2c0[0x19] = '\0';
    local_2c0[0x1a] = '\0';
    local_2c0[0x1b] = '\0';
    local_2c0[0x1c] = '\0';
    local_2c0[0x1d] = '\0';
    local_2c0[0x1e] = '\0';
    local_2c0[0x1f] = '\0';
    local_2c0[0x30] = '\0';
    local_2c0[0x31] = '\0';
    local_2c0[0x32] = '\0';
    local_2c0[0x33] = '\0';
    local_2c0[0x34] = '\0';
    local_2c0[0x35] = '\0';
    local_2c0[0x36] = '\0';
    local_2c0[0x37] = '\0';
    local_2c0[0x38] = '\0';
    local_2c0[0x39] = '\0';
    local_2c0[0x3a] = '\0';
    local_2c0[0x3b] = '\0';
    local_2c0[0x3c] = '\0';
    local_2c0[0x3d] = '\0';
    local_2c0[0x3e] = '\0';
    local_2c0[0x3f] = '\0';
    memset(acStack_200,0,0x200);
    gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_338,&local_300);
    snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
             local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
             local_300.tm_sec,CONCAT44(local_338.tm_mday,local_338.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",local_2c0,"goc Stack","handlePacAbortCfm","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",local_2c0,"goc Stack","handlePacAbortCfm");
    printf_file_limit_size(acStack_200);
  }
  cVar4 = pbap_get_vcard_decode_type();
  if (cVar4 != '\0') {
    pbapQueueSendMsg(0,0,0);
  }
  switch(*(undefined4 *)(lVar3 + 0x40)) {
  case 1:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0] = '\0';
      local_2c0[1] = '\0';
      local_2c0[2] = '\0';
      local_2c0[3] = '\0';
      local_2c0[4] = '\0';
      local_2c0[5] = '\0';
      local_2c0[6] = '\0';
      local_2c0[7] = '\0';
      local_2c0[8] = '\0';
      local_2c0[9] = '\0';
      local_2c0[10] = '\0';
      local_2c0[0xb] = '\0';
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,CONCAT44(local_338.tm_mday,local_338.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : phone mem total:%d%s",local_2c0,"goc Stack",
              *(int *)(lVar3 + 0x48),"\n");
      uVar2 = *(uint *)(lVar3 + 0x48);
      pcVar7 = "[%s]: [I][%s] : phone mem total:%d";
LAB_0034bd80:
      snprintf(acStack_200,0x200,pcVar7,local_2c0,"goc Stack",(ulong)uVar2);
      printf_file_limit_size(acStack_200);
    }
    goto LAB_0034bc5c;
  case 2:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0] = '\0';
      local_2c0[1] = '\0';
      local_2c0[2] = '\0';
      local_2c0[3] = '\0';
      local_2c0[4] = '\0';
      local_2c0[5] = '\0';
      local_2c0[6] = '\0';
      local_2c0[7] = '\0';
      local_2c0[8] = '\0';
      local_2c0[9] = '\0';
      local_2c0[10] = '\0';
      local_2c0[0xb] = '\0';
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,CONCAT44(local_338.tm_mday,local_338.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : phone sim total:%d%s",local_2c0,"goc Stack",
              *(int *)(lVar3 + 0x48),"\n");
      uVar2 = *(uint *)(lVar3 + 0x48);
      pcVar7 = "[%s]: [I][%s] : phone sim total:%d";
      goto LAB_0034bd80;
    }
LAB_0034bc5c:
    pcVar6 = ap_send_phone_book_cancel;
    if (ap_send_phone_book_cancel == (code *)0x0) {
      ap_send_phone_book_done();
      goto LAB_0034b79c;
    }
    goto LAB_0034bb20;
  case 3:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0] = '\0';
      local_2c0[1] = '\0';
      local_2c0[2] = '\0';
      local_2c0[3] = '\0';
      local_2c0[4] = '\0';
      local_2c0[5] = '\0';
      local_2c0[6] = '\0';
      local_2c0[7] = '\0';
      local_2c0[8] = '\0';
      local_2c0[9] = '\0';
      local_2c0[10] = '\0';
      local_2c0[0xb] = '\0';
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,CONCAT44(local_338.tm_mday,local_338.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : phone dialed total:%d%s",local_2c0,"goc Stack",
              *(int *)(lVar3 + 0x48),"\n");
      uVar8 = (ulong)*(uint *)(lVar3 + 0x48);
      pcVar7 = "[%s]: [I][%s] : phone dialed total:%d";
LAB_0034bc38:
      snprintf(acStack_200,0x200,pcVar7,local_2c0,"goc Stack",uVar8);
      printf_file_limit_size(acStack_200);
    }
    break;
  case 4:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0] = '\0';
      local_2c0[1] = '\0';
      local_2c0[2] = '\0';
      local_2c0[3] = '\0';
      local_2c0[4] = '\0';
      local_2c0[5] = '\0';
      local_2c0[6] = '\0';
      local_2c0[7] = '\0';
      local_2c0[8] = '\0';
      local_2c0[9] = '\0';
      local_2c0[10] = '\0';
      local_2c0[0xb] = '\0';
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,CONCAT44(local_338.tm_mday,local_338.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : phone missed total:%d%s",local_2c0,"goc Stack",
              *(int *)(lVar3 + 0x48),"\n");
      uVar8 = (ulong)*(uint *)(lVar3 + 0x48);
      pcVar7 = "[%s]: [I][%s] : phone missed total:%d";
      goto LAB_0034bc38;
    }
    break;
  case 5:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0] = '\0';
      local_2c0[1] = '\0';
      local_2c0[2] = '\0';
      local_2c0[3] = '\0';
      local_2c0[4] = '\0';
      local_2c0[5] = '\0';
      local_2c0[6] = '\0';
      local_2c0[7] = '\0';
      local_2c0[8] = '\0';
      local_2c0[9] = '\0';
      local_2c0[10] = '\0';
      local_2c0[0xb] = '\0';
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,CONCAT44(local_338.tm_mday,local_338.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : phone received total:%d%s",local_2c0,"goc Stack",
              *(int *)(lVar3 + 0x48),"\n");
      uVar8 = (ulong)*(uint *)(lVar3 + 0x48);
      pcVar7 = "[%s]: [I][%s] : phone received total:%d";
      goto LAB_0034bc38;
    }
    break;
  case 6:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0] = '\0';
      local_2c0[1] = '\0';
      local_2c0[2] = '\0';
      local_2c0[3] = '\0';
      local_2c0[4] = '\0';
      local_2c0[5] = '\0';
      local_2c0[6] = '\0';
      local_2c0[7] = '\0';
      local_2c0[8] = '\0';
      local_2c0[9] = '\0';
      local_2c0[10] = '\0';
      local_2c0[0xb] = '\0';
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,CONCAT44(local_338.tm_mday,local_338.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : phone all total:%d%s",local_2c0,"goc Stack",
              *(int *)(lVar3 + 0x48),"\n");
      uVar8 = (ulong)*(uint *)(lVar3 + 0x48);
      pcVar7 = "[%s]: [I][%s] : phone all total:%d";
      goto LAB_0034bc38;
    }
    break;
  default:
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      local_2c0[0x20] = '\0';
      local_2c0[0x21] = '\0';
      local_2c0[0x22] = '\0';
      local_2c0[0x23] = '\0';
      local_2c0[0x24] = '\0';
      local_2c0[0x25] = '\0';
      local_2c0[0x26] = '\0';
      local_2c0[0x27] = '\0';
      local_2c0[0x28] = '\0';
      local_2c0[0x29] = '\0';
      local_2c0[0x2a] = '\0';
      local_2c0[0x2b] = '\0';
      local_2c0[0x2c] = '\0';
      local_2c0[0x2d] = '\0';
      local_2c0[0x2e] = '\0';
      local_2c0[0x2f] = '\0';
      local_2c0[0] = '\0';
      local_2c0[1] = '\0';
      local_2c0[2] = '\0';
      local_2c0[3] = '\0';
      local_2c0[4] = '\0';
      local_2c0[5] = '\0';
      local_2c0[6] = '\0';
      local_2c0[7] = '\0';
      local_2c0[8] = '\0';
      local_2c0[9] = '\0';
      local_2c0[10] = '\0';
      local_2c0[0xb] = '\0';
      local_2c0[0xc] = '\0';
      local_2c0[0xd] = '\0';
      local_2c0[0xe] = '\0';
      local_2c0[0xf] = '\0';
      local_2c0[0x10] = '\0';
      local_2c0[0x11] = '\0';
      local_2c0[0x12] = '\0';
      local_2c0[0x13] = '\0';
      local_2c0[0x14] = '\0';
      local_2c0[0x15] = '\0';
      local_2c0[0x16] = '\0';
      local_2c0[0x17] = '\0';
      local_2c0[0x18] = '\0';
      local_2c0[0x19] = '\0';
      local_2c0[0x1a] = '\0';
      local_2c0[0x1b] = '\0';
      local_2c0[0x1c] = '\0';
      local_2c0[0x1d] = '\0';
      local_2c0[0x1e] = '\0';
      local_2c0[0x1f] = '\0';
      local_2c0[0x30] = '\0';
      local_2c0[0x31] = '\0';
      local_2c0[0x32] = '\0';
      local_2c0[0x33] = '\0';
      local_2c0[0x34] = '\0';
      local_2c0[0x35] = '\0';
      local_2c0[0x36] = '\0';
      local_2c0[0x37] = '\0';
      local_2c0[0x38] = '\0';
      local_2c0[0x39] = '\0';
      local_2c0[0x3a] = '\0';
      local_2c0[0x3b] = '\0';
      local_2c0[0x3c] = '\0';
      local_2c0[0x3d] = '\0';
      local_2c0[0x3e] = '\0';
      local_2c0[0x3f] = '\0';
      memset(acStack_200,0,0x200);
      gettimeofday((timeval *)&local_338,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_338,&local_300);
      snprintf(local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_300.tm_year + 0x76c,
               local_300.tm_mon + 1,local_300.tm_mday,local_300.tm_hour,local_300.tm_min,
               local_300.tm_sec,CONCAT44(local_338.tm_mday,local_338.tm_hour) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s unknown type:%d%s",local_2c0,"goc Stack",
              "handlePacAbortCfm",*(int *)(lVar3 + 0x40),"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s unknown type:%d",local_2c0,"goc Stack",
               "handlePacAbortCfm",*(int *)(lVar3 + 0x40));
      printf_file_limit_size(acStack_200);
    }
    goto LAB_0034b79c;
  }
  pcVar6 = ap_send_calllog_cancel;
  if (ap_send_calllog_cancel == (code *)0x0) {
    ap_send_calllog_done(lVar3 + 0xc);
  }
  else {
LAB_0034bb20:
    (*pcVar6)(lVar3 + 0xc);
  }
LAB_0034b79c:
  *(undefined4 *)(lVar3 + 0x48) = 0;
  *(undefined4 *)(lVar3 + 0x40) = 0;
  *(undefined1 *)(lVar3 + 0x1c) = 2;
  g_vcard_Index = 0;
  vcard_clear();
  if ((*(int *)(lVar3 + 0x14) != 0) || ((*(uint *)(lVar3 + 0x18) & 0xffff00ff) != 0)) {
    lVar1 = lVar3 + 0x14;
    cVar4 = CsrBtScDbRead(lVar1,local_2c0);
    if (cVar4 == '\0') {
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        local_300.tm_sec = 0;
        local_300.tm_min = 0;
        local_300.tm_hour = 0;
        local_300.tm_mday = 0;
        local_300.tm_mon = 0;
        local_300.tm_year = 0;
        local_300.tm_wday = 0;
        local_300.tm_yday = 0;
        local_300.tm_isdst = 0;
        local_300._36_4_ = 0;
        local_300.tm_gmtoff = 0;
        local_300.tm_zone = (char *)0x0;
        uStack_2c8 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
        lVar1 = tpidr_el0;
        localtime_r(&tStack_348.tv_sec,&local_338);
        snprintf((char *)&local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_338.tm_year + 0x76c,local_338.tm_mon + 1,local_338.tm_mday,local_338.tm_hour,
                 local_338.tm_min,local_338.tm_sec,tStack_348.tv_usec / 1000);
        pcVar6 = (code *)PTR_006f51a0;
        auVar9 = (*pcVar6)(&PTR_006f51a0,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
        pcVar7 = (char *)(lVar1 + auVar9._0_8_);
        param0 = (FILE *)**(undefined8 **)(auVar9._8_8_ + 0xf88);
        snprintf(pcVar7,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar3 + 0x1a),
                 (uint)*(byte *)(lVar3 + 0x18),*(uint *)(lVar3 + 0x14));
        fprintf(param0,"[%s]: [I][%s] : pbap scdb not found %s,abort download:%d%s",
                (char *)&local_300,"goc Stack",pcVar7,*(int *)(lVar3 + 0x44),"\n");
        snprintf(pcVar7,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar3 + 0x1a),
                 (uint)*(byte *)(lVar3 + 0x18),*(uint *)(lVar3 + 0x14));
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : pbap scdb not found %s,abort download:%d",
                 (char *)&local_300,"goc Stack",pcVar7,*(int *)(lVar3 + 0x44));
        printf_file_limit_size(acStack_200);
      }
    }
    else {
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
        local_300.tm_sec = 0;
        local_300.tm_min = 0;
        local_300.tm_hour = 0;
        local_300.tm_mday = 0;
        local_300.tm_mon = 0;
        local_300.tm_year = 0;
        local_300.tm_wday = 0;
        local_300.tm_yday = 0;
        local_300.tm_isdst = 0;
        local_300._36_4_ = 0;
        local_300.tm_gmtoff = 0;
        local_300.tm_zone = (char *)0x0;
        uStack_2c8 = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_348.tv_sec,&local_338);
        snprintf((char *)&local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_338.tm_year + 0x76c,local_338.tm_mon + 1,local_338.tm_mday,local_338.tm_hour,
                 local_338.tm_min,local_338.tm_sec,tStack_348.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : will down new device and type%s",(char *)&local_300,
                "goc Stack","\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : will down new device and type",
                 (char *)&local_300,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      if (*(int *)(lVar3 + 0x158) == -1) {
        pbap_download(lVar1,*(undefined4 *)(lVar3 + 0x44));
      }
      else {
        pbap_download_by_offset();
      }
      CsrBtBdAddrZero(lVar1);
      *(undefined4 *)(lVar3 + 0x44) = 0;
    }
  }
  return;
}

