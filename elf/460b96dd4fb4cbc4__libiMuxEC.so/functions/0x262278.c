// 功能：功能未能确认；可见对 sk_find、sk_num 的调用。
// rea decompile_all
// name: FUN_00262278
// address: 0x262278
// body: available
// range: 0x262278-0x2623b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00262278(_STACK *param_1,int param_2,X509_ALGOR *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_1f8 [2];
  X509 *local_1f0;
  undefined1 auStack_1e8 [120];
  X509_ALGOR *local_170;
  X509 local_130;
  
  if (param_2 == 1) {
    local_1f0 = (X509 *)&local_130.policy_cache;
    local_130.policy_cache = (X509_POLICY_CACHE *)(auStack_1e8 + 0x50);
    local_170 = param_3;
  }
  else {
    if (param_2 != 2) {
      return -1;
    }
    local_1f0 = &local_130;
    local_130.cert_info = (X509_CINF *)auStack_1e8;
    auStack_1e8._16_8_ = param_3;
  }
  local_1f8[0] = param_2;
  iVar1 = sk_find(param_1,local_1f8);
  if (-1 < iVar1 && param_4 != (int *)0x0) {
    *param_4 = 1;
    iVar4 = iVar1 + 1;
    iVar2 = sk_num(param_1);
    if (iVar4 < iVar2) {
      do {
        piVar3 = sk_value(param_1,iVar4);
        iVar2 = *piVar3;
        if (iVar2 != local_1f8[0]) {
          return iVar1;
        }
        if (iVar2 == 1) {
          iVar2 = X509_subject_name_cmp(*(X509 **)(piVar3 + 2),local_1f0);
LAB_00262328:
          if (iVar2 != 0) {
            return iVar1;
          }
        }
        else if (iVar2 == 2) {
          iVar2 = X509_CRL_cmp(*(X509_CRL **)(piVar3 + 2),(X509_CRL *)local_1f0);
          goto LAB_00262328;
        }
        iVar4 = iVar4 + 1;
        *param_4 = *param_4 + 1;
        iVar2 = sk_num(param_1);
      } while (iVar4 < iVar2);
    }
  }
  return iVar1;
}

