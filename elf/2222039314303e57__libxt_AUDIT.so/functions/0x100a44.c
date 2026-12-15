// 功能：功能未能确认；可见对 xtables_option_parse、strcasecmp 的调用。
// rea decompile_all
// name: FUN_00100a44
// address: 0x100a44
// body: available
// range: 0x100a44-0x100b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 96d9976ff386129d7c2f0854e89f984a7b5df0581aaa2b6bde7cea1a57867824
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100b08 to 0x100940 <EXTERNAL>::printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00100a44(undefined8 *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long extraout_x1;
  char *pcVar4;
  undefined1 *puVar5;
  
  puVar5 = (undefined1 *)param_1[3];
  xtables_option_parse();
  pcVar4 = (char *)*param_1;
  iVar2 = strcasecmp(pcVar4,"accept");
  if (iVar2 == 0) {
    *puVar5 = 0;
    uVar3 = 0;
  }
  else {
    iVar2 = strcasecmp(pcVar4,"drop");
    if (iVar2 == 0) {
      uVar3 = 1;
    }
    else {
      iVar2 = strcasecmp(pcVar4,"reject");
      if (iVar2 != 0) {
        (**(code **)(_xt_params + 0x28))(2,"Bad action type value \"%s\"",pcVar4);
        bVar1 = *(byte *)(extraout_x1 + 0x20);
        if (bVar1 == 1) {
          pcVar4 = " --type drop";
        }
        else if (bVar1 == 0) {
          pcVar4 = " --type accept";
        }
        else {
          if (bVar1 != 2) {
            return (uint)bVar1;
          }
          pcVar4 = " --type reject";
        }
        uVar3 = printf(pcVar4);
        return uVar3;
      }
      uVar3 = 2;
    }
    *puVar5 = (char)uVar3;
  }
  return uVar3;
}

