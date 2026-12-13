// 功能：功能未能确认；可见对 strlen、exit 的调用。
// rea decompile_all
// name: FUN_00111480
// address: 0x111480
// body: available
// range: 0x111480-0x1115eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1114ec to 0x10fc98 FUN_0010fc98 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11154c to 0x103c90 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00111480(int param_1)

{
  int __status;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  size_t sVar5;
  
  if (param_1 == 0) {
    uVar1 = FUN_001100dc(0xb);
    uVar2 = FUN_001100dc(0xd);
    uVar3 = FUN_001100dc(0xe);
    FUN_0010fa04(1,uVar1,&DAT_00115bbe,uVar2,&DAT_00115c19,uVar3,"\n",0);
    FUN_0010fc98(1);
    return;
  }
  if (param_1 == 1) {
    pcVar4 = (char *)FUN_001100dc(0x28);
    FUN_0010fa04(1,pcVar4,0);
    if ((*pcVar4 != '\0') && (sVar5 = strlen(pcVar4), pcVar4[sVar5] != '\n')) {
      FUN_0010fa04(1,"\n",0);
    }
    __status = 2;
  }
  else {
    if (param_1 != 2) {
      return;
    }
    pcVar4 = (char *)FUN_001100dc(0x2a);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 == '1')) {
      pcVar4 = (char *)FUN_001100dc(0x28);
      FUN_0010fa04(1,pcVar4,0);
      if ((*pcVar4 != '\0') && (sVar5 = strlen(pcVar4), pcVar4[sVar5] != '\n')) {
        FUN_0010fa04(1,"\n",0);
      }
    }
    uVar1 = FUN_001100dc(0x29);
    FUN_0010fa04(0,uVar1,"\n",0);
    __status = 0;
  }
                    /* WARNING: Subroutine does not return */
  exit(__status);
}

