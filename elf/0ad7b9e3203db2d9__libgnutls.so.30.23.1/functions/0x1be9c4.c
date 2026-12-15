// 功能：功能未能确认；可见对 gnutls_x509_crt_get_subject_key_id、memcmp 的调用。
// rea decompile_all
// name: gnutls_x509_trust_list_get_issuer_by_subject_key_id
// address: 0x1be9c4
// body: available
// range: 0x1be9c4-0x1be9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
gnutls_x509_trust_list_get_issuer_by_subject_key_id
          (uint *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  ulong uStack_108;
  undefined1 auStack_100 [256];
  
  if (param_2 == (undefined8 *)0x0) {
    uVar8 = 0;
    if (param_3 != (undefined8 *)0x0) {
      for (; uVar8 < *param_1; uVar8 = uVar8 + 1) {
        uVar7 = 0;
        lVar6 = (ulong)uVar8 * 0x30;
        while( true ) {
          if (*(uint *)(*(long *)(param_1 + 2) + lVar6 + 8) <= (uint)uVar7) break;
          uStack_108 = 0x100;
          iVar4 = gnutls_x509_crt_get_subject_key_id
                            (*(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar6) + uVar7 * 8),
                             auStack_100,&uStack_108,0);
          if (((-1 < iVar4) && (*(uint *)(param_3 + 1) == uStack_108)) &&
             (iVar4 = memcmp((void *)*param_3,auStack_100,(ulong)*(uint *)(param_3 + 1)), iVar4 == 0
             )) {
            uVar5 = FUN_001bd89c(*(undefined8 *)
                                  (*(long *)(*(long *)(param_1 + 2) + lVar6) + uVar7 * 8));
            *param_4 = uVar5;
            return 0;
          }
          uVar7 = (ulong)((uint)uVar7 + 1);
        }
      }
    }
  }
  else {
    uVar7 = 0;
    uVar3 = FUN_0017e098(*param_2,*(undefined4 *)(param_2 + 1));
    uVar8 = *param_1;
    uVar2 = 0;
    if (uVar8 != 0) {
      uVar2 = uVar3 / uVar8;
    }
    lVar6 = (ulong)(uVar3 - uVar2 * uVar8) * 0x30;
    while( true ) {
      if (*(uint *)(*(long *)(param_1 + 2) + lVar6 + 8) <= (uint)uVar7) break;
      lVar1 = uVar7 * 8;
      iVar4 = FUN_001906e4(param_2,*(long *)(*(long *)(*(long *)(param_1 + 2) + lVar6) + lVar1) +
                                   0x28);
      if (iVar4 != 0) {
        if ((param_3 == (undefined8 *)0x0) || (*(int *)(param_3 + 1) == 0)) {
LAB_001bd9ec:
          uVar5 = FUN_001bd89c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar6) + lVar1));
          *param_4 = uVar5;
          return 0;
        }
        uStack_108 = 0x100;
        iVar4 = gnutls_x509_crt_get_subject_key_id
                          (*(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar6) + lVar1),
                           auStack_100,&uStack_108,0);
        if ((-1 < iVar4) &&
           ((*(uint *)(param_3 + 1) == uStack_108 &&
            (iVar4 = memcmp((void *)*param_3,auStack_100,(ulong)*(uint *)(param_3 + 1)), iVar4 == 0)
            ))) goto LAB_001bd9ec;
      }
      uVar7 = (ulong)((uint)uVar7 + 1);
    }
  }
  return 0xffffffc8;
}

