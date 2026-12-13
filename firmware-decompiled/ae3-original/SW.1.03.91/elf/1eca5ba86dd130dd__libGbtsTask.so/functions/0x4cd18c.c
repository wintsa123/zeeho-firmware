// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: dm_acl_find_all
// address: 0x4cd18c
// body: available
// range: 0x4cd18c-0x4cd367 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 dm_acl_find_all(void)

{
  short sVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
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
  
  if (p_acl_list != (long *)0x0) {
    plVar4 = p_acl_list;
    do {
      cVar2 = ap_is_log_enable();
      if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
        sVar1 = (short)plVar4[1];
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
        fprintf(_stdout,"[%s]: [I][%s] : device :%04X-%02X-%06X to disconnect acl handle:0x%04X%s",
                (char *)&local_240,"goc Stack",(uint)*(ushort *)((long)plVar4 + 0x16),
                (uint)*(byte *)((long)plVar4 + 0x14),*(uint *)(plVar4 + 2),
                (uint)*(ushort *)(plVar4 + 1),"\n");
        snprintf(acStack_200,0x200,
                 "[%s]: [I][%s] : device :%04X-%02X-%06X to disconnect acl handle:0x%04X",
                 (char *)&local_240,"goc Stack",(uint)*(ushort *)((long)plVar4 + 0x16),
                 (uint)*(byte *)((long)plVar4 + 0x14),*(uint *)(plVar4 + 2),
                 (uint)*(ushort *)(plVar4 + 1));
        printf_file_limit_size(acStack_200);
        sVar1 = (short)plVar4[1];
      }
      if (sVar1 != -1) {
        return 1;
      }
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
  }
  return 0;
}

