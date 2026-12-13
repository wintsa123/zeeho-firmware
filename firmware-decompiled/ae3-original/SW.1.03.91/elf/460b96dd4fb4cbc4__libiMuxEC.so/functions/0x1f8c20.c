// 功能：功能未能确认；可见对 X509_cmp 的调用。
// rea decompile_all
// name: ssl_cert_select_current
// address: 0x1f8c20
// body: available
// range: 0x1f8c20-0x1f8ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ssl_cert_select_current(long *param_1,X509 *param_2)

{
  int iVar1;
  X509 *pXVar2;
  long *plVar3;
  long *plVar4;
  
  if (param_2 == (X509 *)0x0) {
    return 0;
  }
  plVar4 = param_1 + 0xe;
  if (param_2 == (X509 *)param_1[0xe]) {
    if (param_1[0xf] != 0) goto LAB_001f8d0c;
    pXVar2 = (X509 *)param_1[0x15];
  }
  else {
    pXVar2 = (X509 *)param_1[0x15];
  }
  if ((param_2 == pXVar2) && (param_1[0x16] != 0)) {
    plVar4 = param_1 + 0x15;
    goto LAB_001f8d0c;
  }
  plVar3 = param_1 + 0x1c;
  if ((param_2 != (X509 *)param_1[0x1c]) || (param_1[0x1d] == 0)) {
    plVar3 = param_1 + 0x23;
    if (param_2 == (X509 *)param_1[0x23]) {
      if (param_1[0x24] != 0) goto LAB_001f8d08;
      pXVar2 = (X509 *)param_1[0x2a];
    }
    else {
      pXVar2 = (X509 *)param_1[0x2a];
    }
    if (param_2 != pXVar2) {
      if (param_2 == (X509 *)param_1[0x31]) goto LAB_001f8d84;
LAB_001f8c8c:
      if (param_2 != (X509 *)param_1[0x38]) goto LAB_001f8c9c;
LAB_001f8d9c:
      plVar3 = param_1 + 0x38;
      if (param_1[0x39] != 0) goto LAB_001f8d08;
      pXVar2 = (X509 *)param_1[0x3f];
joined_r0x001f8db0:
      if ((pXVar2 != param_2) || (param_1[0x40] == 0)) {
        while (((plVar4[1] == 0 || ((X509 *)*plVar4 == (X509 *)0x0)) ||
               (iVar1 = X509_cmp((X509 *)*plVar4,param_2), iVar1 != 0))) {
          plVar4 = plVar4 + 7;
          if (plVar4 == param_1 + 0x46) {
            return 0;
          }
        }
        *param_1 = (long)plVar4;
        return 1;
      }
      plVar4 = param_1 + 0x3f;
      goto LAB_001f8d0c;
    }
    plVar3 = param_1 + 0x2a;
    if (param_1[0x2b] == 0) {
      if (param_2 != (X509 *)param_1[0x31]) goto LAB_001f8c8c;
LAB_001f8d84:
      plVar3 = param_1 + 0x31;
      if (param_1[0x32] == 0) {
        if (param_2 == (X509 *)param_1[0x38]) goto LAB_001f8d9c;
LAB_001f8c9c:
        pXVar2 = (X509 *)param_1[0x3f];
        goto joined_r0x001f8db0;
      }
    }
  }
LAB_001f8d08:
  plVar4 = plVar3;
LAB_001f8d0c:
  *param_1 = (long)plVar4;
  return 1;
}

