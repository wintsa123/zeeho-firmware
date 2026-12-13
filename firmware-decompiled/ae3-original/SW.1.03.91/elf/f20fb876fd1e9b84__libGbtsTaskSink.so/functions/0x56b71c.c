// 功能：功能未能确认；可见对 get_gatt_by_gattId、gettimeofday 的调用。
// rea decompile_all
// name: Client_gattAddCharac128
// address: 0x56b71c
// body: available
// range: 0x56b71c-0x56bcc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
Client_gattAddCharac128
          (uint param_1,undefined1 *param_2,undefined1 param_3,void *param_4,ushort param_5)

{
  short sVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  void *pvVar8;
  size_t __n;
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
  
  iVar3 = get_gatt_by_gattId();
  if (iVar3 == 0xff) {
    cVar2 = ap_is_log_enable();
    if ((cVar2 != '\0') && (iVar3 = get_log_level(), 0 < iVar3)) {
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
      fprintf(_stderr,"[%s]: [E][%s] : %s gatt not found inst gattid:%x%s",(char *)&local_240,
              "goc Stack","Client_gattAddCharac128",param_1,"\n");
      snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s gatt not found inst gattid:%x",
               (char *)&local_240,"goc Stack","Client_gattAddCharac128",param_1);
      printf_file_limit_size(acStack_200);
    }
    return 0;
  }
  lVar4 = CsrCmnListElementGetLast((&gattDataInst)[iVar3] + 0x58);
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : Client_gattAddCharac128%s",(char *)&local_240,"goc Stack","\n")
    ;
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : Client_gattAddCharac128",(char *)&local_240,
             "goc Stack");
    printf_file_limit_size(acStack_200);
  }
  if (lVar4 == 0) {
    return 1;
  }
  lVar5 = CsrCmnListElementGetLast(lVar4 + 0x28);
  if (lVar5 == 0) {
    sVar1 = *(short *)(lVar4 + 0x26);
  }
  else {
    sVar1 = *(short *)(lVar5 + 0x24);
  }
  lVar4 = CsrCmnListElementAddLast(lVar4 + 0x28,0x58);
  *(short *)(lVar4 + 0x10) = sVar1 + 1;
  *(short *)(lVar4 + 0x24) = sVar1 + 2;
  puVar6 = (undefined1 *)(lVar4 + 0x23);
  do {
    puVar7 = puVar6 + -1;
    *puVar6 = *param_2;
    puVar6 = puVar7;
    param_2 = param_2 + 1;
  } while (puVar7 != (undefined1 *)(lVar4 + 0x13));
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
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
    fprintf(_stdout,
            "[%s]: [I][%s] : %02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x%s"
            ,(char *)&local_240,"goc Stack",(uint)*(byte *)(lVar4 + 0x14),
            (uint)*(byte *)(lVar4 + 0x15),(uint)*(byte *)(lVar4 + 0x16),
            (uint)*(byte *)(lVar4 + 0x17),(uint)*(byte *)(lVar4 + 0x18),
            (uint)*(byte *)(lVar4 + 0x19),(uint)*(byte *)(lVar4 + 0x1a),
            (uint)*(byte *)(lVar4 + 0x1b),(uint)*(byte *)(lVar4 + 0x1c),
            (uint)*(byte *)(lVar4 + 0x1d),(uint)*(byte *)(lVar4 + 0x1e),
            (uint)*(byte *)(lVar4 + 0x1f),(uint)*(byte *)(lVar4 + 0x20),
            (uint)*(byte *)(lVar4 + 0x21),(uint)*(byte *)(lVar4 + 0x22),
            (uint)*(byte *)(lVar4 + 0x23),"\n");
    snprintf(acStack_200,0x200,
             "[%s]: [I][%s] : %02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(lVar4 + 0x14),
             (uint)*(byte *)(lVar4 + 0x15),(uint)*(byte *)(lVar4 + 0x16),
             (uint)*(byte *)(lVar4 + 0x17),(uint)*(byte *)(lVar4 + 0x18),
             (uint)*(byte *)(lVar4 + 0x19),(uint)*(byte *)(lVar4 + 0x1a),
             (uint)*(byte *)(lVar4 + 0x1b),(uint)*(byte *)(lVar4 + 0x1c),
             (uint)*(byte *)(lVar4 + 0x1d),(uint)*(byte *)(lVar4 + 0x1e),
             (uint)*(byte *)(lVar4 + 0x1f),(uint)*(byte *)(lVar4 + 0x20),
             (uint)*(byte *)(lVar4 + 0x21),(uint)*(byte *)(lVar4 + 0x22),
             (uint)*(byte *)(lVar4 + 0x23));
    printf_file_limit_size(acStack_200);
  }
  *(undefined1 *)(lVar4 + 0x12) = param_3;
  *(undefined1 *)(lVar4 + 0x13) = 0x10;
  *(ushort *)(lVar4 + 0x26) = param_5;
  if (param_5 == 0) {
    __n = 0;
    pvVar8 = (void *)0x0;
  }
  else {
    __n = (size_t)param_5;
    pvVar8 = (void *)CsrPmemAlloc(__n);
    pvVar8 = memset(pvVar8,0,__n);
  }
  *(void **)(lVar4 + 0x28) = pvVar8;
  memcpy(pvVar8,param_4,__n);
  return 1;
}

