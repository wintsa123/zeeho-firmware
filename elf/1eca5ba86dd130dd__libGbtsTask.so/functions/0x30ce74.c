// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: hfp_disconnect_sco
// address: 0x30ce74
// body: available
// range: 0x30ce74-0x30d727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efa00 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 hfp_disconnect_sco(uint *param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  FILE *param0;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  long lVar9;
  char *pcVar10;
  ulong uVar11;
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
  
  lVar1 = hfAppInstData;
  if (hfAppInstData == 0) {
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return 0;
    }
    iVar7 = get_log_level();
    if (iVar7 < 1) {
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : hf stack not start%s",(char *)&local_240,"goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : hf stack not start",(char *)&local_240,"goc Stack");
    printf_file_limit_size(acStack_200);
    return 0;
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 == '\0') || (iVar7 = get_log_level(), iVar7 < 2)) {
    if (param_1 == (uint *)0x0) goto LAB_0030d100;
LAB_0030cebc:
    uVar6 = hfp_get_connection(param_1);
    if ((uVar6 & 0xff) == 0xff) {
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return 0;
      }
      iVar7 = get_log_level();
      if (iVar7 < 1) {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s not connected%s",(char *)&local_240,"goc Stack",
              "hfp_disconnect_sco","\n");
      pcVar10 = "[%s]: [E][%s] : %s not connected";
      goto LAB_0030d478;
    }
    uVar11 = (ulong)(int)(uVar6 & 0xff);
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    param0 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar12 = tpidr_el0;
      pcVar4 = (code *)PTR_006efa00;
      auVar13 = (*pcVar4)(&PTR_006efa00,"null");
      pcVar10 = (char *)(lVar12 + auVar13._0_8_);
      uVar2 = *auVar13._8_8_;
      uVar3 = *(undefined4 *)((long)auVar13._8_8_ + 1);
      *(undefined4 *)(lVar12 + auVar13._0_8_) = uVar2;
      *(undefined4 *)(pcVar10 + 1) = uVar3;
      fprintf(param0,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","hfp_disconnect_sco",
              pcVar10,"\n");
      *(undefined4 *)pcVar10 = uVar2;
      *(undefined4 *)(pcVar10 + 1) = uVar3;
    }
    else {
      lVar12 = tpidr_el0;
      pcVar4 = (code *)PTR_006efa00;
      lVar9 = (*pcVar4)(&PTR_006efa00);
      pcVar10 = (char *)(lVar12 + lVar9);
      snprintf(pcVar10,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(param0,"[%s]: [I][%s] : %s %s%s",(char *)&local_240,"goc Stack","hfp_disconnect_sco",
              pcVar10,"\n");
      snprintf(pcVar10,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar4 = (code *)PTR_006efa00;
    lVar9 = (*pcVar4)(&PTR_006efa00);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s %s",(char *)&local_240,"goc Stack",
             "hfp_disconnect_sco",(char *)(lVar12 + lVar9));
    printf_file_limit_size(acStack_200);
    if (param_1 != (uint *)0x0) goto LAB_0030cebc;
LAB_0030d100:
    uVar11 = (ulong)*(byte *)(lVar1 + 0x77a);
    if (*(char *)(lVar1 + uVar11 * 0x3b8 + 0x28) == '\0') {
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return 0;
      }
      iVar7 = get_log_level();
      if (iVar7 < 1) {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s no connection found%s",(char *)&local_240,"goc Stack",
              "hfp_disconnect_sco","\n");
      pcVar10 = "[%s]: [E][%s] : %s no connection found";
      goto LAB_0030d478;
    }
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 == '\0') || (iVar7 = get_log_level(), iVar7 < 2)) {
    lVar1 = lVar1 + uVar11 * 0x3b8;
    cVar5 = *(char *)(lVar1 + 0x14);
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
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    lVar12 = lVar1 + (long)(int)uVar11 * 0x3b8;
    fprintf(_stdout,"[%s]: [I][%s] : %s audio mode:%d%s",(char *)&local_240,"goc Stack",
            "hfp_disconnect_sco",(uint)*(byte *)(lVar12 + 0x14),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s audio mode:%d",(char *)&local_240,"goc Stack",
             "hfp_disconnect_sco",(uint)*(byte *)(lVar12 + 0x14));
    printf_file_limit_size(acStack_200);
    lVar1 = lVar1 + uVar11 * 0x3b8;
    cVar5 = *(char *)(lVar1 + 0x14);
  }
  if (cVar5 != '\0') {
    puVar8 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(lVar1 + 0x30);
    *puVar8 = 9;
    puVar8[4] = 0xffff;
    CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar8);
    return 1;
  }
  cVar5 = ap_is_log_enable();
  if (cVar5 == '\0') {
    return 0;
  }
  iVar7 = get_log_level();
  if (iVar7 < 1) {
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
  snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
           local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
           local_278.tm_sec,tStack_288.tv_usec / 1000);
  fprintf(_stderr,"[%s]: [E][%s] : %s sco not connected%s",(char *)&local_240,"goc Stack",
          "hfp_disconnect_sco","\n");
  pcVar10 = "[%s]: [E][%s] : %s sco not connected";
LAB_0030d478:
  snprintf(acStack_200,0x200,pcVar10,&local_240,"goc Stack","hfp_disconnect_sco");
  printf_file_limit_size(acStack_200);
  return 0;
}

