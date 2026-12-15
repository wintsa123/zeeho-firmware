// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_0013c410
// address: 0x13c410
// body: available
// range: 0x13c410-0x13c6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13c6ac to 0x119fc0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0013c410(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  timeval tStack_290;
  tm local_280;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  char acStack_208 [512];
  long local_8;
  
  local_8 = ___stack_chk_guard;
  cVar2 = FUN_0011d214(&__stack_chk_guard,0);
  if ((cVar2 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_248 = 0;
    uStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    memset(acStack_208,0,0x200);
    gettimeofday(&tStack_290,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_290.tv_sec,&local_280);
    snprintf((char *)&local_248,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c
             ,local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,tStack_290.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s  ] : %s%s",(char *)&local_248,"goc App","send_device_disconnect",
            "\n");
    snprintf(acStack_208,0x200,"[%s]: [I][%s  ] : %s",(char *)&local_248,"goc App",
             "send_device_disconnect");
    printf_file_limit_size(acStack_208);
  }
  local_280.tm_sec = 0;
  local_280.tm_min = 0;
  iVar3 = 0;
  FUN_0013c360("");
  local_280.tm_sec = 0;
  local_280.tm_min = 0;
  cVar2 = hfp_get_connection_addr_by_index(0,&local_280);
  while( true ) {
    if (cVar2 != '\0') {
      FUN_00139868(&local_280);
      FUN_0013b038(&local_280);
      pbap_connected_callback(&local_280,0,0);
    }
    lVar4 = a2dp_get_addr_by_index(iVar3);
    if (lVar4 != 0) {
      FUN_00139c74();
      FUN_001302dc(lVar4);
    }
    if (iVar3 != 0) break;
    iVar3 = 1;
    local_280.tm_sec = 0;
    local_280.tm_min = 0;
    cVar2 = hfp_get_connection_addr_by_index(1,&local_280);
  }
  iVar3 = 0;
  if (sppAppInstCount != 0) {
    do {
      while( true ) {
        local_280.tm_sec = 0;
        local_280.tm_min = 0;
        cVar2 = spp_get_addr_by_connection((char)iVar3,&local_280);
        if (cVar2 == '\0') break;
        iVar1 = iVar3 + 1;
        uVar5 = spp_get_uuid(iVar3);
        FUN_00137d10(&local_280,(char)iVar3,uVar5);
        iVar3 = iVar1;
        if ((int)(uint)sppAppInstCount <= iVar1) goto LAB_0013c510;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)sppAppInstCount);
  }
LAB_0013c510:
  if (local_8 != ___stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

