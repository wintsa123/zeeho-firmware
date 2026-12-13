// 功能：处理 mce_line。
// rea decompile_all
// name: handle_mce_line
// address: 0x287b3c
// body: available
// range: 0x287b3c-0x28937f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x287d20 to 0x246790 <EXTERNAL>::strcat (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_mce_line(long param_1)

{
  char cVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  pcVar9 = (char *)(param_1 + 8);
  lVar3 = start_with(pcVar9,"BEGIN:MSG");
  if (lVar3 != 0) {
    *(undefined1 *)(param_1 + 0x5d3) = 1;
    return;
  }
  lVar3 = start_with(pcVar9,"END:MSG");
  if (lVar3 != 0) {
    *(undefined1 *)(param_1 + 0x5d3) = 0;
    return;
  }
  lVar3 = start_with(pcVar9,"BEGIN:BMSG");
  if (lVar3 != 0) {
    map_parse_reset(param_1);
    return;
  }
  lVar3 = start_with(pcVar9,"END:BMSG");
  if (lVar3 != 0) {
    *(undefined1 *)(param_1 + 0x5d3) = 0;
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s%s",local_240,"goc Stack","mce_send_msg","\n");
      snprintf(pcVar9,0x200,"[%s]: [I][%s] : %s",local_240,"goc Stack","mce_send_msg");
      printf_file_limit_size(pcVar9);
    }
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : handle:%s%s",local_240,"goc Stack",(char *)(param_1 + 0x55d),
              "\n");
      snprintf(pcVar9,0x200,"[%s]: [I][%s] : handle:%s",local_240,"goc Stack",
               (char *)(param_1 + 0x55d));
      printf_file_limit_size(pcVar9);
    }
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : time:%s%s",local_240,"goc Stack",(char *)(param_1 + 0x57e),
              "\n");
      snprintf(pcVar9,0x200,"[%s]: [I][%s] : time:%s",local_240,"goc Stack",
               (char *)(param_1 + 0x57e));
      printf_file_limit_size(pcVar9);
    }
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      switch(*(undefined4 *)(param_1 + 0x414)) {
      case 0:
        pcVar8 = "NONE";
        break;
      case 1:
        pcVar8 = "SMS_GSM";
        break;
      case 2:
        pcVar8 = "SMS_CDMA";
        break;
      default:
        pcVar8 = "UNKNOWN";
        break;
      case 4:
        pcVar8 = "EMAIL";
        break;
      case 8:
        pcVar8 = "MMS";
      }
      fprintf(_stdout,"[%s]: [I][%s] : type:%s%s",local_240,"goc Stack",pcVar8,"\n");
      switch(*(undefined4 *)(param_1 + 0x414)) {
      case 0:
        pcVar8 = "NONE";
        break;
      case 1:
        pcVar8 = "SMS_GSM";
        break;
      case 2:
        pcVar8 = "SMS_CDMA";
        break;
      default:
        pcVar8 = "UNKNOWN";
        break;
      case 4:
        pcVar8 = "EMAIL";
        break;
      case 8:
        pcVar8 = "MMS";
      }
      snprintf(pcVar9,0x200,"[%s]: [I][%s] : type:%s",local_240,"goc Stack",pcVar8);
      printf_file_limit_size(pcVar9);
    }
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      switch(*(undefined4 *)(param_1 + 0x40c)) {
      case 1:
        pcVar8 = "8BIT";
        break;
      case 2:
        pcVar8 = "G-7BIT";
        break;
      case 3:
        pcVar8 = "G-7BITEXT";
        break;
      case 4:
        pcVar8 = "G-UCS2";
        break;
      case 5:
        pcVar8 = "G-8BIT";
        break;
      case 6:
        pcVar8 = "C-8BIT";
        break;
      case 7:
        pcVar8 = "C-EPM";
        break;
      case 8:
        pcVar8 = "C-7ASCII";
        break;
      case 9:
        pcVar8 = "C-IA5";
        break;
      case 10:
        pcVar8 = "C-UNICODE";
        break;
      case 0xb:
        pcVar8 = "C-SJIS";
        break;
      case 0xc:
        pcVar8 = "C-KOREAN";
        break;
      case 0xd:
        pcVar8 = "C-LATINHEB";
        break;
      case 0xe:
        pcVar8 = "C-LATIN";
        break;
      default:
        pcVar8 = "UNKNOWN";
      }
      fprintf(_stdout,"[%s]: [I][%s] : encoding:%s%s",local_240,"goc Stack",pcVar8,"\n");
      switch(*(undefined4 *)(param_1 + 0x40c)) {
      case 1:
        pcVar8 = "8BIT";
        break;
      case 2:
        pcVar8 = "G-7BIT";
        break;
      case 3:
        pcVar8 = "G-7BITEXT";
        break;
      case 4:
        pcVar8 = "G-UCS2";
        break;
      case 5:
        pcVar8 = "G-8BIT";
        break;
      case 6:
        pcVar8 = "C-8BIT";
        break;
      case 7:
        pcVar8 = "C-EPM";
        break;
      case 8:
        pcVar8 = "C-7ASCII";
        break;
      case 9:
        pcVar8 = "C-IA5";
        break;
      case 10:
        pcVar8 = "C-UNICODE";
        break;
      case 0xb:
        pcVar8 = "C-SJIS";
        break;
      case 0xc:
        pcVar8 = "C-KOREAN";
        break;
      case 0xd:
        pcVar8 = "C-LATINHEB";
        break;
      case 0xe:
        pcVar8 = "C-LATIN";
        break;
      default:
        pcVar8 = "UNKNOWN";
      }
      snprintf(pcVar9,0x200,"[%s]: [I][%s] : encoding:%s",local_240,"goc Stack",pcVar8);
      printf_file_limit_size(pcVar9);
    }
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      if (*(int *)(param_1 + 0x410) == 0) {
        pcVar8 = "NATIVE";
      }
      else if (*(int *)(param_1 + 0x410) == 1) {
        pcVar8 = "UTF-8";
      }
      else {
        pcVar8 = "UNKNOWN";
      }
      fprintf(_stdout,"[%s]: [I][%s] : charset:%s%s",local_240,"goc Stack",pcVar8,"\n");
      if (*(int *)(param_1 + 0x410) == 0) {
        pcVar8 = "NATIVE";
      }
      else if (*(int *)(param_1 + 0x410) == 1) {
        pcVar8 = "UTF-8";
      }
      else {
        pcVar8 = "UNKNOWN";
      }
      snprintf(pcVar9,0x200,"[%s]: [I][%s] : charset:%s",local_240,"goc Stack",pcVar8);
      printf_file_limit_size(pcVar9);
    }
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : msg_len:%d%s",local_240,"goc Stack",
              (uint)*(byte *)(param_1 + 0x5d1),"\n");
      snprintf(pcVar9,0x200,"[%s]: [I][%s] : msg_len:%d",local_240,"goc Stack",
               (uint)*(byte *)(param_1 + 0x5d1));
      printf_file_limit_size(pcVar9);
    }
    cVar1 = ap_is_log_enable();
    if (cVar1 != '\0') {
      iVar2 = get_log_level();
      if (1 < iVar2) {
        pcVar9 = local_240 + 0x40;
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
        memset(pcVar9,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : name:%s%s",local_240,"goc Stack",(char *)(param_1 + 0x418),
                "\n");
        snprintf(pcVar9,0x200,"[%s]: [I][%s] : name:%s",local_240,"goc Stack",
                 (char *)(param_1 + 0x418));
        printf_file_limit_size(pcVar9);
      }
    }
    cVar1 = ap_is_log_enable();
    if (cVar1 != '\0') {
      iVar2 = get_log_level();
      if (1 < iVar2) {
        pcVar9 = local_240 + 0x40;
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
        memset(pcVar9,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : number:%s%s",local_240,"goc Stack",
                (char *)(param_1 + 0x449),"\n");
        snprintf(pcVar9,0x200,"[%s]: [I][%s] : number:%s",local_240,"goc Stack",
                 (char *)(param_1 + 0x449));
        printf_file_limit_size(pcVar9);
      }
    }
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : folder:%s%s",local_240,"goc Stack",(char *)(param_1 + 0x46a),
              "\n");
      snprintf(pcVar9,0x200,"[%s]: [I][%s] : folder:%s",local_240,"goc Stack",
               (char *)(param_1 + 0x46a));
      printf_file_limit_size(pcVar9);
    }
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : read:%d%s",local_240,"goc Stack",
              (uint)*(byte *)(param_1 + 0x9d4),"\n");
      snprintf(pcVar9,0x200,"[%s]: [I][%s] : read:%d",local_240,"goc Stack",
               (uint)*(byte *)(param_1 + 0x9d4));
      printf_file_limit_size(pcVar9);
    }
    cVar1 = ap_is_log_enable();
    if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
      pcVar9 = local_240 + 0x40;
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
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : has_text:%d%s",local_240,"goc Stack",
              (uint)*(byte *)(param_1 + 0x5d0),"\n");
      snprintf(pcVar9,0x200,"[%s]: [I][%s] : has_text:%d",local_240,"goc Stack",
               (uint)*(byte *)(param_1 + 0x5d0));
      printf_file_limit_size(pcVar9);
    }
    cVar1 = ap_is_log_enable();
    if (cVar1 != '\0') {
      iVar2 = get_log_level();
      if (1 < iVar2) {
        pcVar9 = local_240 + 0x40;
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
        memset(pcVar9,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : content:%s%s",local_240,"goc Stack",
                (char *)(param_1 + 0x5d4),"\n");
        snprintf(pcVar9,0x200,"[%s]: [I][%s] : content:%s",local_240,"goc Stack",
                 (char *)(param_1 + 0x5d4));
        printf_file_limit_size(pcVar9);
      }
    }
    switch(*(undefined4 *)(param_1 + 0x414)) {
    case 0:
      pcVar9 = "NONE";
      break;
    case 1:
      pcVar9 = "SMS_GSM";
      break;
    case 2:
      pcVar9 = "SMS_CDMA";
      break;
    default:
      pcVar9 = "UNKNOWN";
      break;
    case 4:
      pcVar9 = "EMAIL";
      break;
    case 8:
      pcVar9 = "MMS";
    }
    ap_send_map_get_message_success
              (param_1,param_1 + 0x418,param_1 + 0x449,param_1 + 0x5d4,"",pcVar9);
    return;
  }
  if (*(char *)(param_1 + 0x5d3) != '\0') {
    pcVar8 = (char *)(param_1 + 0x5d4);
    if (*(char *)(param_1 + 0x5d4) != '\0') {
      sVar4 = strlen(pcVar8);
      (pcVar8 + sVar4)[0] = '\n';
      (pcVar8 + sVar4)[1] = '\0';
    }
    strcat(pcVar8,pcVar9);
    return;
  }
  pcVar8 = (char *)start_with(pcVar9,&DAT_005ab0d0);
  if (pcVar8 == (char *)0x0) {
    pcVar8 = (char *)start_with(pcVar9,"N");
    if (pcVar8 == (char *)0x0) {
      lVar3 = start_with(pcVar9,"FOLDER");
      if (lVar3 == 0) {
        lVar3 = start_with(pcVar9,&DAT_005ab0e8);
        if (lVar3 == 0) {
          pcVar8 = (char *)start_with(pcVar9,"STATUS");
          if (pcVar8 != (char *)0x0) {
            pcVar9 = strstr(pcVar8,"UNREAD");
            if (pcVar9 == (char *)0x0) {
              *(undefined1 *)(param_1 + 0x9d4) = 1;
              return;
            }
            *(undefined1 *)(param_1 + 0x9d4) = 0;
            return;
          }
          pcVar8 = (char *)start_with(pcVar9,&DAT_005ab100);
          if (pcVar8 != (char *)0x0) {
            pcVar9 = strstr(pcVar8,"SMS_GSM");
            uVar7 = 1;
            if (pcVar9 == (char *)0x0) {
              pcVar9 = strstr(pcVar8,"EMAIL");
              uVar7 = 4;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = strstr(pcVar8,"MMS");
                uVar7 = 8;
                if (pcVar9 == (char *)0x0) {
                  pcVar9 = strstr(pcVar8,"SMS_CDMA");
                  uVar7 = 2;
                  if (pcVar9 == (char *)0x0) {
                    *(undefined4 *)(param_1 + 0x414) = 0;
                    cVar1 = ap_is_log_enable();
                    if (cVar1 == '\0') {
                      return;
                    }
                    iVar2 = get_log_level();
                    if (iVar2 < 1) {
                      return;
                    }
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
                    memset(local_240 + 0x40,0,0x200);
                    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
                    localtime_r(&tStack_288.tv_sec,&local_278);
                    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                             local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                             local_278.tm_hour,local_278.tm_min,local_278.tm_sec,
                             tStack_288.tv_usec / 1000);
                    fprintf(_stderr,"[%s]: [E][%s] : unknown msg type:%s%s",local_240,"goc Stack",
                            pcVar8,"\n");
                    pcVar9 = "[%s]: [E][%s] : unknown msg type:%s";
LAB_00288fb4:
                    snprintf(local_240 + 0x40,0x200,pcVar9,local_240,"goc Stack",pcVar8);
                    printf_file_limit_size(local_240 + 0x40);
                    return;
                  }
                }
              }
            }
            *(undefined4 *)(param_1 + 0x414) = uVar7;
            return;
          }
          pcVar8 = (char *)start_with(pcVar9,"ENCODING");
          if (pcVar8 == (char *)0x0) {
            pcVar8 = (char *)start_with(pcVar9,"CHARSET");
            if (pcVar8 == (char *)0x0) {
              lVar3 = start_with(pcVar9,"LENGTH");
              if (lVar3 == 0) {
                return;
              }
              pcVar9 = (char *)entry();
              lVar3 = strtol(pcVar9,(char **)0x0,10);
              *(char *)(param_1 + 0x5d1) = (char)lVar3;
              return;
            }
            pcVar9 = strstr(pcVar8,"UTF-8");
            if ((pcVar9 != (char *)0x0) || (pcVar9 = strstr(pcVar8,"NATIVE"), pcVar9 != (char *)0x0)
               ) {
              *(undefined4 *)(param_1 + 0x410) = 1;
              return;
            }
            *(undefined4 *)(param_1 + 0x410) = 2;
            cVar1 = ap_is_log_enable();
            if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
              pcVar9 = local_240 + 0x40;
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
              memset(pcVar9,0,0x200);
              gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_288.tv_sec,&local_278);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              fprintf(_stderr,"[%s]: [E][%s] : unkown charset:%s%s",local_240,"goc Stack",pcVar8,
                      "\n");
              snprintf(pcVar9,0x200,"[%s]: [E][%s] : unkown charset:%s",local_240,"goc Stack",pcVar8
                      );
              printf_file_limit_size(pcVar9);
            }
            *(undefined4 *)(param_1 + 0x410) = 0;
            return;
          }
          pcVar9 = strstr(pcVar8,"8BIT");
          uVar7 = 1;
          if (pcVar9 == (char *)0x0) {
            pcVar9 = strstr(pcVar8,"G-7BIT");
            uVar7 = 2;
            if (pcVar9 == (char *)0x0) {
              pcVar9 = strstr(pcVar8,"G-7BITEXT");
              uVar7 = 3;
              if (pcVar9 == (char *)0x0) {
                pcVar9 = strstr(pcVar8,"G-UCS2");
                uVar7 = 4;
                if (pcVar9 == (char *)0x0) {
                  pcVar9 = strstr(pcVar8,"G-8BIT");
                  uVar7 = 5;
                  if (pcVar9 == (char *)0x0) {
                    pcVar9 = strstr(pcVar8,"C-8BIT");
                    uVar7 = 6;
                    if (pcVar9 == (char *)0x0) {
                      pcVar9 = strstr(pcVar8,"C-EPM");
                      uVar7 = 7;
                      if (pcVar9 == (char *)0x0) {
                        pcVar9 = strstr(pcVar8,"C-7ASCII");
                        uVar7 = 8;
                        if (pcVar9 == (char *)0x0) {
                          pcVar9 = strstr(pcVar8,"C-IA5");
                          uVar7 = 9;
                          if (pcVar9 == (char *)0x0) {
                            pcVar9 = strstr(pcVar8,"C-UNICODE");
                            uVar7 = 10;
                            if (pcVar9 == (char *)0x0) {
                              pcVar9 = strstr(pcVar8,"C-SJIS");
                              uVar7 = 0xb;
                              if (pcVar9 == (char *)0x0) {
                                pcVar9 = strstr(pcVar8,"C-KOREAN");
                                uVar7 = 0xc;
                                if (pcVar9 == (char *)0x0) {
                                  pcVar9 = strstr(pcVar8,"C-LATINHEB");
                                  uVar7 = 0xd;
                                  if (pcVar9 == (char *)0x0) {
                                    pcVar9 = strstr(pcVar8,"C-LATIN");
                                    uVar7 = 0xe;
                                    if (pcVar9 == (char *)0x0) {
                                      *(undefined4 *)(param_1 + 0x40c) = 0;
                                      cVar1 = ap_is_log_enable();
                                      if (cVar1 == '\0') {
                                        return;
                                      }
                                      iVar2 = get_log_level();
                                      if (iVar2 < 1) {
                                        return;
                                      }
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
                                      memset(local_240 + 0x40,0,0x200);
                                      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
                                      localtime_r(&tStack_288.tv_sec,&local_278);
                                      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                                               local_278.tm_year + 0x76c,local_278.tm_mon + 1,
                                               local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                                               local_278.tm_sec,tStack_288.tv_usec / 1000);
                                      fprintf(_stderr,"[%s]: [E][%s] : unknown encoding:%s%s",
                                              local_240,"goc Stack",pcVar8,"\n");
                                      pcVar9 = "[%s]: [E][%s] : unknown encoding:%s";
                                      goto LAB_00288fb4;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          *(undefined4 *)(param_1 + 0x40c) = uVar7;
          return;
        }
        lVar6 = entry();
        lVar3 = 0;
        pcVar9 = (char *)(param_1 + 0x449);
        do {
          cVar1 = *(char *)(lVar6 + lVar3);
          pcVar8 = pcVar9 + 1;
          *pcVar9 = cVar1;
          if (cVar1 == '\0') break;
          lVar3 = lVar3 + 1;
          pcVar9 = pcVar8;
        } while (lVar3 != 0x20);
      }
      else {
        lVar6 = entry();
        lVar3 = 0;
        pcVar9 = (char *)(param_1 + 0x46a);
        do {
          cVar1 = *(char *)(lVar6 + lVar3);
          pcVar8 = pcVar9 + 1;
          *pcVar9 = cVar1;
          if (cVar1 == '\0') break;
          lVar3 = lVar3 + 1;
          pcVar9 = pcVar8;
        } while (lVar3 != 0x30);
      }
      *pcVar8 = '\0';
      return;
    }
    if (*(char *)(param_1 + 0x418) != '\0') {
      return;
    }
  }
  uVar5 = entry();
  pcVar9 = strstr(pcVar8,"QUOTED");
  FUN_00246e98(param_1,uVar5,pcVar9 != (char *)0x0);
  return;
}

