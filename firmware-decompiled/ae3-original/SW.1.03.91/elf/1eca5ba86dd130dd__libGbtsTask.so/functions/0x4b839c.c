// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: sds_fn_unregister_service
// address: 0x4b839c
// body: available
// range: 0x4b839c-0x4b85f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 sds_fn_unregister_service(undefined8 param_1,long param_2)

{
  long lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  timeval tStack_288;
  tm local_278;
  long local_240 [8];
  undefined8 local_200 [64];
  
  cVar2 = ap_is_log_enable();
  if ((cVar2 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
    local_240[0] = 0;
    local_240[1] = 0;
    local_240[2] = 0;
    local_240[3] = 0;
    local_240[4] = 0;
    local_240[5] = 0;
    local_240[6] = 0;
    local_240[7] = 0;
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)local_240,"goc Stack","sds_fn_unregister_service"
            ,"\n");
    snprintf((char *)local_200,0x200,"[%s]: [I][%s] : %s",(char *)local_240,"goc Stack",
             "sds_fn_unregister_service");
    printf_file_limit_size(local_200);
  }
  iVar4 = *(int *)(param_2 + 4);
  if ((iVar4 != 0) && (DAT_00720b80 != 0)) {
    lVar5 = DAT_00720b80;
    local_240[0] = DAT_00720b80;
    do {
      iVar3 = store_service_record_handle(local_240[0] + 0xe);
      lVar1 = local_240[0];
      if (iVar4 == iVar3) {
        if (sdsll == local_240[0]) {
          sdsll = lVar5;
        }
        writePtrValue(lVar5);
        writePtrValue(local_200,local_240[0] + 0x12);
        CsrPmemFree(local_200[0]);
        CsrPmemFree(local_240[0]);
        FUN_004b7734();
        fsm_16bit_run(&sds_fsm,&DAT_00720ba2,5,param_2,0);
        return 0xffffffff;
      }
      writePtrValue(local_240,local_240[0]);
      lVar5 = lVar1;
    } while (local_240[0] != 0);
  }
  fsm_16bit_run(&sds_fsm,&DAT_00720ba2,6,param_2,0);
  return 0xffffffff;
}

