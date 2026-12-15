// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_00367620
// address: 0x367620
// body: available
// range: 0x367620-0x368293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00367620(long param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  long lVar7;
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
  
  lVar7 = *(long *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0x1037) = 0;
  if ((*(short *)(lVar7 + 2) == 0x20) && (*(short *)(lVar7 + 4) == 0xd)) {
    uVar1 = *(undefined2 *)(lVar7 + 6);
    *(undefined4 *)(param_1 + 0x1038) = *(undefined4 *)(lVar7 + 0xc);
    *(undefined2 *)(param_1 + 0x30) = uVar1;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar7 + 0x10);
    *(undefined1 *)(param_1 + 0x1036) = 3;
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : Supported formats in the server:\n%s",(char *)&local_240,
              "goc Stack","");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : Supported formats in the server:\n",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    uVar2 = *(ushort *)(lVar7 + 8);
    if ((uVar2 & 1) != 0) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) {
        uVar2 = *(ushort *)(lVar7 + 8);
      }
      else {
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
        fprintf(_stderr,"[%s]: [E][%s] :  -Vcard 2.1\n%s",(char *)&local_240,"goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] :  -Vcard 2.1\n",(char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
        uVar2 = *(ushort *)(lVar7 + 8);
      }
    }
    if ((uVar2 >> 1 & 1) != 0) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) {
        uVar2 = *(ushort *)(lVar7 + 8);
      }
      else {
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
        fprintf(_stderr,"[%s]: [E][%s] :  -Vcard 3.0\n%s",(char *)&local_240,"goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] :  -Vcard 3.0\n",(char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
        uVar2 = *(ushort *)(lVar7 + 8);
      }
    }
    if ((uVar2 >> 2 & 1) != 0) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) {
        uVar2 = *(ushort *)(lVar7 + 8);
      }
      else {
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
        fprintf(_stderr,"[%s]: [E][%s] :  -Vcal 1.0\n%s",(char *)&local_240,"goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] :  -Vcal 1.0\n",(char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
        uVar2 = *(ushort *)(lVar7 + 8);
      }
    }
    if ((uVar2 >> 3 & 1) != 0) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) {
        uVar2 = *(ushort *)(lVar7 + 8);
      }
      else {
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
        fprintf(_stderr,"[%s]: [E][%s] :  -Ical 2.0\n%s",(char *)&local_240,"goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] :  -Ical 2.0\n",(char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
        uVar2 = *(ushort *)(lVar7 + 8);
      }
    }
    if ((uVar2 >> 4 & 1) != 0) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) {
        uVar2 = *(ushort *)(lVar7 + 8);
      }
      else {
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
        fprintf(_stderr,"[%s]: [E][%s] :  -Vnote\n%s",(char *)&local_240,"goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] :  -Vnote\n",(char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
        uVar2 = *(ushort *)(lVar7 + 8);
      }
    }
    uVar5 = (uint)uVar2;
    if ((uVar2 >> 5 & 1) != 0) {
      cVar3 = ap_is_log_enable();
      if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 1)) {
        uVar5 = (uint)*(ushort *)(lVar7 + 8);
      }
      else {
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
        fprintf(_stderr,"[%s]: [E][%s] :  -Vmessage\n%s",(char *)&local_240,"goc Stack","");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] :  -Vmessage\n",(char *)&local_240,"goc Stack");
        printf_file_limit_size(acStack_200);
        uVar5 = (uint)*(ushort *)(lVar7 + 8);
      }
    }
    if (((uVar5 >> 0xf != 0) && (cVar3 = ap_is_log_enable(), cVar3 != '\0')) &&
       (iVar4 = get_log_level(), 0 < iVar4)) {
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
      fprintf(_stderr,"[%s]: [E][%s] :  -Any other type of object\n%s",(char *)&local_240,
              "goc Stack","");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] :  -Any other type of object\n",(char *)&local_240,
               "goc Stack");
      printf_file_limit_size(acStack_200);
    }
    if ((*(byte *)(param_1 + 0x18) & 0xfd) == 1) {
      FUN_00366578(param_1 + 0x33,*(undefined8 *)(lVar7 + 0x10));
    }
    else {
      cVar3 = ap_is_log_enable();
      if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
        fprintf(_stderr,"[%s]: [E][%s] : Getting default VCard... srmp = %d \n%s",(char *)&local_240
                ,"goc Stack",(uint)*(byte *)(param_1 + 0x103d),"");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : Getting default VCard... srmp = %d \n",
                 (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 0x103d));
        printf_file_limit_size(acStack_200);
      }
      if (*(char *)(param_1 + 0x103d) == '\0') {
        puVar6 = (undefined2 *)CsrPmemAlloc(4);
        *(undefined1 *)((long)puVar6 + 3) = 0;
        *puVar6 = 5;
        *(undefined1 *)(puVar6 + 1) = 1;
        CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar6);
      }
      else {
        *(char *)(param_1 + 0x103d) = *(char *)(param_1 + 0x103d) + -1;
        puVar6 = (undefined2 *)CsrPmemAlloc(4);
        *(undefined1 *)(puVar6 + 1) = 1;
        *puVar6 = 5;
        *(undefined1 *)((long)puVar6 + 3) = 1;
        CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar6);
      }
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x1036) = 0;
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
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
      fprintf(_stderr,
              "[%s]: [E][%s] : \nConnect failed - resultCode: 0x%04X, resultSupplier: 0x%04X\n%s",
              (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar7 + 2),
              (uint)*(ushort *)(lVar7 + 4),"");
      snprintf(acStack_200,0x200,
               "[%s]: [E][%s] : \nConnect failed - resultCode: 0x%04X, resultSupplier: 0x%04X\n",
               (char *)&local_240,"goc Stack",(uint)*(ushort *)(lVar7 + 2),
               (uint)*(ushort *)(lVar7 + 4));
      printf_file_limit_size(acStack_200);
      return;
    }
  }
  return;
}

