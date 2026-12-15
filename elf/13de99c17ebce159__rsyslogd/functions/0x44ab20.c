// 功能：功能未能确认；可见对 dbgprintf 的调用。
// rea decompile_all
// name: modInitpmrfc3164
// address: 0x44ab20
// body: available
// range: 0x44ab20-0x44acb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int modInitpmrfc3164(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,code *param_4)

{
  int iVar1;
  code *local_8;
  
  iVar1 = (*param_4)("objGetObjInterface",&local_8);
  if (iVar1 == 0 && param_3 != (undefined8 *)0x0) {
    if ((param_2 == (undefined4 *)0x0) || (local_8 == (code *)0x0)) {
      iVar1 = -1000;
    }
    else {
      iVar1 = (*local_8)(&DAT_0048a340);
      if (iVar1 == 0) {
        *param_2 = 6;
        iVar1 = (*param_4)("regCfSysLineHdlr",&DAT_0048b818);
        if ((((iVar1 == 0) &&
             (iVar1 = (*DAT_0048a348)("pmrfc3164.c",&DAT_004576dd,0,&DAT_0048a3c0), iVar1 == 0)) &&
            (iVar1 = (*DAT_0048a348)("pmrfc3164.c","errmsg",0,&DAT_0048a328), iVar1 == 0)) &&
           ((iVar1 = (*DAT_0048a348)("pmrfc3164.c","parser",0,&DAT_0048a5a0), iVar1 == 0 &&
            (iVar1 = (*DAT_0048a348)("pmrfc3164.c","datetime",0,&DAT_0048a618), iVar1 == 0)))) {
          if (Debug != 0) {
            dbgprintf("rfc3164 parser init called\n");
          }
          DAT_0048b810 = (*DAT_0048a568)();
        }
      }
      *param_3 = &LAB_0044a3d8;
    }
  }
  else if (iVar1 == 0) {
    iVar1 = -1000;
  }
  return iVar1;
}

