// 功能：功能未能确认；可见对 create_hashtable、dbgprintf 的调用。
// rea decompile_all
// name: dnscacheInit
// address: 0x40f4e8
// body: available
// range: 0x40f4e8-0x40f637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int dnscacheInit(void)

{
  int iVar1;
  
  DAT_0048a9d0 = create_hashtable(100,FUN_0040eff8,FUN_0040f034,FUN_0040ef54);
  if (DAT_0048a9d0 == 0) {
    if (Debug != 0) {
      dbgprintf("dnscache: error creating hash table!\n");
    }
    iVar1 = -3000;
  }
  else {
    DAT_0048a9d8 = 0;
    pthread_rwlock_init((pthread_rwlock_t *)&DAT_0048a998,(pthread_rwlockattr_t *)0x0);
    iVar1 = objGetObjInterface(&DAT_00484a40);
    if (iVar1 == 0) {
      iVar1 = (*DAT_00484a48)("dnscache.c",&DAT_004576dd,0,&DAT_00484848);
      if (iVar1 == 0) {
        iVar1 = (*DAT_00484a48)("dnscache.c","errmsg",0,&DAT_00484a28);
        if (iVar1 == 0) {
          iVar1 = (*DAT_00484a48)("dnscache.c","prop",0,&DAT_004847f0);
          if (iVar1 == 0) {
            (*DAT_00484800)(&DAT_0048a9e0);
            (*DAT_00484818)(DAT_0048a9e0,&DAT_00457866,3);
            (*DAT_00484808)(DAT_0048a9e0);
          }
        }
      }
    }
  }
  return iVar1;
}

