// 功能：功能未能确认；可见对 gnutls_x509_crt_deinit、gnutls_x509_crl_deinit 的调用。
// rea decompile_all
// name: gnutls_x509_trust_list_deinit
// address: 0x1bdc10
// body: available
// range: 0x1bdc10-0x1bdde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bdce0 to 0x284640 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gnutls_x509_trust_list_deinit(uint *param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  if (param_1 == (uint *)0x0) {
    return;
  }
  for (uVar2 = 0; uVar2 < param_1[10]; uVar2 = uVar2 + 1) {
    gnutls_x509_crt_deinit(*(undefined8 *)(*(long *)(param_1 + 8) + (ulong)uVar2 * 8));
  }
  (*(code *)gnutls_free)();
  for (uVar2 = 0; uVar2 < param_1[0xe]; uVar2 = uVar2 + 1) {
    gnutls_x509_crt_deinit(*(undefined8 *)(*(long *)(param_1 + 0xc) + (ulong)uVar2 * 8));
  }
  (*(code *)gnutls_free)();
  for (uVar2 = 0; uVar2 < *param_1; uVar2 = uVar2 + 1) {
    lVar3 = (ulong)uVar2 * 0x30;
    if (param_2 != 0) {
      uVar4 = 0;
      while( true ) {
        if (*(uint *)(*(long *)(param_1 + 2) + lVar3 + 8) <= (uint)uVar4) break;
        lVar1 = uVar4 * 8;
        uVar4 = (ulong)((uint)uVar4 + 1);
        gnutls_x509_crt_deinit(*(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar3) + lVar1));
      }
    }
    (*(code *)gnutls_free)(*(undefined8 *)(*(long *)(param_1 + 2) + lVar3));
    if (param_2 != 0) {
      uVar4 = 0;
      while( true ) {
        if (*(uint *)(*(long *)(param_1 + 2) + lVar3 + 0x28) <= (uint)uVar4) break;
        lVar1 = uVar4 * 8;
        uVar4 = (ulong)((uint)uVar4 + 1);
        gnutls_x509_crl_deinit
                  (*(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar3 + 0x20) + lVar1));
      }
    }
    (*(code *)gnutls_free)(*(undefined8 *)(*(long *)(param_1 + 2) + lVar3 + 0x20));
    if (param_2 != 0) {
      uVar4 = 0;
      while( true ) {
        if (*(uint *)(*(long *)(param_1 + 2) + lVar3 + 0x18) <= (uint)uVar4) break;
        lVar1 = uVar4 * 0x110;
        uVar4 = (ulong)((uint)uVar4 + 1);
        gnutls_x509_crt_deinit
                  (*(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar3 + 0x10) + lVar1));
      }
    }
    (*(code *)gnutls_free)(*(undefined8 *)(*(long *)(param_1 + 2) + lVar3 + 0x10));
  }
  (*(code *)gnutls_free)(*(undefined8 *)(param_1 + 4));
  (*(code *)gnutls_free)(*(undefined8 *)(param_1 + 2));
  (*(code *)gnutls_free)(*(undefined8 *)(param_1 + 0x10));
  (*(code *)gnutls_free)(param_1);
  return;
}

