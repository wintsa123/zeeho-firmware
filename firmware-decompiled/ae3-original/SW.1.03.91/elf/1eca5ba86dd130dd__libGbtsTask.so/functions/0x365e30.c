// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: opp_connect
// address: 0x365e30
// body: available
// range: 0x365e30-0x36629f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 opp_connect(undefined8 param_1)

{
  byte bVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  undefined2 *puVar5;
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
  
  if (gOppPinst == (undefined2 *)0x0) {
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
      fprintf(_stderr,"[%s]: [E][%s] : oppc not init%s",(char *)&local_240,"goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : oppc not init",(char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
    }
    return 0;
  }
  cVar3 = ap_is_log_enable();
  if ((cVar3 == '\0') || (iVar4 = get_log_level(), iVar4 < 2)) {
    bVar1 = *(byte *)(gOppPinst + 0x81b);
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
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_240,"goc Stack","opp_connect","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s",(char *)&local_240,"goc Stack","opp_connect");
    printf_file_limit_size(acStack_200);
    bVar1 = *(byte *)(gOppPinst + 0x81b);
  }
  if (bVar1 < 2) {
    *(undefined1 *)(gOppPinst + 0x81b) = 2;
    puVar5 = (undefined2 *)CsrPmemAlloc(0x48);
    puVar2 = gOppPinst;
    *puVar5 = 0;
    puVar5[1] = *puVar2;
    puVar5[2] = 8000;
    *(undefined8 *)(puVar5 + 4) = param_1;
    *(undefined4 *)(puVar5 + 10) = 0;
    *(undefined4 *)(puVar5 + 8) = 0;
    puVar5[0xc] = 0;
    *(undefined8 *)(puVar5 + 0x10) = 0;
    puVar5[0x14] = 0;
    *(undefined8 *)(puVar5 + 0x18) = 0;
    *(undefined8 *)(puVar5 + 0x1c) = 0;
    puVar5[0x20] = 0;
    *(undefined1 *)(puVar5 + 0x21) = *(undefined1 *)(puVar2 + 0x81e);
    CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar5);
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
      fprintf(_stderr,"[%s]: [E][%s] : oppc is connecting or connected%s",(char *)&local_240,
              "goc Stack","\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : oppc is connecting or connected",
               (char *)&local_240,"goc Stack");
      printf_file_limit_size(acStack_200);
      return 1;
    }
  }
  return 1;
}

