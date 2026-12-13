// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtSdUtilReadRemoteNameStart
// address: 0x3e4168
// body: available
// range: 0x3e4168-0x3e45db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f51e0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtSdUtilReadRemoteNameStart(long param_1,long param_2)

{
  char *param0;
  uint uVar1;
  long lVar2;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  FILE *param0_00;
  undefined1 auVar7 [16];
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
  if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : BtSdUtilReadRemoteNameStart%s",(char *)&local_240,"goc Stack",
            "\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : BtSdUtilReadRemoteNameStart",(char *)&local_240,
             "goc Stack");
    printf_file_limit_size(acStack_200);
  }
  if ((*(uint *)(param_2 + 0x20) >> 0xc & 1) == 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x400;
    CsrBtSdGattGetNameStart(param_1,param_2);
    *(long *)(param_1 + 0x18) = param_2;
    cVar4 = ap_is_log_enable();
  }
  else {
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
      lVar2 = tpidr_el0;
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      pcVar3 = (code *)PTR_006f51e0;
      auVar7 = (*pcVar3)(&PTR_006f51e0,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
      param0 = (char *)(lVar2 + auVar7._0_8_);
      param0_00 = (FILE *)**(undefined8 **)(auVar7._8_8_ + 0xf88);
      snprintf(param0,0x14,"%04X%02X%06X",(uint)*(ushort *)(param_2 + 0x16),
               (uint)*(byte *)(param_2 + 0x14),*(uint *)(param_2 + 0x10));
      fprintf(param0_00,"[%s]: [I][%s] : BtCmReadRemoteNameReqSend:%s%s",(char *)&local_240,
              "goc Stack",param0,"\n");
      snprintf(param0,0x14,"%04X%02X%06X",(uint)*(ushort *)(param_2 + 0x16),
               (uint)*(byte *)(param_2 + 0x14),*(uint *)(param_2 + 0x10));
      snprintf(acStack_200,0x200,"[%s]: [I][%s] : BtCmReadRemoteNameReqSend:%s",(char *)&local_240,
               "goc Stack",param0);
      printf_file_limit_size(acStack_200);
    }
    CsrBtCmReadRemoteNameReqSend(CSR_BT_SD_IFACEQUEUE,*(undefined8 *)(param_2 + 0x10));
    *(long *)(param_1 + 0x18) = param_2;
    cVar4 = ap_is_log_enable();
  }
  if ((cVar4 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : Changing mainInst->processState state from %d to %d%s",
            (char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),3,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : Changing mainInst->processState state from %d to %d"
             ,(char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 10),3);
    printf_file_limit_size(acStack_200);
  }
  *(undefined1 *)(param_1 + 10) = 3;
  uVar5 = CsrSchedTimerSet(*(int *)(param_1 + 0xb0) * 1000,CsrBtSdUtilReadRemoteNameTimeout,0,
                           param_1);
  uVar1 = *(uint *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0xac) = uVar5;
  *(uint *)(param_2 + 0x20) = uVar1 | 0x20;
  return;
}

