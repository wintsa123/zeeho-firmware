// 功能：功能未能确认；可见对 usleep 的调用。
// rea decompile_all
// name: getIcVersion
// address: 0x103fa0
// body: available
// range: 0x103fa0-0x104247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 37d8ba92b94f2d85fcfa164e82067f0af77760cdd193e8f17eebf8513fefa018
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void getIcVersion(VeContext *pVeContext)

{
  uint param5;
  uint param5_00;
  VeContext *pVeContext_local;
  uint value_dec_ip;
  uint value_enc_ip;
  uint value;
  ulonglong dec_enc_ip;
  uint32_t nReReadCount;
  
  nReReadCount = 0;
  while( true ) {
    while( true ) {
      if (*(uint *)(gVeEnvironmentInfo.address_macc + 0xf0) != 0) {
        pVeContext->nIcVeVersion =
             (ulong)(*(uint *)(gVeEnvironmentInfo.address_macc + 0xf0) >> 0x10);
        return;
      }
      param5 = *(uint *)(gVeEnvironmentInfo.address_macc + 0xe0);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: the get dec_ip_version:%08x\n\n",_close,"veAw","getIcVersion",0x441,
               param5);
      }
      if (param5 == 0) break;
      param5_00 = *(uint *)(gVeEnvironmentInfo.address_macc + 0xe4);
      if (_GLOBAL_LOG_LEVEL < 3) {
        printf("%s: %s <%s:%u>: the get enc_ip_version:%08x\n\n",_close,"veAw","getIcVersion",0x453,
               param5_00);
      }
      if (param5_00 != 0) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: the get enc_dec_ip_version:%llx, gVeEnvironmentInfo.address_macc:%lx\n\n"
                 ,_close,"veAw","getIcVersion",0x466,CONCAT44(param5,param5_00),
                 gVeEnvironmentInfo.address_macc);
        }
        pVeContext->nIcVeVersion = CONCAT44(param5,param5_00);
        return;
      }
      if (_GLOBAL_LOG_LEVEL < 6) {
        printf("%s: %s <%s:%u>: can not get the ve version ,both 0xf0 and 0xe4 is 0, try to read again\n\n"
               ,_strcmp,"veAw","getIcVersion",0x456);
      }
      pVeContext->nIcVeVersion = 0;
      nReReadCount = nReReadCount + 1;
      if (3 < nReReadCount) {
        return;
      }
      usleep(1000);
    }
    if (_GLOBAL_LOG_LEVEL < 6) {
      printf("%s: %s <%s:%u>: can not get the ve version ,both 0xf0 and 0xe0 is 0, try to read again\n\n"
             ,_strcmp,"veAw","getIcVersion",0x444);
    }
    pVeContext->nIcVeVersion = 0;
    nReReadCount = nReReadCount + 1;
    if (3 < nReReadCount) break;
    usleep(1000);
  }
  return;
}

