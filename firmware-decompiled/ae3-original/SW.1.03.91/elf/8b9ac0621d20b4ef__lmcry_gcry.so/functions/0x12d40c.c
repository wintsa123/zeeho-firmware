// 功能：功能未能确认；可见对 pthread_mutexattr_init、pthread_mutexattr_settype 的调用。
// rea decompile_all
// name: objClassInit
// address: 0x12d40c
// body: available
// range: 0x12d40c-0x12d55b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void objClassInit(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  pthread_mutexattr_t apStack_8 [2];
  
  lVar2 = 0;
  do {
    (&DAT_0016e220)[lVar2] = 0;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 100);
  pthread_mutexattr_init(apStack_8);
  pthread_mutexattr_settype(apStack_8,1);
  pthread_mutex_init((pthread_mutex_t *)mutObjGlobalOp,apStack_8);
  iVar1 = objGetObjInterface(&DAT_0016ba58);
  if ((((((iVar1 == 0) && (iVar1 = errmsgClassInit(param_1), iVar1 == 0)) &&
        (iVar1 = datetimeClassInit(param_1), iVar1 == 0)) &&
       ((iVar1 = cfsyslineInit(), iVar1 == 0 && (iVar1 = varClassInit(param_1), iVar1 == 0)))) &&
      ((iVar1 = moduleClassInit(param_1), iVar1 == 0 &&
       ((iVar1 = strmClassInit(param_1), iVar1 == 0 &&
        (iVar1 = (*DAT_0016ba60)("obj.c",&DAT_0014b4c3,0,&DAT_0016ba30), iVar1 == 0)))))) &&
     ((iVar1 = (*DAT_0016ba60)("obj.c","module",0,&DAT_0016b9c8), iVar1 == 0 &&
      (iVar1 = (*DAT_0016ba60)("obj.c","errmsg",0,&DAT_0016b9b0), iVar1 == 0)))) {
    (*DAT_0016ba60)("obj.c",&DAT_0014d143,0,&DAT_0016b878);
  }
  return;
}

