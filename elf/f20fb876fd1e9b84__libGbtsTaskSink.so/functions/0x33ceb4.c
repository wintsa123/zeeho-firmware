// 功能：处理 GapBondCfm。
// rea decompile_all
// name: handleGapBondCfm
// address: 0x33ceb4
// body: available
// range: 0x33ceb4-0x33d2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5180 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleGapBondCfm(byte param_1,ulong param_2,uint param_3,short param_4,ushort param_5,
                     byte param_6)

{
  char *pcVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  FILE *param0;
  char cVar5;
  int iVar6;
  long lVar7;
  char *__format;
  char *pcVar8;
  undefined8 local_318;
  timeval tStack_308;
  tm local_2f8;
  tm local_2c0;
  undefined8 uStack_288;
  char local_280 [640];
  
  lVar4 = gapAppInstData;
  local_318 = param_2;
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
    pcVar8 = local_280 + 0x80;
    local_280[0] = '\0';
    local_280[1] = '\0';
    local_280[2] = '\0';
    local_280[3] = '\0';
    local_280[4] = '\0';
    local_280[5] = '\0';
    local_280[6] = '\0';
    local_280[7] = '\0';
    local_280[8] = '\0';
    local_280[9] = '\0';
    local_280[10] = '\0';
    local_280[0xb] = '\0';
    local_280[0xc] = '\0';
    local_280[0xd] = '\0';
    local_280[0xe] = '\0';
    local_280[0xf] = '\0';
    lVar2 = tpidr_el0;
    local_280[0x10] = '\0';
    local_280[0x11] = '\0';
    local_280[0x12] = '\0';
    local_280[0x13] = '\0';
    local_280[0x14] = '\0';
    local_280[0x15] = '\0';
    local_280[0x16] = '\0';
    local_280[0x17] = '\0';
    local_280[0x18] = '\0';
    local_280[0x19] = '\0';
    local_280[0x1a] = '\0';
    local_280[0x1b] = '\0';
    local_280[0x1c] = '\0';
    local_280[0x1d] = '\0';
    local_280[0x1e] = '\0';
    local_280[0x1f] = '\0';
    local_280[0x20] = '\0';
    local_280[0x21] = '\0';
    local_280[0x22] = '\0';
    local_280[0x23] = '\0';
    local_280[0x24] = '\0';
    local_280[0x25] = '\0';
    local_280[0x26] = '\0';
    local_280[0x27] = '\0';
    local_280[0x28] = '\0';
    local_280[0x29] = '\0';
    local_280[0x2a] = '\0';
    local_280[0x2b] = '\0';
    local_280[0x2c] = '\0';
    local_280[0x2d] = '\0';
    local_280[0x2e] = '\0';
    local_280[0x2f] = '\0';
    local_280[0x30] = '\0';
    local_280[0x31] = '\0';
    local_280[0x32] = '\0';
    local_280[0x33] = '\0';
    local_280[0x34] = '\0';
    local_280[0x35] = '\0';
    local_280[0x36] = '\0';
    local_280[0x37] = '\0';
    local_280[0x38] = '\0';
    local_280[0x39] = '\0';
    local_280[0x3a] = '\0';
    local_280[0x3b] = '\0';
    local_280[0x3c] = '\0';
    local_280[0x3d] = '\0';
    local_280[0x3e] = '\0';
    local_280[0x3f] = '\0';
    memset(pcVar8,0,0x200);
    gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2f8,&local_2c0);
    snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
             local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
             local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
    param0 = _stdout;
    __format = "%04X%02X%06X";
    pcVar3 = (code *)PTR_006f5180;
    lVar7 = (*pcVar3)(&PTR_006f5180,pcVar3,"%04X%02X%06X",local_318._6_2_,local_318._4_1_,
                      local_318 & 0xffffffff);
    pcVar1 = (char *)(lVar2 + lVar7);
    snprintf(pcVar1,0x14,__format);
    fprintf(param0,"[%s]: [I][%s] : %s saved:%d addr:%s addrType:%d cod:0x%X, result:%d name:%s%s",
            local_280,"goc Gap  ","handleGapBondCfm",(uint)param_1,pcVar1,(uint)param_6,param_3,
            (uint)param_5,(char *)(lVar4 + 4),"\n");
    snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)local_318._6_2_,(uint)local_318._4_1_,(uint)local_318)
    ;
    snprintf(pcVar8,0x200,
             "[%s]: [I][%s] : %s saved:%d addr:%s addrType:%d cod:0x%X, result:%d name:%s",local_280
             ,"goc Gap  ","handleGapBondCfm",(uint)param_1,pcVar1,(uint)param_6,param_3,
             (uint)param_5,(char *)(lVar4 + 4));
    printf_file_limit_size(pcVar8);
  }
  pcVar8 = (char *)(lVar4 + 4);
  local_280[0] = '\0';
  local_280[1] = '\0';
  local_280[2] = '\0';
  local_280[3] = '\0';
  local_280[4] = '\0';
  local_280[5] = '\0';
  local_280[6] = '\0';
  local_280[7] = '\0';
  local_280[8] = '\0';
  local_280[9] = '\0';
  local_280[10] = '\0';
  local_280[0xb] = '\0';
  local_280[0xc] = '\0';
  local_280[0xd] = '\0';
  local_280[0xe] = '\0';
  local_280[0xf] = '\0';
  local_280[0x10] = '\0';
  local_280[0x11] = '\0';
  local_280[0x12] = '\0';
  local_280[0x13] = '\0';
  local_280[0x14] = '\0';
  local_280[0x15] = '\0';
  local_280[0x16] = '\0';
  local_280[0x17] = '\0';
  local_280[0x18] = '\0';
  local_280[0x19] = '\0';
  local_280[0x1a] = '\0';
  local_280[0x1b] = '\0';
  local_280[0x1c] = '\0';
  local_280[0x1d] = '\0';
  local_280[0x1e] = '\0';
  local_280[0x1f] = '\0';
  local_280[0x20] = '\0';
  local_280[0x21] = '\0';
  local_280[0x22] = '\0';
  local_280[0x23] = '\0';
  local_280[0x24] = '\0';
  local_280[0x25] = '\0';
  local_280[0x26] = '\0';
  local_280[0x27] = '\0';
  local_280[0x28] = '\0';
  local_280[0x29] = '\0';
  local_280[0x2a] = '\0';
  local_280[0x2b] = '\0';
  local_280[0x2c] = '\0';
  local_280[0x2d] = '\0';
  local_280[0x2e] = '\0';
  local_280[0x2f] = '\0';
  local_280[0x30] = '\0';
  local_280[0x31] = '\0';
  local_280[0x32] = '\0';
  local_280[0x33] = '\0';
  local_280[0x34] = '\0';
  local_280[0x35] = '\0';
  local_280[0x36] = '\0';
  local_280[0x37] = '\0';
  local_280[0x38] = '\0';
  local_280[0x39] = '\0';
  local_280[0x3a] = '\0';
  local_280[0x3b] = '\0';
  local_280[0x3c] = '\0';
  local_280[0x3d] = '\0';
  local_280[0x3e] = '\0';
  local_280[0x3f] = '\0';
  local_280[0x40] = '\0';
  local_280[0x41] = '\0';
  local_280[0x42] = '\0';
  local_280[0x43] = '\0';
  local_280[0x44] = '\0';
  local_280[0x45] = '\0';
  local_280[0x46] = '\0';
  local_280[0x47] = '\0';
  local_280[0x48] = '\0';
  local_280[0x49] = '\0';
  local_280[0x4a] = '\0';
  local_280[0x4b] = '\0';
  local_280[0x4c] = '\0';
  local_280[0x4d] = '\0';
  local_280[0x4e] = '\0';
  local_280[0x4f] = '\0';
  local_280[0x50] = '\0';
  local_280[0x51] = '\0';
  local_280[0x52] = '\0';
  local_280[0x53] = '\0';
  local_280[0x54] = '\0';
  local_280[0x55] = '\0';
  local_280[0x56] = '\0';
  local_280[0x57] = '\0';
  local_280[0x58] = '\0';
  local_280[0x59] = '\0';
  local_280[0x5a] = '\0';
  local_280[0x5b] = '\0';
  local_280[0x5c] = '\0';
  local_280[0x5d] = '\0';
  local_280[0x5e] = '\0';
  local_280[0x5f] = '\0';
  local_280[0x60] = '\0';
  local_280[0x61] = '\0';
  local_280[0x62] = '\0';
  local_280[99] = '\0';
  local_280[100] = '\0';
  local_280[0x65] = '\0';
  local_280[0x66] = '\0';
  local_280[0x67] = '\0';
  local_280[0x68] = '\0';
  local_280[0x69] = '\0';
  local_280[0x6a] = '\0';
  local_280[0x6b] = '\0';
  local_280[0x6c] = '\0';
  local_280[0x6d] = '\0';
  local_280[0x6e] = '\0';
  local_280[0x6f] = '\0';
  local_280[0x70] = '\0';
  local_280[0x71] = '\0';
  local_280[0x72] = '\0';
  local_280[0x73] = '\0';
  local_280[0x74] = '\0';
  local_280[0x75] = '\0';
  local_280[0x76] = '\0';
  local_280[0x77] = '\0';
  local_280[0x78] = '\0';
  local_280[0x79] = '\0';
  local_280[0x7a] = '\0';
  local_280[0x7b] = '\0';
  local_280[0x7c] = '\0';
  local_280[0x7d] = '\0';
  local_280[0x7e] = '\0';
  local_280[0x7f] = '\0';
  read_name_by_addr(&local_318,local_280,0x80);
  *(undefined1 *)(lVar4 + 0x136) = 0;
  if ((param_5 == 0) && (param_4 == 0x21)) {
    write_pairlist_except_connected_devices(&local_318,pcVar8);
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
      pcVar1 = local_280 + 0x80;
      local_2c0.tm_zone = (char *)0x0;
      uStack_288 = 0;
      local_2c0.tm_sec = 0;
      local_2c0.tm_min = 0;
      local_2c0.tm_hour = 0;
      local_2c0.tm_mday = 0;
      local_2c0.tm_mon = 0;
      local_2c0.tm_year = 0;
      local_2c0.tm_wday = 0;
      local_2c0.tm_yday = 0;
      local_2c0.tm_isdst = 0;
      local_2c0._36_4_ = 0;
      local_2c0.tm_gmtoff = 0;
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_308.tv_sec,&local_2f8);
      snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,local_2f8.tm_hour,
               local_2f8.tm_min,local_2f8.tm_sec,tStack_308.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s already has name%s",(char *)&local_2c0,"goc Gap  ",
              "handleGapBondCfm","\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s already has name",(char *)&local_2c0,"goc Gap  ",
               "handleGapBondCfm");
      printf_file_limit_size(pcVar1);
    }
    pcVar1 = local_280;
    if (*(char *)(lVar4 + 4) != '\0') {
      pcVar1 = pcVar8;
    }
    ap_send_pair_state(&local_318,param_3,pcVar1,1,1);
    read_pair_list(ap_send_pair_list);
    ap_send_pair_list_over();
  }
  else {
    ap_send_pair_state(&local_318,param_3,pcVar8,0,0);
  }
  *(undefined1 *)(lVar4 + 0x133) = 0;
  *(undefined8 *)(lVar4 + 0x123) = 0;
  *(undefined8 *)(lVar4 + 299) = 0;
  return;
}

