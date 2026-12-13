// 功能：功能未能确认；可见对 objGetObjInterface、pthread_mutex_init 的调用。
// rea decompile_all
// name: msgClassInit
// address: 0x41e0ec
// body: available
// range: 0x41e0ec-0x41e24f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void msgClassInit(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = objGetObjInterface(&DAT_00486370);
  if ((iVar1 == 0) &&
     (iVar1 = (*DAT_00486388)(&DAT_0048abb0,"msg",1,msgConstruct,msgDestruct,&LAB_0041754c,param_1),
     iVar1 == 0)) {
    pthread_mutex_init((pthread_mutex_t *)&DAT_0048ac18,(pthread_mutexattr_t *)0x0);
    iVar1 = (*DAT_00486378)("msg.c","datetime",0,&DAT_00486300);
    if (((iVar1 == 0) &&
        (((iVar1 = (*DAT_00486378)("msg.c",&DAT_004576dd,0,&DAT_004864b8), iVar1 == 0 &&
          (iVar1 = (*DAT_00486378)("msg.c","prop",0,&DAT_004862a8), iVar1 == 0)) &&
         (iVar1 = (*DAT_00486378)("msg.c",&DAT_0045a953,0,&DAT_00486490), iVar1 == 0)))) &&
       (iVar1 = (*DAT_004863a0)(DAT_0048abb0,2,FUN_0041a9c8), iVar1 == 0)) {
      pthread_mutex_init((pthread_mutex_t *)&DAT_0048abe8,(pthread_mutexattr_t *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0041e238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_004863c0)("msg",DAT_0048abb0);
      return;
    }
  }
  return;
}

