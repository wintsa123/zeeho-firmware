// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: GetPayloadMux
// address: 0x2d335c
// body: available
// range: 0x2d335c-0x2d35bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long GetPayloadMux(void)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  uint param4;
  long lVar8;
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
  
  if (*(char *)(DAT_0070f450 + 0x14) == '\0') {
    param4 = 0;
    uVar4 = 0;
    do {
      lVar8 = (long)(int)uVar4;
      uVar4 = uVar4 + 1 & 0xffff;
      uVar1 = param4 + *(byte *)(DAT_0070f450 +
                                 (ulong)*(byte *)(DAT_0070f450 +
                                                  (ulong)*(byte *)(DAT_0070f450 + lVar8 + 0x528) * 8
                                                  + (ulong)*(byte *)(DAT_0070f450 + lVar8 + 0x4a8) +
                                                 0x328) + 0x428);
      param4 = uVar1 & 0xffff;
    } while (uVar4 <= *(byte *)(DAT_0070f450 + 0x1e));
    *DAT_0070f468 = (short)uVar1;
    cVar2 = ap_is_log_enable();
  }
  else {
    uVar7 = 0;
    param4 = 0;
    do {
      uVar4 = 0;
      do {
        lVar8 = (long)(int)uVar4;
        uVar4 = uVar4 + 1 & 0xff;
        uVar1 = param4 + *(byte *)(DAT_0070f450 +
                                   (ulong)*(byte *)(DAT_0070f450 + uVar7 * 8 + lVar8 + 0x328) +
                                  0x3a8);
        param4 = uVar1 & 0xffff;
      } while (uVar4 <= *(byte *)(DAT_0070f450 + 0x1d));
      uVar4 = (int)uVar7 + 1;
      uVar7 = (ulong)(byte)uVar4;
    } while ((uVar4 & 0xff) <= (uint)*(byte *)(DAT_0070f450 + 0x1c));
    *DAT_0070f468 = (short)uVar1;
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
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
    fprintf(_stdout,"[%s]: [I][%s] : #################### SIZE er %d ################\n%s",
            (char *)&local_240,"goc Stack",param4,"");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : #################### SIZE er %d ################\n",
             (char *)&local_240,"goc Stack",param4);
    printf_file_limit_size(acStack_200);
  }
  if (param4 == 0) {
    return 0;
  }
  lVar8 = 0;
  lVar6 = CsrPmemAlloc((short)param4);
  do {
    uVar3 = GetBits(8);
    *(undefined1 *)(lVar6 + lVar8) = uVar3;
    lVar8 = lVar8 + 1;
  } while ((uint)lVar8 < param4);
  return lVar6;
}

