// 功能：处理 GapBondInd。
// rea decompile_all
// name: handleGapBondInd
// address: 0x338df0
// body: available
// range: 0x338df0-0x33957b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efa60 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleGapBondInd(byte param_1,ulong param_2,uint param_3,ushort param_4,ushort param_5,
                     byte param_6)

{
  char *pcVar1;
  long lVar2;
  code *pcVar3;
  long lVar4;
  FILE *param0;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  char *pcVar9;
  char *pcVar10;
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
    pcVar9 = local_280 + 0x80;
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
    memset(pcVar9,0,0x200);
    gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
    lVar2 = tpidr_el0;
    localtime_r((time_t *)&local_2f8,&local_2c0);
    snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
             local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
             local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
    param0 = _stdout;
    pcVar10 = "%04X%02X%06X";
    pcVar3 = (code *)PTR_006efa60;
    lVar8 = (*pcVar3)(&PTR_006efa60,pcVar3,"%04X%02X%06X",local_318._6_2_,local_318._4_1_,
                      local_318 & 0xffffffff);
    pcVar1 = (char *)(lVar2 + lVar8);
    snprintf(pcVar1,0x14,pcVar10);
    fprintf(param0,
            "[%s]: [I][%s] : %s saved:%d addr:%s addrType:%d name:%s cod:0x%X supplier:%x,result:%d%s"
            ,local_280,"goc Gap  ","handleGapBondInd",(uint)param_1,pcVar1,(uint)param_6,
            (char *)(lVar4 + 4),param_3,(uint)param_4,(uint)param_5,"\n");
    snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)local_318._6_2_,(uint)local_318._4_1_,(uint)local_318)
    ;
    snprintf(pcVar9,0x200,
             "[%s]: [I][%s] : %s saved:%d addr:%s addrType:%d name:%s cod:0x%X supplier:%x,result:%d"
             ,local_280,"goc Gap  ","handleGapBondInd",(uint)param_1,pcVar1,(uint)param_6,
             (char *)(lVar4 + 4),param_3,(uint)param_4,(uint)param_5);
    printf_file_limit_size(pcVar9);
  }
  hfp_cancle_tid(&local_318);
  *(undefined1 *)(lVar4 + 0x136) = 0;
  if ((param_4 != 0x21) || (param_5 != 0)) {
    ap_send_pair_state(&local_318,param_3,lVar4 + 4,0,1);
    goto LAB_00338f38;
  }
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
  iVar6 = ap_get_module();
  pcVar9 = local_280;
  if (((iVar6 - 0x8701U < 4) || (iVar6 = ap_get_module(), iVar6 == 0x8b01)) &&
     (local_280[0] != '\0')) {
LAB_00338edc:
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
      fprintf(_stdout,"[%s]: [I][%s] : %s already has name:%s%s",(char *)&local_2c0,"goc Gap  ",
              "handleGapBondInd",local_280,"\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s already has name:%s",(char *)&local_2c0,"goc Gap  ",
               "handleGapBondInd",local_280);
      printf_file_limit_size(pcVar1);
    }
    if (*(char *)(lVar4 + 4) != '\0') {
      pcVar9 = (char *)(lVar4 + 4);
    }
  }
  else {
    pcVar1 = (char *)(lVar4 + 4);
    write_pairlist_except_connected_devices(&local_318,pcVar1);
    if ((local_280[0] != '\0') || (*(char *)(lVar4 + 4) != '\0')) goto LAB_00338edc;
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
      pcVar10 = local_280 + 0x80;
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
      memset(pcVar10,0,0x200);
      gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_308.tv_sec,&local_2f8);
      snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,local_2f8.tm_hour,
               local_2f8.tm_min,local_2f8.tm_sec,tStack_308.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : unkownd name regetname%s",(char *)&local_2c0,"goc Gap  ","\n"
             );
      snprintf(pcVar10,0x200,"[%s]: [E][%s] : unkownd name regetname",(char *)&local_2c0,"goc Gap  "
              );
      printf_file_limit_size(pcVar10);
    }
    iVar6 = ap_get_module();
    if (iVar6 - 0x8701U < 4) {
      write_pairlist_except_connected_devices(&local_318,pcVar1);
    }
    if ((*(short *)(lVar4 + 0x13e) == 0 && *(int *)(lVar4 + 0x138) == 0) &&
       (*(char *)(lVar4 + 0x13c) == '\0')) {
      *(ulong *)(lVar4 + 0x138) = local_318;
      iVar6 = ap_get_module();
      if (iVar6 - 0x8701U < 4) {
        uVar7 = CsrSchedTimerSet(50000,&LAB_00337178,0,0);
        *(undefined4 *)(lVar4 + 0x148) = uVar7;
      }
      else {
        gap_read_remote_name(*(undefined8 *)(lVar4 + 0x138));
      }
      goto LAB_00338f38;
    }
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
      pcVar10 = local_280 + 0x80;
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
      memset(pcVar10,0,0x200);
      gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_308.tv_sec,&local_2f8);
      snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,local_2f8.tm_hour,
               local_2f8.tm_min,local_2f8.tm_sec,tStack_308.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s is get bonedname ing,return name:%s%s",(char *)&local_2c0,
              "goc Gap  ","handleGapBondInd",local_280,"\n");
      snprintf(pcVar10,0x200,"[%s]: [E][%s] : %s is get bonedname ing,return name:%s",
               (char *)&local_2c0,"goc Gap  ","handleGapBondInd",local_280);
      printf_file_limit_size(pcVar10);
    }
    if (*(char *)(lVar4 + 4) != '\0') {
      pcVar9 = pcVar1;
    }
  }
  ap_send_pair_state(&local_318,param_3,pcVar9,1,1);
  read_pair_list(ap_send_pair_list);
  ap_send_pair_list_over();
LAB_00338f38:
  *(undefined1 *)(lVar4 + 0x133) = 0;
  *(undefined8 *)(lVar4 + 0x123) = 0;
  *(undefined8 *)(lVar4 + 299) = 0;
  return;
}

