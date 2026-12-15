// 功能：功能未能确认。
// rea decompile_all
// name: tcpsrvClassInit
// address: 0x104718
// body: available
// range: 0x104718-0x104987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f76a44ace03ec301d269ea1a3d440739582ad668ae6ee00e759c4ab1f15d46fa
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void tcpsrvClassInit(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_00116870)(&DAT_00116e60,"tcpsrv",1,tcpsrvConstruct,tcpsrvDestruct,
                          tcpsrvQueryInterface,param_1);
  if (((((iVar1 == 0) && (iVar1 = (*DAT_00116860)("tcpsrv.c","errmsg",0,&DAT_00116628), iVar1 == 0))
       && (iVar1 = (*DAT_00116860)("tcpsrv.c",&DAT_001052ac,&DAT_001052aa,&DAT_00116ba8), iVar1 == 0
          )) && (((iVar1 = (*DAT_00116860)("tcpsrv.c","netstrms","lmnetstrms",&DAT_001165c8),
                  iVar1 == 0 &&
                  (iVar1 = (*DAT_00116860)("tcpsrv.c","netstrm",0,&DAT_001167a8), iVar1 == 0)) &&
                 ((iVar1 = (*DAT_00116860)("tcpsrv.c","nssel",0,&DAT_00116588), iVar1 == 0 &&
                  ((iVar1 = (*DAT_00116860)("tcpsrv.c","nspoll",0,&DAT_001168d8), iVar1 == 0 &&
                   (iVar1 = (*DAT_00116860)("tcpsrv.c","tcps_sess",0,&DAT_00116640), iVar1 == 0)))))
                 ))) &&
     ((iVar1 = (*DAT_00116860)("tcpsrv.c",&DAT_0010528e,0,&DAT_00116af8), iVar1 == 0 &&
      (((((iVar1 = (*DAT_00116860)("tcpsrv.c",&DAT_00104d04,0,&DAT_00116918), iVar1 == 0 &&
          (iVar1 = (*DAT_00116860)("tcpsrv.c","ruleset",0,&DAT_00116b20), iVar1 == 0)) &&
         (iVar1 = (*DAT_00116860)("tcpsrv.c","statsobj",0,&DAT_00116718), iVar1 == 0)) &&
        ((iVar1 = (*DAT_00116860)("tcpsrv.c",&DAT_00104cf5,0,&DAT_001166c0), iVar1 == 0 &&
         (iVar1 = (*DAT_00116888)(DAT_00116e60,7,tcpsrvDebugPrint), iVar1 == 0)))) &&
       (iVar1 = (*DAT_00116888)(DAT_00116e60,5,FUN_00102b1c), iVar1 == 0)))))) {
                    /* WARNING: Could not recover jumptable at 0x0010496c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_001168a8)("tcpsrv",DAT_00116e60);
    return;
  }
  return;
}

