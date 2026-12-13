// 功能：功能未能确认；可见对 CsrBtHfgFindLinkWithAddr、CsrBtHfgFindLinkWithConnId 的调用。
// rea decompile_all
// name: CsrBtHfgFindLinkWithCmPrim
// address: 0x3c4b24
// body: available
// range: 0x3c4b24-0x3c4c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c4b7c to 0x23dcf0 CsrBtHfgFindLinkWithAddr (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c4bc0 to 0x246ae0 CsrBtHfgFindLinkWithServerChan (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c4bd8 to 0x23dcf0 CsrBtHfgFindLinkWithAddr (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c4c00 to 0x23e270 CsrBtHfgFindLinkWithConnId (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c4c3c to 0x23e270 CsrBtHfgFindLinkWithConnId (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x3c4c64 to 0x246ae0 CsrBtHfgFindLinkWithServerChan (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtHfgFindLinkWithCmPrim(long param_1,ushort param_2)

{
  undefined8 uVar1;
  
  if (param_2 != 0x8009) {
    if (0x8009 < param_2) {
      if (param_2 == 0x8101) {
LAB_003c4bd0:
        uVar1 = CsrBtHfgFindLinkWithAddr(param_1,*(long *)(param_1 + 0x290) + 4);
        return uVar1;
      }
      if (param_2 < 0x8102) {
        if (param_2 == 0x800b) {
          uVar1 = CsrBtHfgFindLinkWithConnId
                            (param_1,*(undefined4 *)(*(long *)(param_1 + 0x290) + 8));
          return uVar1;
        }
        if ((param_2 < 0x800b) || (param_2 == 0x800c)) goto LAB_003c4bf8;
        if (param_2 == 0x8100) {
LAB_003c4b74:
          uVar1 = CsrBtHfgFindLinkWithAddr(param_1,*(long *)(param_1 + 0x290) + 0x14);
          return uVar1;
        }
      }
      else {
        if (param_2 == 0x8105) goto LAB_003c4bd0;
        if (param_2 < 0x8106) {
          if (param_2 == 0x8104) goto LAB_003c4b74;
        }
        else {
          if (param_2 == 0x8106) goto LAB_003c4bd0;
          if (param_2 == 0x8717) goto LAB_003c4bf8;
        }
      }
      return 0;
    }
    if (param_2 != 0x8004) {
      if (param_2 < 0x8005) {
        if (param_2 != 0x8001) {
          if (param_2 < 0x8002) {
            if (param_2 != 0x8000) {
              return 0;
            }
          }
          else {
            if (param_2 == 0x8002) {
              uVar1 = CsrBtHfgFindLinkWithServerChan
                                (param_1,*(undefined1 *)(*(long *)(param_1 + 0x290) + 0x10));
              return uVar1;
            }
            if (param_2 != 0x8003) {
              return 0;
            }
          }
          uVar1 = CsrBtHfgFindLinkWithServerChan
                            (param_1,*(undefined1 *)(*(long *)(param_1 + 0x290) + 2));
          return uVar1;
        }
        goto LAB_003c4bd0;
      }
      if ((((param_2 != 0x8006) && (0x8005 < param_2)) && (param_2 != 0x8007)) &&
         (param_2 != 0x8008)) {
        return 0;
      }
    }
  }
LAB_003c4bf8:
  uVar1 = CsrBtHfgFindLinkWithConnId(param_1,*(undefined4 *)(*(long *)(param_1 + 0x290) + 4));
  return uVar1;
}

