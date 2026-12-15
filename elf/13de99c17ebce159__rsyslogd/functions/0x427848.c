// 功能：功能未能确认；可见对 objGetObjInterface、pthread_mutex_init 的调用。
// rea decompile_all
// name: statsobjClassInit
// address: 0x427848
// body: available
// range: 0x427848-0x42798b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 statsobjClassInit(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = objGetObjInterface(&DAT_00486f10);
  if (((((int)uVar1 == 0) &&
       (uVar1 = (*DAT_00486f28)(&DAT_0048b5d8,"statsobj",1,0,0,statsobjQueryInterface,param_1),
       (int)uVar1 == 0)) &&
      (uVar1 = (*DAT_00486f40)(DAT_0048b5d8,7,statsobjDebugPrint), (int)uVar1 == 0)) &&
     ((uVar1 = (*DAT_00486f40)(DAT_0048b5d8,5,FUN_00426de8), (int)uVar1 == 0 &&
      (uVar1 = (*DAT_00486f18)("statsobj.c","errmsg",0,&DAT_00486f90), (int)uVar1 == 0)))) {
    pthread_mutex_init((pthread_mutex_t *)&DAT_0048b560,(pthread_mutexattr_t *)0x0);
    pthread_mutex_init((pthread_mutex_t *)&DAT_0048b5a0,(pthread_mutexattr_t *)0x0);
    DAT_0048b5d0 = create_hashtable(100,hash_from_string,key_equals_string,0);
    if (DAT_0048b5d0 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00427988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*DAT_00486f60)("statsobj",DAT_0048b5d8);
      return uVar1;
    }
    (*DAT_00486f98)(0,0xfffff781,
                    "error trying to initialize hash-table for sender table. Sender statistics and warnings are disabled."
                   );
    uVar1 = 0xfffff781;
  }
  return uVar1;
}

