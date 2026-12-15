// 功能：功能未能确认；可见对 gnutls_ecc_curve_get_size、_gnutls_mac_to_entry 的调用。
// rea decompile_all
// name: FUN_00169ab8
// address: 0x169ab8
// body: available
// range: 0x169ab8-0x169b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x169b24 to 0x12e600 _gnutls_mac_to_entry (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00169ab8(long param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (*(int *)(param_1 + 0x1d0) == 2) {
    iVar1 = (*(code *)PTR_FUN_00282d78)(*(undefined8 *)(param_1 + 8));
LAB_00169ae8:
    if (0xa0 < iVar1) {
      if (iVar1 < 0xc1) {
        if (param_2 != (undefined4 *)0x0) {
          uVar2 = 0x18;
LAB_00169b00:
          *param_2 = uVar2;
        }
      }
      else if (iVar1 < 0xe1) {
        if (param_2 != (undefined4 *)0x0) {
          uVar2 = 0x1c;
          goto LAB_00169b00;
        }
      }
      else {
        if (0x100 < iVar1) {
          if (iVar1 < 0x181) {
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = 0x30;
            }
            uVar3 = 7;
          }
          else {
            if (param_2 != (undefined4 *)0x0) {
              *param_2 = 0x40;
            }
            uVar3 = 8;
          }
          goto LAB_00169b1c;
        }
        if (param_2 != (undefined4 *)0x0) {
          uVar2 = 0x20;
          goto LAB_00169b00;
        }
      }
      uVar3 = 6;
      goto LAB_00169b1c;
    }
  }
  else if (*(int *)(param_1 + 0x1d0) == 4) {
    iVar1 = gnutls_ecc_curve_get_size(*(undefined4 *)(param_1 + 0x8c));
    iVar1 = iVar1 << 3;
    goto LAB_00169ae8;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x14;
  }
  uVar3 = 3;
LAB_00169b1c:
  _gnutls_mac_to_entry(uVar3);
  return;
}

