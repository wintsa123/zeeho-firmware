// 功能：功能未能确认；可见对 nvlstGetParams、dbgprintf 的调用。
// rea decompile_all
// name: glblProcessCnf
// address: 0x119e94
// body: available
// range: 0x119e94-0x119fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void glblProcessCnf(long param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  char *__s1;
  
  DAT_0016dad8 = nvlstGetParams(*(undefined8 *)(param_1 + 8),&DAT_00169960,DAT_0016dad8);
  if (DAT_0016dad8 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00119f04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00169810)(0,0xfffff75d,"error processing global config parameters [global(...)]");
    return;
  }
  if (Debug != 0) {
    dbgprintf("glbl param blk after glblProcessCnf:\n");
    cnfparamsPrint(&DAT_00169960,DAT_0016dad8);
  }
  for (lVar4 = 0; lVar1 = DAT_0016dad8, (int)lVar4 < (int)(uint)DAT_00169962; lVar4 = lVar4 + 1) {
    lVar5 = lVar4 * 0x18;
    if (*(char *)(DAT_0016dad8 + lVar5 + 0x10) != '\0') {
      __s1 = *(char **)(PTR_PTR_00169968 + lVar4 * 0x10);
      iVar2 = strcmp(__s1,"processinternalmessages");
      if (iVar2 == 0) {
        bProcessInternalMessages = (undefined4)*(undefined8 *)(lVar1 + lVar5);
      }
      else {
        iVar2 = strcmp(__s1,"stdlog.channelspec");
        if (iVar2 == 0) {
          uVar3 = es_str2cstr(*(undefined8 *)(lVar1 + lVar5),0);
          stdlog_hdl = stdlog_open("rsyslogd",0,5,uVar3);
        }
      }
    }
  }
  return;
}

