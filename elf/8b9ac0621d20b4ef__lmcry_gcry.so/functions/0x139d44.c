// 功能：功能未能确认；可见对 objGetObjInterface 的调用。
// rea decompile_all
// name: qqueueClassInit
// address: 0x139d44
// body: available
// range: 0x139d44-0x139eab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void qqueueClassInit(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = objGetObjInterface(&DAT_0016c540);
  if (((((iVar1 == 0) &&
        (iVar1 = (*DAT_0016c558)(&DAT_0016e610,"qqueue",1,qqueueConstruct,qqueueDestruct,
                                 &LAB_001358b0,param_1), iVar1 == 0)) &&
       (iVar1 = (*DAT_0016c548)("queue.c",&DAT_00147bd5,0,&DAT_0016c6b8), iVar1 == 0)) &&
      ((iVar1 = (*DAT_0016c548)("queue.c",&DAT_0014d143,0,&DAT_0016c3f0), iVar1 == 0 &&
       (iVar1 = (*DAT_0016c548)("queue.c","datetime",0,&DAT_0016c5c0), iVar1 == 0)))) &&
     ((iVar1 = (*DAT_0016c548)("queue.c","errmsg",0,&DAT_0016c528), iVar1 == 0 &&
      ((iVar1 = (*DAT_0016c548)("queue.c","statsobj",0,&DAT_0016c628), iVar1 == 0 &&
       (iVar1 = (*DAT_0016c570)(DAT_0016e610,4,FUN_00137968), iVar1 == 0)))))) {
                    /* WARNING: Could not recover jumptable at 0x00139e94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0016c590)("qqueue",DAT_0016e610);
    return;
  }
  return;
}

