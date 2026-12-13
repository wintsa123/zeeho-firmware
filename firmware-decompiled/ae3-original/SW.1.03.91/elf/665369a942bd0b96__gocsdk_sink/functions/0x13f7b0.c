// 功能：发送 media_info_callback。
// rea decompile_all
// name: send_media_info_callback
// address: 0x13f7b0
// body: available
// range: 0x13f7b0-0x14000b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x140008 to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void send_media_info_callback
               (undefined8 param_1,ushort param_2,byte param_3,byte *param_4,uint param_5,
               uint param_6,uint param_7,ushort param_8,ushort param_9,void *param_10,
               ushort param_11,void *param_12,ushort param_13,void *param_14,ushort param_15,
               void *param_16,ushort param_17,void *param_18)

{
  char cVar1;
  uint param8;
  int iVar2;
  undefined8 *puVar3;
  char *__s;
  byte *pbVar5;
  byte *pbVar4;
  timeval tStack_aa0;
  tm local_a90;
  char local_a58 [16];
  char local_a48 [16];
  char local_a38 [16];
  char local_a28 [16];
  char local_a18 [16];
  char local_a08 [16];
  char local_9f8 [16];
  char local_9e8 [16];
  char local_9d8 [16];
  char local_9c8 [16];
  char local_9b8 [16];
  undefined8 local_9a8;
  undefined4 local_9a0;
  undefined1 local_99c;
  undefined8 local_998;
  undefined8 uStack_990;
  undefined8 local_988;
  undefined8 uStack_980;
  undefined8 local_978;
  undefined8 uStack_970;
  undefined8 local_968;
  undefined8 uStack_960;
  undefined8 local_958;
  undefined8 uStack_950;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined8 local_938;
  undefined8 uStack_930;
  undefined8 local_928;
  undefined8 uStack_920;
  undefined8 local_918;
  undefined8 uStack_910;
  undefined8 local_908;
  undefined8 uStack_900;
  undefined8 local_8f8;
  undefined8 uStack_8f0;
  undefined8 local_8e8;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  undefined8 local_8c8;
  undefined8 uStack_8c0;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined8 uStack_8a0;
  undefined8 local_898;
  undefined8 uStack_890;
  undefined8 local_888;
  undefined8 uStack_880;
  undefined8 local_878;
  undefined8 uStack_870;
  undefined8 local_868;
  undefined8 uStack_860;
  undefined8 local_858;
  undefined8 uStack_850;
  undefined8 local_848;
  undefined8 uStack_840;
  undefined8 local_838;
  undefined8 uStack_830;
  undefined8 local_828;
  undefined8 uStack_820;
  undefined1 local_818;
  char acStack_810 [2056];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  param8 = (uint)param_17;
  cVar1 = FUN_0011d214(param_18,0);
  if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar1 = FUN_0011d214();
  }
  else {
    local_858 = 0;
    uStack_850 = 0;
    local_848 = 0;
    uStack_840 = 0;
    local_838 = 0;
    uStack_830 = 0;
    local_828 = 0;
    uStack_820 = 0;
    memset(acStack_810,0,0x200);
    gettimeofday(&tStack_aa0,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_aa0.tv_sec,&local_a90);
    snprintf((char *)&local_858,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_a90.tm_year + 0x76c
             ,local_a90.tm_mon + 1,local_a90.tm_mday,local_a90.tm_hour,local_a90.tm_min,
             local_a90.tm_sec,tStack_aa0.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s%s",(char *)&local_858,"goc App","send_media_info_callback"
            ,"\n");
    snprintf(acStack_810,0x200,"[%s]: [I][%s  ] : %s",(char *)&local_858,"goc App",
             "send_media_info_callback");
    printf_file_limit_size(acStack_810);
    cVar1 = FUN_0011d214();
  }
  if (cVar1 != '\0') {
    iVar2 = get_log_level();
    if (1 < iVar2) {
      local_858 = 0;
      uStack_850 = 0;
      local_848 = 0;
      uStack_840 = 0;
      local_838 = 0;
      uStack_830 = 0;
      local_828 = 0;
      uStack_820 = 0;
      memset(acStack_810,0,0x200);
      gettimeofday(&tStack_aa0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_aa0.tv_sec,&local_a90);
      snprintf((char *)&local_858,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_a90.tm_year + 0x76c,local_a90.tm_mon + 1,local_a90.tm_mday,local_a90.tm_hour,
               local_a90.tm_min,local_a90.tm_sec,tStack_aa0.tv_usec / 1000);
      fprintf(_stdout,
              "[%s]: [I][%s  ] : _TitleLength:%04X\t_NameLength:%04X\t_GenreLength:%04X\t_ArtistLength:%04X\t_AlbumLength:%04X%s"
              ,(char *)&local_858,"goc App",(uint)param_9,(uint)param_11,(uint)param_13,
              (uint)param_15,param8,"\n");
      snprintf(acStack_810,0x200,
               "[%s]: [I][%s  ] : _TitleLength:%04X\t_NameLength:%04X\t_GenreLength:%04X\t_ArtistLength:%04X\t_AlbumLength:%04X"
               ,(char *)&local_858,"goc App",(uint)param_9,(uint)param_11,(uint)param_13,
               (uint)param_15,param8);
      printf_file_limit_size(acStack_810);
    }
  }
  memset(acStack_810,0,0x802);
  memcpy(acStack_810,
         "FM[addr][UidCounter][mediaUid][MediaType][TotalTracks][PlayingTime][CurrentTrack][charset][title_length][Title][name_length][Name][genre_length][Genre][artist_length][Artist][album_length][Album]"
         ,0xc4);
  local_9a8 = 0;
  local_9a0 = 0;
  local_99c = 0;
  addr_to_str(&local_9a8,param_1);
  FUN_0012cb4c(acStack_810,&DAT_00207538,&local_9a8);
  local_a58[0] = '\0';
  local_a58[1] = '\0';
  local_a58[2] = '\0';
  local_a58[3] = '\0';
  local_a58[4] = '\0';
  local_a58[5] = '\0';
  local_a58[6] = '\0';
  local_a58[7] = '\0';
  local_a58[8] = 0;
  snprintf(local_a58,9,"%04X",(ulong)param_2);
  FUN_0012cb4c(acStack_810,"UidCounter",local_a58);
  local_818 = 0;
  local_858 = 0;
  uStack_850 = 0;
  local_848 = 0;
  uStack_840 = 0;
  local_838 = 0;
  uStack_830 = 0;
  local_828 = 0;
  uStack_820 = 0;
  __s = (char *)&local_858;
  pbVar5 = param_4;
  do {
    pbVar4 = pbVar5 + 1;
    snprintf(__s,0x41,"%02X",(ulong)*pbVar5);
    __s = __s + 2;
    pbVar5 = pbVar4;
  } while (pbVar4 != param_4 + 8);
  FUN_0012cb4c(acStack_810,"mediaUid",&local_858);
  local_a48[0] = '\0';
  local_a48[1] = '\0';
  local_a48[2] = '\0';
  local_a48[3] = '\0';
  local_a48[4] = '\0';
  local_a48[5] = '\0';
  local_a48[6] = '\0';
  local_a48[7] = '\0';
  local_a48[8] = 0;
  snprintf(local_a48,9,"%02X",(ulong)param_3);
  FUN_0012cb4c(acStack_810,"MediaType",local_a48);
  local_a38[0] = '\0';
  local_a38[1] = '\0';
  local_a38[2] = '\0';
  local_a38[3] = '\0';
  local_a38[4] = '\0';
  local_a38[5] = '\0';
  local_a38[6] = '\0';
  local_a38[7] = '\0';
  local_a38[8] = 0;
  sprintf(local_a38,"%08X",(ulong)param_5);
  FUN_0012cb4c(acStack_810,"TotalTracks",local_a38);
  local_a28[0] = '\0';
  local_a28[1] = '\0';
  local_a28[2] = '\0';
  local_a28[3] = '\0';
  local_a28[4] = '\0';
  local_a28[5] = '\0';
  local_a28[6] = '\0';
  local_a28[7] = '\0';
  local_a28[8] = 0;
  sprintf(local_a28,"%08X",(ulong)param_6);
  FUN_0012cb4c(acStack_810,"PlayingTime",local_a28);
  local_a18[0] = '\0';
  local_a18[1] = '\0';
  local_a18[2] = '\0';
  local_a18[3] = '\0';
  local_a18[4] = '\0';
  local_a18[5] = '\0';
  local_a18[6] = '\0';
  local_a18[7] = '\0';
  local_a18[8] = 0;
  sprintf(local_a18,"%08X",(ulong)param_7);
  FUN_0012cb4c(acStack_810,"CurrentTrack",local_a18);
  local_a08[0] = '\0';
  local_a08[1] = '\0';
  local_a08[2] = '\0';
  local_a08[3] = '\0';
  local_a08[4] = '\0';
  local_a08[5] = '\0';
  local_a08[6] = '\0';
  local_a08[7] = '\0';
  local_a08[8] = 0;
  sprintf(local_a08,"%04X",(ulong)param_8);
  FUN_0012cb4c(acStack_810,"charset",local_a08);
  local_9f8[0] = '\0';
  local_9f8[1] = '\0';
  local_9f8[2] = '\0';
  local_9f8[3] = '\0';
  local_9f8[4] = '\0';
  local_9f8[5] = '\0';
  local_9f8[6] = '\0';
  local_9f8[7] = '\0';
  local_9f8[8] = 0;
  if (0x3f < param8) {
    param_17 = 0x3f;
  }
  if (0x3f < param_9) {
    param_9 = 0x3f;
  }
  if (0x3f < param_13) {
    param_13 = 0x3f;
  }
  if (0x3f < param_15) {
    param_15 = 0x3f;
  }
  if (0x3f < param_11) {
    param_11 = 0x3f;
  }
  local_9e8[0] = '\0';
  local_9e8[1] = '\0';
  local_9e8[2] = '\0';
  local_9e8[3] = '\0';
  local_9e8[4] = '\0';
  local_9e8[5] = '\0';
  local_9e8[6] = '\0';
  local_9e8[7] = '\0';
  local_9e8[8] = 0;
  local_9d8[0] = '\0';
  local_9d8[1] = '\0';
  local_9d8[2] = '\0';
  local_9d8[3] = '\0';
  local_9d8[4] = '\0';
  local_9d8[5] = '\0';
  local_9d8[6] = '\0';
  local_9d8[7] = '\0';
  local_9d8[8] = 0;
  local_9c8[0] = '\0';
  local_9c8[1] = '\0';
  local_9c8[2] = '\0';
  local_9c8[3] = '\0';
  local_9c8[4] = '\0';
  local_9c8[5] = '\0';
  local_9c8[6] = '\0';
  local_9c8[7] = '\0';
  local_9c8[8] = 0;
  local_9b8[0] = '\0';
  local_9b8[1] = '\0';
  local_9b8[2] = '\0';
  local_9b8[3] = '\0';
  local_9b8[4] = '\0';
  local_9b8[5] = '\0';
  local_9b8[6] = '\0';
  local_9b8[7] = '\0';
  local_9b8[8] = 0;
  sprintf(local_9b8,"%04X",(ulong)param_17);
  sprintf(local_9f8,"%04X",(ulong)param_9);
  sprintf(local_9d8,"%04X",(ulong)param_13);
  sprintf(local_9c8,"%04X",(ulong)param_15);
  sprintf(local_9e8,"%04X",(ulong)param_11);
  FUN_0012cb4c(acStack_810,"album_length",local_9b8);
  FUN_0012cb4c(acStack_810,"title_length",local_9f8);
  FUN_0012cb4c(acStack_810,"genre_length",local_9d8);
  FUN_0012cb4c(acStack_810,"artist_length",local_9c8);
  FUN_0012cb4c(acStack_810,"name_length",local_9e8);
  puVar3 = &local_998;
  local_998 = 0;
  uStack_990 = 0;
  local_988 = 0;
  uStack_980 = 0;
  local_978 = 0;
  uStack_970 = 0;
  local_968 = 0;
  uStack_960 = 0;
  if (param_12 != (void *)0x0) {
    puVar3 = memcpy(&local_998,param_12,(ulong)param_11);
  }
  FUN_0012cb4c(acStack_810,&LAB_00209610,puVar3);
  puVar3 = &local_958;
  local_958 = 0;
  uStack_950 = 0;
  local_948 = 0;
  uStack_940 = 0;
  local_938 = 0;
  uStack_930 = 0;
  local_928 = 0;
  uStack_920 = 0;
  if (param_10 != (void *)0x0) {
    puVar3 = memcpy(&local_958,param_10,(ulong)param_9);
  }
  FUN_0012cb4c(acStack_810,"Title",puVar3);
  puVar3 = &local_918;
  local_918 = 0;
  uStack_910 = 0;
  local_908 = 0;
  uStack_900 = 0;
  local_8f8 = 0;
  uStack_8f0 = 0;
  local_8e8 = 0;
  uStack_8e0 = 0;
  if (param_14 != (void *)0x0) {
    puVar3 = memcpy(puVar3,param_14,(ulong)param_13);
  }
  FUN_0012cb4c(acStack_810,"Genre",puVar3);
  puVar3 = &local_8d8;
  local_8d8 = 0;
  uStack_8d0 = 0;
  local_8c8 = 0;
  uStack_8c0 = 0;
  local_8b8 = 0;
  uStack_8b0 = 0;
  local_8a8 = 0;
  uStack_8a0 = 0;
  if (param_16 != (void *)0x0) {
    puVar3 = memcpy(puVar3,param_16,(ulong)param_15);
  }
  FUN_0012cb4c(acStack_810,"Artist",puVar3);
  puVar3 = &local_898;
  local_898 = 0;
  uStack_890 = 0;
  local_888 = 0;
  uStack_880 = 0;
  local_878 = 0;
  uStack_870 = 0;
  local_868 = 0;
  uStack_860 = 0;
  if (param_18 != (void *)0x0) {
    puVar3 = memcpy(puVar3,param_18,(ulong)param_17);
  }
  FUN_0012cb4c(acStack_810,"Album",puVar3);
  FUN_00128824(acStack_810);
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

