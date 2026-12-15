// 功能：功能未能确认；可见对 gnutls_x509_crt_check_issuer 的调用。
// rea decompile_all
// name: FUN_00182c58
// address: 0x182c58
// body: available
// range: 0x182c58-0x182db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00182c58(undefined8 *param_1,undefined8 *param_2,uint *param_3,code *param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  char local_50 [16];
  uint local_40 [16];
  
  uVar1 = *param_3;
  if (uVar1 < 0x11) {
    lVar3 = 0;
    do {
      local_40[lVar3] = 0xffffffff;
      local_50[lVar3] = '\0';
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x10);
    for (uVar7 = 0; uVar6 = *param_3, uVar7 < uVar6; uVar7 = uVar7 + 1) {
      for (uVar6 = 1; uVar6 < *param_3; uVar6 = uVar6 + 1) {
        if ((uVar6 != uVar7) &&
           (iVar2 = gnutls_x509_crt_check_issuer(param_2[uVar7],param_2[uVar6]), iVar2 != 0)) {
          local_40[uVar7] = uVar6;
          break;
        }
      }
    }
    *param_1 = *param_2;
    local_50[0] = '\x01';
    uVar7 = 1;
    if (local_40[0] == 0xffffffff) {
LAB_00182d4c:
      *param_3 = uVar7;
    }
    else {
      uVar4 = 0;
      puVar5 = param_1;
      for (; puVar5 = puVar5 + 1, uVar7 < uVar6; uVar7 = uVar7 + 1) {
        uVar4 = local_40[(int)uVar4];
        if ((int)uVar4 < 0) goto LAB_00182d4c;
        *puVar5 = param_2[(int)uVar4];
        local_50[(int)uVar4] = '\x01';
      }
    }
    if (param_4 != (code *)0x0) {
      for (lVar3 = 1; (uint)lVar3 < uVar1; lVar3 = lVar3 + 1) {
        if (local_50[lVar3] == '\0') {
          (*param_4)(param_2[lVar3]);
        }
      }
    }
    param_2 = param_1;
  }
  return param_2;
}

