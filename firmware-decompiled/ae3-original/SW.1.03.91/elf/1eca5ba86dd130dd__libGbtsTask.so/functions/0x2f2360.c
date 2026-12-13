// 功能：处理 A2dpDisconnectInd。
// rea decompile_all
// name: handleA2dpDisconnectInd
// address: 0x2f2360
// body: available
// range: 0x2f2360-0x2f2c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef9f0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleA2dpDisconnectInd(long param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  FILE *pFVar10;
  long extraout_x8;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x11;
  long extraout_x12;
  uint uVar11;
  long lVar12;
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
  
  lVar4 = Av2Instance;
  bVar5 = getIndexFromAvConnId(Av2Instance,*(undefined1 *)(param_1 + 2));
  uVar11 = (uint)bVar5;
  if (DAT_0070bcbc != 0) {
    CsrSchedTimerCancel(DAT_0070bcbc,0,0);
  }
  DAT_0070bcbc = 0;
  if (1 < bVar5) {
    cVar6 = ap_is_log_enable();
    if (cVar6 == '\0') {
      return;
    }
    iVar7 = get_log_level();
    if (iVar7 < 1) {
      return;
    }
    local_210 = 0;
    uStack_208 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s connection not found%s",(char *)&local_240,"goc Stack",
            "handleA2dpDisconnectInd","\n");
    snprintf(acStack_200,0x200,"[%s]: [E][%s] : %s connection not found",(char *)&local_240,
             "goc Stack","handleA2dpDisconnectInd");
    printf_file_limit_size(acStack_200);
    return;
  }
  DAT_0070bcbc = 0;
  cVar6 = ap_is_log_enable();
  if ((cVar6 == '\0') || (iVar7 = get_log_level(), iVar7 < 2)) {
    lVar12 = lVar4 + ((long)(int)uVar11 + 0x3e) * 8;
  }
  else {
    local_210 = 0;
    uStack_208 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    lVar12 = lVar4 + ((long)(int)uVar11 + 0x3e) * 8;
    if (lVar12 == 0) {
      pcVar3 = (code *)PTR_006ef9f0;
      pFVar10 = _stdout;
      lVar8 = (*pcVar3)(&PTR_006ef9f0);
      lVar9 = tpidr_el0;
      pcVar1 = (char *)(lVar9 + lVar8);
      builtin_strncpy((char *)(lVar9 + lVar8),"null",4);
      builtin_strncpy(pcVar1 + 1,"ull",4);
      fprintf(pFVar10,"[%s]: [I][%s] : %s addr:%s reason:%d%s",(char *)&local_240,"goc Stack",
              "handleA2dpDisconnectInd",pcVar1,(uint)*(ushort *)(param_1 + 4),"\n");
      builtin_strncpy(pcVar1,"null",5);
    }
    else {
      lVar9 = lVar4 + (ulong)bVar5 * 8;
      uVar2 = tpidr_el0;
      pcVar3 = (code *)PTR_006ef9f0;
      pFVar10 = _stdout;
      lVar8 = (*pcVar3)(", idle state,not connected",&PTR_006ef9f0);
      pcVar1 = (char *)(extraout_x10 + lVar8);
      snprintf(pcVar1,0x14,(char *)(extraout_x8 + 0x120),(ulong)*(ushort *)(lVar9 + 0x1f6),
               (ulong)*(byte *)(lVar9 + 500),(ulong)*(uint *)(lVar9 + 0x1f0));
      fprintf(pFVar10,"[%s]: [I][%s] : %s addr:%s reason:%d%s",(char *)&local_240,"goc Stack",
              "handleA2dpDisconnectInd",pcVar1,(uint)*(ushort *)(param_1 + 4),"\n");
      snprintf(pcVar1,0x14,(char *)(extraout_x8 + 0x120),(ulong)*(ushort *)(lVar9 + 0x1f6),
               (ulong)*(byte *)(lVar9 + 500),(ulong)*(uint *)(lVar9 + 0x1f0));
    }
    pcVar3 = (code *)PTR_006ef9f0;
    lVar9 = (*pcVar3)(&PTR_006ef9f0);
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : %s addr:%s reason:%d",(char *)&local_240,
             (char *)(extraout_x11 + 0xee8),(char *)(extraout_x12 + 0xa28),
             (char *)(extraout_x10_00 + lVar9),(uint)*(ushort *)(param_1 + 4));
    printf_file_limit_size(acStack_200);
  }
  lVar8 = (long)(int)uVar11;
  lVar9 = lVar4 + lVar8 * 0xd8;
  iVar7 = *(int *)(lVar9 + 0xf4);
  if (iVar7 != 0) {
    CsrSchedTimerCancel(iVar7,0,0);
    *(undefined4 *)(lVar9 + 0xf4) = 0;
  }
  if (*(char *)(lVar4 + lVar8 * 0xd8 + 0x31) == '\x03') {
    ap_send_a2dp_streaming(lVar12,0);
  }
  lVar9 = lVar4 + lVar8 * 0xd8;
  *(undefined1 *)(lVar9 + 0xee) = 0;
  *(byte *)(lVar4 + 0x10) = bVar5;
  *(undefined1 *)(lVar4 + (ulong)*(byte *)(lVar9 + 0x37) + 0x1e4) = 0;
  *(undefined1 *)(lVar9 + 0x31) = 0;
  *(undefined1 *)(lVar9 + 0x35) = 0;
  *(undefined1 *)(lVar9 + 0x33) = 0;
  *(undefined1 *)(lVar9 + 0x30) = 0xff;
  *(undefined1 *)(lVar9 + 0x38) = 0xff;
  cVar6 = ap_is_log_enable();
  if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
    local_210 = 0;
    uStack_208 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : Disconnected AV\n%s",(char *)&local_240,"goc Stack","");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : Disconnected AV\n",(char *)&local_240,"goc Stack");
    printf_file_limit_size(acStack_200);
  }
  cVar6 = filtersRun(lVar4,3);
  if (((cVar6 == '\0') && (cVar6 = ap_is_log_enable(), cVar6 != '\0')) &&
     (iVar7 = get_log_level(), 1 < iVar7)) {
    local_210 = 0;
    uStack_208 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : Error disconnecting (filter close error)\n%s",
            (char *)&local_240,"goc Stack","");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : Error disconnecting (filter close error)\n",
             (char *)&local_240,"goc Stack");
    printf_file_limit_size(acStack_200);
  }
  cVar6 = filtersRun(lVar4,1);
  if (((cVar6 == '\0') && (cVar6 = ap_is_log_enable(), cVar6 != '\0')) &&
     (iVar7 = get_log_level(), 1 < iVar7)) {
    local_210 = 0;
    uStack_208 = 0;
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : Error deinitialising filters!\n%s",(char *)&local_240,
            "goc Stack","");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : Error deinitialising filters!\n",(char *)&local_240,
             "goc Stack");
    printf_file_limit_size(acStack_200);
  }
  iVar7 = ap_get_module();
  if (iVar7 < 0x8417) {
    if ((iVar7 < 0x8414) && (2 < iVar7 - 0x8410U)) goto LAB_002f2634;
  }
  else if (iVar7 < 0x8c04) {
    if ((iVar7 < 0x8c01) && (iVar7 != 0x8418)) goto LAB_002f2634;
  }
  else if (iVar7 != 0x8d01) goto LAB_002f2634;
  Bcm_Send_HCI_High_priority_Connection(0,lVar12);
LAB_002f2634:
  if ((DAT_0070bcb8 != '\0') && (cVar6 = CsrBtBdAddrEq(lVar12,&DAT_0070bcb0), cVar6 != '\0')) {
    DAT_0070bcb8 = '\0';
  }
  pairlist_sort();
  ap_send_a2dp_disconnected(lVar12);
  return;
}

