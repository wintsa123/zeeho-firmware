// 功能：功能未能确认；可见对 settingOn、sprintf 的调用。
// rea decompile_all
// name: displayFeatures
// address: 0x3303a0
// body: available
// range: 0x3303a0-0x3306f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void displayFeatures(long param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  long lVar13;
  char *param12;
  timeval tStack_e40;
  tm local_e30;
  char local_df8 [576];
  char acStack_bb8 [1000];
  char acStack_7d0 [2000];
  
  memset(acStack_7d0,0,0x5dc);
  memset(acStack_bb8,0,500);
  pcVar4 = (char *)settingOn(*(uint *)(param_1 + 0x718) & 1);
  pcVar5 = (char *)settingOn(*(uint *)(param_1 + 0x718) & 2);
  pcVar6 = (char *)settingOn(*(uint *)(param_1 + 0x718) & 4);
  pcVar7 = (char *)settingOn(*(uint *)(param_1 + 0x718) & 8);
  pcVar8 = (char *)settingOn(*(uint *)(param_1 + 0x718) & 0x10);
  pcVar9 = (char *)settingOn(*(uint *)(param_1 + 0x718) & 0x20);
  pcVar10 = (char *)settingOn(*(uint *)(param_1 + 0x718) & 0x40);
  pcVar11 = (char *)settingOn(*(uint *)(param_1 + 0x718) & 0x80);
  uVar1 = *(uint *)(param_1 + 0x718);
  pcVar12 = (char *)settingOn(uVar1 & 0x100);
  sprintf(acStack_7d0,
          "Locally supported HFG features:\n Supported features bitmask:(0x%08x)\n Three way calling: (%s)\n         Echo/noise reduction: (%s)\n, Voice recognition: (%s)\n Inband ringing: (%s)\n, Attach number to voice tag: (%s)\n,         Ability to reject call: (%s)\n, Enhanced call status: (%s)\n Enhanced call control: (%s)\n Extended error codes: (%s)\n"
          ,uVar1,pcVar4,pcVar5,pcVar6,pcVar7,pcVar8,pcVar9,pcVar10,pcVar11,pcVar12);
  lVar13 = getActiveConnection(param_1);
  if (lVar13 != 0) {
    pcVar4 = (char *)settingOn(*(undefined1 *)(lVar13 + 0x15));
    pcVar5 = (char *)settingOn(*(undefined1 *)(lVar13 + 0x16));
    pcVar6 = (char *)settingOn(*(undefined1 *)(lVar13 + 0x17));
    pcVar7 = (char *)settingOn(*(uint *)(lVar13 + 0x1c) & 1);
    pcVar8 = (char *)settingOn(*(uint *)(lVar13 + 0x1c) & 2);
    pcVar9 = (char *)settingOn(*(uint *)(lVar13 + 0x1c) & 4);
    pcVar10 = (char *)settingOn(*(uint *)(lVar13 + 0x1c) & 8);
    pcVar11 = (char *)settingOn(*(uint *)(lVar13 + 0x1c) & 0x10);
    pcVar12 = (char *)settingOn(*(uint *)(lVar13 + 0x1c) & 0x20);
    uVar1 = *(uint *)(lVar13 + 0x1c);
    param12 = (char *)settingOn(uVar1 & 0x40);
    sprintf(acStack_bb8,
            "Locally activated HFG features:\n Echo/noise reduction(%s)\n Voice recognition (%s)\n         Inband ringing (%s)\n Remotely supported HF/HS features:\n Supported features bitmask (0x%08x)\n         Echo/noise reduction (%s)\n Call waiting/3-way calling (%s)\n Calling line presentation (%s)\n         Voice recognition (%s)\n Remote volume control (%s)\n Enhanced call status            (%s)\n         Enhanced call control (%s)\n"
            ,pcVar4,pcVar5,pcVar6,uVar1,pcVar7,pcVar8,pcVar9,pcVar10,pcVar11,pcVar12,param12);
  }
  strcat(acStack_7d0,acStack_bb8);
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    pcVar4 = local_df8 + 0x40;
    local_df8[0] = '\0';
    local_df8[1] = '\0';
    local_df8[2] = '\0';
    local_df8[3] = '\0';
    local_df8[4] = '\0';
    local_df8[5] = '\0';
    local_df8[6] = '\0';
    local_df8[7] = '\0';
    local_df8[8] = '\0';
    local_df8[9] = '\0';
    local_df8[10] = '\0';
    local_df8[0xb] = '\0';
    local_df8[0xc] = '\0';
    local_df8[0xd] = '\0';
    local_df8[0xe] = '\0';
    local_df8[0xf] = '\0';
    local_df8[0x10] = '\0';
    local_df8[0x11] = '\0';
    local_df8[0x12] = '\0';
    local_df8[0x13] = '\0';
    local_df8[0x14] = '\0';
    local_df8[0x15] = '\0';
    local_df8[0x16] = '\0';
    local_df8[0x17] = '\0';
    local_df8[0x18] = '\0';
    local_df8[0x19] = '\0';
    local_df8[0x1a] = '\0';
    local_df8[0x1b] = '\0';
    local_df8[0x1c] = '\0';
    local_df8[0x1d] = '\0';
    local_df8[0x1e] = '\0';
    local_df8[0x1f] = '\0';
    local_df8[0x20] = '\0';
    local_df8[0x21] = '\0';
    local_df8[0x22] = '\0';
    local_df8[0x23] = '\0';
    local_df8[0x24] = '\0';
    local_df8[0x25] = '\0';
    local_df8[0x26] = '\0';
    local_df8[0x27] = '\0';
    local_df8[0x28] = '\0';
    local_df8[0x29] = '\0';
    local_df8[0x2a] = '\0';
    local_df8[0x2b] = '\0';
    local_df8[0x2c] = '\0';
    local_df8[0x2d] = '\0';
    local_df8[0x2e] = '\0';
    local_df8[0x2f] = '\0';
    local_df8[0x30] = '\0';
    local_df8[0x31] = '\0';
    local_df8[0x32] = '\0';
    local_df8[0x33] = '\0';
    local_df8[0x34] = '\0';
    local_df8[0x35] = '\0';
    local_df8[0x36] = '\0';
    local_df8[0x37] = '\0';
    local_df8[0x38] = '\0';
    local_df8[0x39] = '\0';
    local_df8[0x3a] = '\0';
    local_df8[0x3b] = '\0';
    local_df8[0x3c] = '\0';
    local_df8[0x3d] = '\0';
    local_df8[0x3e] = '\0';
    local_df8[0x3f] = '\0';
    memset(pcVar4,0,0x200);
    gettimeofday(&tStack_e40,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_e40.tv_sec,&local_e30);
    snprintf(local_df8,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_e30.tm_year + 0x76c,
             local_e30.tm_mon + 1,local_e30.tm_mday,local_e30.tm_hour,local_e30.tm_min,
             local_e30.tm_sec,tStack_e40.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",local_df8,"goc Stack",acStack_7d0,"\n");
    snprintf(pcVar4,0x200,"[%s]: [I][%s] : %s",local_df8,"goc Stack",acStack_7d0);
    printf_file_limit_size(pcVar4);
  }
  return;
}

