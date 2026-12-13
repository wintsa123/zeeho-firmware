// 功能：功能未能确认。
// rea decompile_all
// name: strmsrvClassInit
// address: 0x1020ec
// body: available
// range: 0x1020ec-0x1022e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5a394bf3da376878c93c357cc3fbc447fb8fa9b40f0a02a4af7e91b3713d7262
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void strmsrvClassInit(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_00113238)(&DAT_001139e8,"strmsrv",1,strmsrvConstruct,strmsrvDestruct,
                          strmsrvQueryInterface,param_1);
  if (((((iVar1 == 0) && (iVar1 = (*DAT_00113228)("strmsrv.c","errmsg",0,&DAT_001134c0), iVar1 == 0)
        ) && (iVar1 = (*DAT_00113228)("strmsrv.c",&DAT_00102bd5,&DAT_00102bd3,&DAT_00113558),
             iVar1 == 0)) &&
      ((((iVar1 = (*DAT_00113228)("strmsrv.c","netstrms","lmnetstrms",&DAT_001131c0), iVar1 == 0 &&
         (iVar1 = (*DAT_00113228)("strmsrv.c","netstrm",0,&DAT_00113098), iVar1 == 0)) &&
        ((iVar1 = (*DAT_00113228)("strmsrv.c","nssel",0,&DAT_001132a0), iVar1 == 0 &&
         ((iVar1 = (*DAT_00113228)("strmsrv.c","strms_sess",0,&DAT_00113148), iVar1 == 0 &&
          (iVar1 = (*DAT_00113228)("strmsrv.c",&DAT_00102ba4,0,&DAT_00113530), iVar1 == 0)))))) &&
       (iVar1 = (*DAT_00113228)("strmsrv.c",&DAT_00102ba9,0,&DAT_001132e0), iVar1 == 0)))) &&
     (((iVar1 = (*DAT_00113228)("strmsrv.c",&DAT_00102bae,0,&DAT_001134d8), iVar1 == 0 &&
       (iVar1 = (*DAT_00113250)(DAT_001139e8,7,strmsrvDebugPrint), iVar1 == 0)) &&
      (iVar1 = (*DAT_00113250)(DAT_001139e8,5,FUN_00101290), iVar1 == 0)))) {
                    /* WARNING: Could not recover jumptable at 0x001022cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00113270)("strmsrv",DAT_001139e8);
    return;
  }
  return;
}

