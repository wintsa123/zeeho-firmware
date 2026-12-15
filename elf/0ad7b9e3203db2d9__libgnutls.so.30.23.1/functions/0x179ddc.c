// 功能：功能未能确认；可见对 __assert_fail、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00179ddc
// address: 0x179ddc
// body: available
// range: 0x179ddc-0x17a003 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x179e24 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00179ddc(long param_1,undefined8 param_2)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long local_10;
  undefined4 local_8;
  
  lVar7 = *(long *)(param_1 + 0x10);
  uVar1 = *(ushort *)(lVar7 + 0x660);
  uVar3 = (uint)uVar1;
  if (*(code **)(lVar7 + 0x668) == (code *)0x0) {
    if (uVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("session->internals.selected_ocsp_func != NULL || session->internals.selected_ocsp_length != 0"
                    ,"tls13/certificate.c",0x87,"append_status_request");
    }
    if (uVar1 == 1) {
LAB_00179e30:
      if (*(int *)(param_1 + 8) != 0) {
        return 0;
      }
    }
LAB_00179e54:
    if (uVar3 <= *(uint *)(param_1 + 8)) {
      return 0;
    }
    if ((*(long *)(*(long *)(lVar7 + 0x658) + (ulong)*(uint *)(param_1 + 8) * 0x40 + 0x18) != 0) &&
       (lVar5 = (*DAT_00282fd0)(0),
       *(long *)(*(long *)(lVar7 + 0x658) + (ulong)*(uint *)(param_1 + 8) * 0x40 + 0x18) <= lVar5))
    {
      return 0;
    }
    lVar7 = *(long *)(lVar7 + 0x658) + (ulong)*(uint *)(param_1 + 8) * 0x40;
    local_10 = *(long *)(lVar7 + 8);
    if (local_10 == 0) {
      return 0;
    }
    local_8 = *(undefined4 *)(lVar7 + 0x10);
    bVar2 = false;
    iVar4 = 0;
  }
  else {
    if (uVar3 == 1) goto LAB_00179e30;
    if (uVar3 != 0) goto LAB_00179e54;
    if (*(int *)(param_1 + 8) != 0) {
      return 0;
    }
    iVar4 = (**(code **)(lVar7 + 0x668))(lVar7,*(undefined8 *)(lVar7 + 0x670),&local_10);
    if (iVar4 == -0x154) {
      return 0;
    }
    bVar2 = true;
  }
  if (local_10 == 0) {
    return 0;
  }
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar4;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","append_status_request",0xa9);
    return iVar4;
  }
  iVar4 = gnutls_buffer_append_data(param_2,0x200365,1);
  if (iVar4 < 0) {
    if (_gnutls_log_level < 3) goto LAB_00179f9c;
    uVar6 = 0xae;
  }
  else {
    iVar4 = FUN_0015e31c(param_2,0x18,local_10,local_8);
    if (-1 < iVar4) {
      iVar4 = 0;
      goto LAB_00179f9c;
    }
    if (_gnutls_log_level < 3) goto LAB_00179f9c;
    uVar6 = 0xb4;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate.c","append_status_request",uVar6);
LAB_00179f9c:
  if (bVar2) {
    (*(code *)gnutls_free)(local_10);
    return iVar4;
  }
  return iVar4;
}

