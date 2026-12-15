// 功能：功能未能确认；可见对 _gnutls_record_overhead、__assert_fail 的调用。
// rea decompile_all
// name: gnutls_dtls_get_data_mtu
// address: 0x16afe0
// body: available
// range: 0x16afe0-0x16b0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x16b0a0 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_dtls_get_data_mtu(long param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long local_8;
  
  iVar6 = 5;
  if (*(int *)(param_1 + 0x694) == 1) {
    iVar6 = 0xd;
  }
  iVar6 = (uint)*(ushort *)(param_1 + 0x6b0) - iVar6;
  if ((*(char *)(param_1 + 0x690) != '\0') &&
     (iVar2 = FUN_00158348(param_1,0x11171,&local_8), -1 < iVar2)) {
    lVar5 = *(long *)(local_8 + 8);
    lVar7 = *(long *)(local_8 + 0x18);
    if ((*(uint *)(lVar5 + 0x10) & 0xfffffffd) == 0) {
      iVar2 = _gnutls_record_overhead(*(undefined8 *)(param_1 + 0xf8),lVar5,lVar7,0);
      iVar6 = iVar6 - iVar2;
    }
    else {
      if (lVar7 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(lVar7 + 0x1c);
      }
      uVar1 = *(ushort *)(lVar5 + 0xc);
      if (uVar1 != *(ushort *)(lVar5 + 0x16)) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("_gnutls_cipher_get_block_size(params->cipher) == block","dtls.c",0x2ac,
                      "gnutls_dtls_get_data_mtu");
      }
      uVar4 = (uint)uVar1;
      if (*(char *)(local_8 + 0x10) == '\0') {
        iVar2 = 0;
        if (uVar1 != 0) {
          iVar2 = iVar6 / (int)uVar4;
        }
        iVar2 = iVar2 + -1;
      }
      else {
        iVar2 = 0;
        if (uVar4 != 0) {
          iVar2 = (int)(iVar6 - uVar3) / (int)uVar4;
        }
        uVar3 = uVar4;
      }
      iVar6 = ~uVar3 + iVar2 * uVar4;
    }
  }
  return iVar6;
}

