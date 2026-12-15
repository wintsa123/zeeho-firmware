// 功能：功能未能确认；可见对 default_setting_init、gettimeofday 的调用。
// rea decompile_all
// name: default_setting_parse
// address: 0x5468a4
// body: available
// range: 0x5468a4-0x546cf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void default_setting_parse(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  cVar2 = default_setting_init();
  if (cVar2 == '\0') {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : init default seting err%s",local_240,"goc Stack","\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : init default seting err",local_240,"goc Stack");
      printf_file_limit_size(pcVar1);
      return;
    }
  }
  else {
    default_setting_log_debug_level();
    set_log_level();
    default_setting_log_file();
    set_logcat_to_file_enable();
    default_setting_get_answer_type();
    set_answerType();
    default_setting_get_autoanswer_enable();
    set_autoAnswerEnable();
    default_setting_get_autoConnMode();
    set_autoConnectMode();
    default_setting_get_autoConnEnable();
    set_autoConnectEnable();
    default_setting_get_autoConnTime();
    set_autoConnTime();
    default_setting_get_autoDownCallLogEnable();
    set_autoDownCallLogEnable();
    default_setting_get_autoDownContactsEnable();
    set_autoDownContactsEnable();
    default_setting_get_autoDownSMSEnable();
    set_autoDownSMSEnable();
    default_setting_get_btDiscoverableEnable();
    set_btDiscoverableEnable();
    default_setting_get_btEnable();
    set_btEnable();
    default_setting_get_btServiceAutoStartEnable();
    set_btServiceAutoStartEnable();
    default_setting_get_callLogDownOpt();
    set_callLogDownOpt();
    default_setting_get_callLogSaveLocal();
    set_callLogSaveLocal();
    default_setting_get_contactsSaveLocal();
    set_contactSaveLocal();
    default_setting_get_smsSaveLocal();
    set_smsSaveLocal();
    default_setting_get_defBellPath();
    set_defBellPath();
    default_setting_get_playRingAudioStreamType();
    set_playRingAudioStreamType();
    default_setting_get_maxDownCallLogSize();
    defaultsetting_set_max_calllog();
    default_setting_get_maxDownContactsSize();
    defaultsetting_set_max_phonebook();
    default_setting_get_maxPairDevSize();
    defaultsetting_set_max_pair_device_size();
    default_setting_get_pairingCode();
    set_default_pin_code();
    default_setting_get_defaultLocalname();
    set_default_local_name();
    default_setting_get_startBtMusicType();
    set_startBtMusicType();
    default_setting_get_dualDeviceEnable();
    set_dualDeviceEnable();
    default_setting_get_autoPairReqEnable();
    set_autoPairReqEnable();
    default_setting_get_debugMode();
    set_debugmode();
    default_setting_get_threePartyCallEnable();
    set_threePartyCallEnable();
    default_setting_get_downContactPic();
    set_downContactPic();
    default_setting_get_playPhoneBell();
    set_playPhoneBell();
    default_setting_get_simplePair();
    set_simplePair();
    default_setting_get_pairIoCap();
    set_pairIoCap();
    default_setting_get_autoConnNum();
    set_autoConnNum();
    default_setting_isAosp();
    set_isAosp();
    default_setting_serial_port();
    set_serial_port();
    default_setting_serial_bandrate();
    set_serial_bandrate();
    default_setting_virtual_serial_port();
    set_virtual_serial_port();
    defult_setting_oob_mode();
    set_oob_mode();
    defult_setting_volume_control();
    set_volume_control();
    default_setting_pagescanInterval();
    default_setting_set_pagescanInterval();
    default_setting_pagescanWindow();
    default_setting_set_pagescanWindow();
    get_default_btsnoop_path();
    default_setting_bt_mode();
    default_setting_bt_en_node();
    default_setting_bt_pcm_enable();
    default_setting_ProductId();
    default_setting_VendorId();
    default_setting_VendorSource();
    default_setting_Only_App_Adv();
    default_setting_local_class_of_device();
    default_setting_maxContactsSizePerItem();
    default_setting_discovery_timeout();
    iVar3 = default_setting_leAdvPower();
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s advpower:%d%s",local_240,"goc Stack",
              "default_setting_parse",iVar3,"\n");
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s advpower:%d",local_240,"goc Stack",
               "default_setting_parse",iVar3);
      printf_file_limit_size(pcVar1);
    }
    set_leAdvPower(iVar3);
    iVar3 = default_setting_msbc_enbale();
    if ((iVar3 == 1) || (iVar3 == 0)) {
      hfp_set_sco_support_msbc();
      return;
    }
  }
  return;
}

