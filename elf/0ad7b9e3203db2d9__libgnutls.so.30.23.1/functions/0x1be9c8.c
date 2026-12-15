// 功能：功能未能确认；可见对 gnutls_x509_crt_equals、memcmp 的调用。
// rea decompile_all
// name: gnutls_x509_trust_list_verify_named_crt
// address: 0x1be9c8
// body: available
// range: 0x1be9c8-0x1beb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
gnutls_x509_trust_list_verify_named_crt
          (uint *param_1,long param_2,void *param_3,size_t param_4,uint param_5,uint *param_6,
          undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  long local_8;
  
  local_8 = param_2;
  uVar3 = FUN_0017e098(*(undefined8 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x40));
  uVar5 = *param_1;
  if ((param_1[10] == 0) ||
     (iVar4 = FUN_001bd820(&local_8,1,*(undefined8 *)(param_1 + 8)), iVar4 == 0)) {
    uVar2 = 0;
    if (uVar5 != 0) {
      uVar2 = uVar3 / uVar5;
    }
    *param_6 = 0x42;
    lVar6 = (ulong)(uVar3 - uVar2 * uVar5) * 0x30;
    for (uVar5 = 0; uVar5 < *(uint *)(*(long *)(param_1 + 2) + lVar6 + 0x18); uVar5 = uVar5 + 1) {
      iVar4 = gnutls_x509_crt_equals
                        (local_8,*(undefined8 *)
                                  (*(long *)(*(long *)(param_1 + 2) + lVar6 + 0x10) +
                                  (ulong)uVar5 * 0x110));
      if (((iVar4 != 0) &&
          (lVar1 = *(long *)(*(long *)(param_1 + 2) + lVar6 + 0x10) + (ulong)uVar5 * 0x110,
          *(uint *)(lVar1 + 0x108) == param_4)) &&
         (iVar4 = memcmp((void *)(lVar1 + 8),param_3,param_4), iVar4 == 0)) {
        *param_6 = 0;
        break;
      }
    }
    if (*param_6 != 0) {
      return 0;
    }
    if ((param_5 >> 9 & 1) != 0) {
      return 0;
    }
    iVar4 = FUN_001b4b7c(local_8,*(undefined8 *)(*(long *)(param_1 + 2) + lVar6 + 0x20),
                         *(undefined4 *)(*(long *)(param_1 + 2) + lVar6 + 0x28),param_7);
    if (iVar4 != 1) {
      return 0;
    }
    uVar5 = *param_6 | 0x22;
  }
  else {
    uVar5 = 0x22;
  }
  *param_6 = uVar5;
  return 0;
}

