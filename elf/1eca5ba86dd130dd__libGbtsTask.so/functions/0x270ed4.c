// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: mapc_send_message
// address: 0x270ed4
// body: available
// range: 0x270ed4-0x2715f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef990 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mapc_send_message(uint *param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  FILE *param0;
  char cVar4;
  int iVar5;
  size_t sVar6;
  size_t sVar7;
  size_t sVar8;
  char *pcVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  undefined1 auVar13 [16];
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
  
  cVar4 = ap_is_log_enable();
  if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
    param0 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar12 = tpidr_el0;
      pcVar3 = (code *)PTR_006ef990;
      auVar13 = (*pcVar3)(&PTR_006ef990,"null");
      pcVar9 = (char *)(lVar12 + auVar13._0_8_);
      uVar1 = *auVar13._8_8_;
      *(undefined4 *)(lVar12 + auVar13._0_8_) = uVar1;
      uVar2 = *(undefined4 *)((long)auVar13._8_8_ + 1);
      *(undefined4 *)(pcVar9 + 1) = uVar2;
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s tel:%s msg:%s%s",(char *)&local_240,"goc Stack",
              "mapc_send_message",pcVar9,param_2,param_3,"\n");
      *(undefined4 *)pcVar9 = uVar1;
      *(undefined4 *)(pcVar9 + 1) = uVar2;
    }
    else {
      lVar12 = tpidr_el0;
      pcVar3 = (code *)PTR_006ef990;
      lVar11 = (*pcVar3)(&PTR_006ef990);
      pcVar9 = (char *)(lVar12 + lVar11);
      snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(param0,"[%s]: [I][%s] : %s addr:%s tel:%s msg:%s%s",(char *)&local_240,"goc Stack",
              "mapc_send_message",pcVar9,param_2,param_3,"\n");
      snprintf(pcVar9,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar3 = (code *)PTR_006ef990;
    lVar11 = (*pcVar3)(&PTR_006ef990);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s addr:%s tel:%s msg:%s",(char *)&local_240,
             "goc Stack","mapc_send_message",(char *)(lVar12 + lVar11),param_2,param_3);
    printf_file_limit_size(acStack_200);
  }
  if (param_1 == (uint *)0x0) {
    lVar12 = *(long *)(mapcAppInstData + 0x18);
    if (*(uint *)(lVar12 + (ulong)*(byte *)(mapcAppInstData + 0x12) * 0x14f8 + 4) < 2) {
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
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
        fprintf(_stderr,"[%s]: [E][%s] : %s no connection found%s",(char *)&local_240,"goc Stack",
                "mapc_send_message","\n");
        snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s no connection found",(char *)&local_240,
                 "goc Stack","mapc_send_message");
        printf_file_limit_size(acStack_200);
      }
      lVar12 = *(long *)(mapcAppInstData + 0x18);
    }
  }
  else {
    cVar4 = mapc_get_connection_by_addr(param_1);
    if (cVar4 == -1) {
      cVar4 = ap_is_log_enable();
      if ((cVar4 == '\0') || (iVar5 = get_log_level(), iVar5 < 1)) {
        return 0;
      }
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
      fprintf(_stderr,"[%s]: [E][%s] : %s connection not found%s",(char *)&local_240,"goc Stack",
              "mapc_send_message","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s connection not found",(char *)&local_240,
               "goc Stack","mapc_send_message");
      printf_file_limit_size(acStack_200);
      return 0;
    }
    lVar12 = *(long *)(mapcAppInstData + 0x18);
    *(char *)(mapcAppInstData + 0x12) = cVar4;
  }
  sVar6 = strlen(param_3);
  sVar7 = strlen(BMSG_FORMAT);
  sVar8 = strlen(param_2);
  sVar7 = (size_t)((int)sVar6 + (int)sVar7 + (int)sVar8 * 4 + 0x18);
  pcVar9 = (char *)CsrPmemAlloc(sVar7);
  iVar5 = snprintf(pcVar9,sVar7,BMSG_FORMAT,param_2,param_2,param_2,param_2,
                   (ulong)((int)sVar6 + 0x16),param_3);
  cVar4 = ap_is_log_enable(iVar5);
  if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_240,"goc Stack",pcVar9,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",(char *)&local_240,"goc Stack",pcVar9);
    printf_file_limit_size(acStack_200);
  }
  *(char **)(lVar12 + 0x14f0) = pcVar9;
  uVar10 = CsrStrDup("outbox");
  *(undefined8 *)(lVar12 + 0x98) = uVar10;
  sVar6 = strlen(pcVar9);
  *(int *)(lVar12 + 0x74) = (int)sVar6;
  uVar10 = CsrStrDup(param_3);
  *(undefined8 *)(lVar12 + 0xe0) = 0;
  *(undefined8 *)(lVar12 + 0x18) = uVar10;
  *(undefined1 *)(lVar12 + 0x138) = 0xff;
  *(undefined1 *)(lVar12 + 0x139) = 0xff;
  *(undefined1 *)(lVar12 + 0x126) = 1;
  mapcPushMessage(mapcAppInstData,lVar12);
  return 1;
}

