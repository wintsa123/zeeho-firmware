// 功能：功能未能确认；可见对 dm_free_downstream_primitive、CsrPmemFree 的调用。
// rea decompile_all
// name: dm_free_primitive
// address: 0x4fd350
// body: available
// range: 0x4fd350-0x4fd447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4fd38c to 0x23fde0 dm_free_downstream_primitive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4fd3b8 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4fd3dc to 0x246cc0 dm_free_upstream_primitive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4fd3f0 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4fd410 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4fd428 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4fd434 to 0x23fde0 dm_free_downstream_primitive (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4fd444 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_free_primitive(ushort *param_1)

{
  ushort uVar1;
  uint uVar2;
  
  if (param_1 == (ushort *)0x0) {
    return;
  }
  uVar1 = *param_1;
  if (uVar1 == 0x39b) {
LAB_004fd38c:
    dm_free_downstream_primitive();
    return;
  }
  uVar2 = (uint)uVar1;
  if (uVar1 < 0x39c) {
    if (uVar2 != 0x1c0) {
      if (uVar2 < 0x1c1) {
        if (uVar2 != 0x13) {
          if (uVar2 < 0x14) {
            if (1 < uVar2 - 0x10) {
              CsrPmemFree();
              return;
            }
          }
          else if ((uVar2 != 0x15) && (uVar2 != 0x19)) {
            CsrPmemFree();
            return;
          }
        }
      }
      else if (uVar1 != 0x34f) {
        if (uVar2 < 0x350) {
          if (uVar1 != 0x310) {
            if (uVar2 != 0x349) {
              CsrPmemFree();
              return;
            }
            goto LAB_004fd3dc;
          }
        }
        else if ((uVar2 != 0x386) && (uVar1 != 0x38d)) goto LAB_004fd3b8;
        goto LAB_004fd38c;
      }
    }
  }
  else {
    if (uVar1 == 0xc13) goto LAB_004fd38c;
    if (uVar1 < 0xc14) {
      if (uVar1 < 0x3e3) {
        if (((0x3e0 < uVar2) || (uVar2 == 0x3c6)) || (uVar1 == 0x3d3)) goto LAB_004fd3dc;
      }
      else if (uVar2 == 0xc11) {
        dm_free_downstream_primitive();
        return;
      }
LAB_004fd3b8:
      CsrPmemFree();
      return;
    }
    if (uVar2 != 0xe14) {
      if (uVar1 < 0xe15) {
        if ((uVar1 != 0xc3a) && (uVar2 != 0xc52)) goto LAB_004fd3b8;
        goto LAB_004fd38c;
      }
      if ((uVar2 != 0xe39) && (uVar1 != 0xe51)) {
        CsrPmemFree();
        return;
      }
    }
  }
LAB_004fd3dc:
  dm_free_upstream_primitive();
  return;
}

