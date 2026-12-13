// 功能：功能未能确认；可见对 gnutls_x509_crt_equals、gnutls_x509_crt_deinit 的调用。
// rea decompile_all
// name: gnutls_x509_trust_list_remove_cas
// address: 0x1be344
// body: available
// range: 0x1be344-0x1be4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_trust_list_remove_cas(uint *param_1,long param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  
  uVar9 = 0;
  iVar10 = 0;
  do {
    if ((param_3 & 0xffffffff) == uVar9) {
      return iVar10;
    }
    lVar7 = *(long *)(param_2 + uVar9 * 8);
    uVar11 = 0;
    uVar5 = FUN_0017e098(*(undefined8 *)(lVar7 + 0x28),*(undefined4 *)(lVar7 + 0x30));
    uVar2 = *param_1;
    uVar4 = 0;
    if (uVar2 != 0) {
      uVar4 = uVar5 / uVar2;
    }
    lVar7 = (ulong)(uVar5 - uVar4 * uVar2) * 0x30;
    while( true ) {
      if (*(uint *)(*(long *)(param_1 + 2) + lVar7 + 8) <= (uint)uVar11) break;
      lVar3 = uVar11 * 8;
      iVar6 = gnutls_x509_crt_equals
                        (*(undefined8 *)(param_2 + uVar9 * 8),
                         *(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar7) + lVar3));
      if (iVar6 != 0) {
        iVar10 = iVar10 + 1;
        gnutls_x509_crt_deinit(*(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar7) + lVar3));
        lVar1 = *(long *)(param_1 + 2) + lVar7;
        lVar7 = *(long *)(*(long *)(param_1 + 2) + lVar7);
        uVar2 = *(int *)(lVar1 + 8) - 1;
        *(undefined8 *)(lVar7 + lVar3) = *(undefined8 *)(lVar7 + (ulong)uVar2 * 8);
        *(uint *)(lVar1 + 8) = uVar2;
        break;
      }
      uVar11 = (ulong)((uint)uVar11 + 1);
    }
    lVar7 = FUN_00159fd4(*(undefined8 *)(param_1 + 8),(ulong)(param_1[10] + 1) << 3);
    *(long *)(param_1 + 8) = lVar7;
    if (lVar7 == 0) {
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_remove_cas",0x264)
      ;
      return -0x19;
    }
    uVar2 = param_1[10];
    uVar8 = FUN_001bd89c(*(undefined8 *)(param_2 + uVar9 * 8));
    *(undefined8 *)(lVar7 + (ulong)uVar2 * 8) = uVar8;
    if (*(long *)(*(long *)(param_1 + 8) + (ulong)param_1[10] * 8) != 0) {
      param_1[10] = param_1[10] + 1;
    }
    uVar9 = uVar9 + 1;
  } while( true );
}

