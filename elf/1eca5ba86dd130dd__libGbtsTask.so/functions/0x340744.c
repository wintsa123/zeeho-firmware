// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00340744
// address: 0x340744
// body: available
// range: 0x340744-0x340eef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00340744(int param_1,int param_2)

{
  long lVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  char *pcVar7;
  timeval tStack_288;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  lVar1 = pbapAppInstData;
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s type:%d%s",(char *)&local_240,"goc Stack","pbap_do_download"
            ,param_1,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s type:%d",(char *)&local_240,"goc Stack",
             "pbap_do_download",param_1);
    printf_file_limit_size(acStack_200);
  }
  if (((*(int *)(profile_config_logcal_setting + 0x198) != 0) &&
      (cVar2 = ap_is_log_enable(), cVar2 != '\0')) && (iVar4 = get_log_level(), 1 < iVar4)) {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : down phonebook pic%s",(char *)&local_240,"goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : down phonebook pic",(char *)&local_240,"goc Stack");
    printf_file_limit_size(acStack_200);
  }
  switch(param_1) {
  case 1:
    *(undefined2 *)(lVar1 + 0x1e) = 1;
    uVar5 = CsrUtf82Ucs2ByteString(&DAT_005ccc18);
    uVar3 = ap_get_max_phonebook();
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s get_max_phonebook over%s",(char *)&local_240,"goc Stack",
              "pbap_do_download","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s get_max_phonebook over",(char *)&local_240,
               "goc Stack","pbap_do_download");
      printf_file_limit_size(acStack_200);
    }
    *(undefined4 *)(lVar1 + 0x20) = 0x762e6270;
    *(undefined4 *)(lVar1 + 0x23) = 0x666376;
    delete_all_photo();
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s delete_all_photo over%s",(char *)&local_240,"goc Stack",
              "pbap_do_download","\n");
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s delete_all_photo over",(char *)&local_240,
               "goc Stack","pbap_do_download");
      printf_file_limit_size(acStack_200);
    }
    goto LAB_00340a4c;
  case 2:
    *(undefined2 *)(lVar1 + 0x1e) = 2;
    uVar5 = CsrUtf82Ucs2ByteString(&DAT_005ccc18);
    uVar3 = ap_get_max_phonebook();
    *(undefined4 *)(lVar1 + 0x20) = 0x762e6270;
    *(undefined4 *)(lVar1 + 0x23) = 0x666376;
    delete_all_photo();
    *(char *)(lVar1 + 0x1c) = (char)param_2;
    if (param_2 == 4) {
      uVar3 = 0;
    }
    cVar2 = pbap_get_vcard_decode_type();
    goto joined_r0x00340cb4;
  case 3:
    pcVar7 = "och.vcf";
    break;
  case 4:
    pcVar7 = "mch.vcf";
    break;
  case 5:
    pcVar7 = "ich.vcf";
    break;
  case 6:
    pcVar7 = "cch.vcf";
    break;
  default:
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      local_240 = 0;
      uStack_238 = 0;
      local_230 = 0;
      uStack_228 = 0;
      local_220 = 0;
      uStack_218 = 0;
      local_210 = 0;
      uStack_208 = 0;
      memset(acStack_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s unknown type:%d%s",(char *)&local_240,"goc Stack",
              "pbap_do_download",param_1,"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s unknown type:%d",(char *)&local_240,"goc Stack"
               ,"pbap_do_download",param_1);
      printf_file_limit_size(acStack_200);
    }
    return 0;
  }
  *(undefined2 *)(lVar1 + 0x1e) = 1;
  uVar5 = CsrUtf82Ucs2ByteString(pcVar7);
  uVar3 = ap_get_max_calllog();
  *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)pcVar7;
LAB_00340a4c:
  *(char *)(lVar1 + 0x1c) = (char)param_2;
  if (param_2 == 4) {
    uVar3 = 0;
  }
  cVar2 = pbap_get_vcard_decode_type();
joined_r0x00340cb4:
  if (cVar2 != '\0') {
    pbapQuenenDownStart();
  }
  puVar6 = (undefined8 *)CsrPmemAlloc(0x30);
  puVar6[2] = 0;
  puVar6[3] = 0;
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  *(undefined2 *)(puVar6 + 2) = *(undefined2 *)(lVar1 + 0x1e);
  *(undefined2 *)puVar6 = 2;
  puVar6[1] = uVar5;
  *(undefined8 *)((long)puVar6 + 0x12) = *(undefined8 *)(lVar1 + 0x34);
  *(undefined1 *)((long)puVar6 + 0x1a) = *(undefined1 *)(lVar1 + 0x1d);
  *(undefined2 *)((long)puVar6 + 0x1c) = uVar3;
  *(undefined2 *)((long)puVar6 + 0x1e) = 0;
  *(undefined1 *)(puVar6 + 4) = *(undefined1 *)(lVar1 + 0x3c);
  *(undefined1 *)((long)puVar6 + 0x21) = 0;
  CsrSchedMessagePut(CSR_BT_PAC_IFACEQUEUE,0x122,puVar6);
  return 1;
}

