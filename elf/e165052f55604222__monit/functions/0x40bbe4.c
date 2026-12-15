// 功能：功能未能确认；可见对 LogCritical、abort 的调用。
// rea decompile_all
// name: FUN_0040bbe4
// address: 0x40bbe4
// body: available
// range: 0x40bbe4-0x40bd6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40bc18 to 0x40a9c0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040bbe4(long *param_1,char param_2,char param_3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char *pcVar4;
  
  if (param_1 == (long *)0x0) {
    pcVar1 = "AssertException: _ea at %s:%d\naborting..\n";
    uVar3 = 0xf8e;
LAB_0040bc14:
    LogCritical(pcVar1,"src/p.y",uVar3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar2 = (undefined8 *)Mem_calloc(1,0x10,"addeventaction","src/p.y",0xf90);
  uVar3 = Mem_calloc(1,0x10,"addeventaction","src/p.y",0xf91);
  *puVar2 = uVar3;
  pcVar1 = (char *)Mem_calloc(1,0x10,"addeventaction","src/p.y",0xf92);
  puVar2[1] = pcVar1;
  pcVar4 = (char *)*puVar2;
  pcVar4[3] = (char)DAT_004a23c0;
  *pcVar4 = param_2;
  uVar3 = _DAT_004a1638;
  pcVar4[1] = (char)_DAT_004a1638;
  pcVar4[2] = (char)((ulong)uVar3 >> 0x20);
  if (param_2 == '\x04') {
    if (DAT_004a23c8 == 0) {
      pcVar1 = "AssertException: command1 at %s:%d\naborting..\n";
      uVar3 = 0xf99;
      goto LAB_0040bc14;
    }
    *(long *)(pcVar4 + 8) = DAT_004a23c8;
    DAT_004a23c8 = 0;
  }
  *pcVar1 = param_3;
  pcVar1[3] = (char)DAT_004a23d0;
  uVar3 = _DAT_004a1640;
  pcVar1[1] = (char)_DAT_004a1640;
  pcVar1[2] = (char)((ulong)uVar3 >> 0x20);
  if (param_3 == '\x04') {
    if (DAT_004a23d8 == 0) {
      pcVar1 = "AssertException: command2 at %s:%d\naborting..\n";
      uVar3 = 0xfa3;
      goto LAB_0040bc14;
    }
    *(long *)(pcVar1 + 8) = DAT_004a23d8;
    DAT_004a23d8 = 0;
  }
  _DAT_004a1638 = 0x100000001;
  _DAT_004a1640 = 0x100000001;
  _DAT_004a1648 = 0x100000001;
  *param_1 = (long)puVar2;
  DAT_004a23c0 = 0;
  DAT_004a23d0 = 0;
  DAT_004a23e0 = 0;
  return;
}

