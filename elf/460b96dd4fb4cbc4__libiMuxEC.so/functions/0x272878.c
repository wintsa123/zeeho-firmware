// 功能：功能未能确认；可见对 X509_get_subject_name、X509_NAME_entry_count 的调用。
// rea decompile_all
// name: NAME_CONSTRAINTS_check
// address: 0x272878
// body: available
// range: 0x272878-0x272993 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int NAME_CONSTRAINTS_check(X509 *x,NAME_CONSTRAINTS *nc)

{
  int iVar1;
  int iVar2;
  X509_NAME *name;
  void *pvVar3;
  X509_NAME_ENTRY *ne;
  undefined4 local_10 [2];
  X509_NAME *local_8;
  
  name = X509_get_subject_name(x);
  iVar1 = X509_NAME_entry_count(name);
  if (iVar1 < 1) {
LAB_002728a0:
    iVar1 = 0;
    do {
      iVar2 = sk_num(&x->altname->stack);
      if (iVar2 <= iVar1) {
        return 0;
      }
      pvVar3 = sk_value(&x->altname->stack,iVar1);
      iVar2 = FUN_00271bc0(pvVar3,nc);
      iVar1 = iVar1 + 1;
    } while (iVar2 == 0);
    return iVar2;
  }
  local_10[0] = 4;
  local_8 = name;
  iVar1 = FUN_00271bc0(local_10,nc);
  if (iVar1 == 0) {
    iVar2 = -1;
    local_10[0] = 1;
    do {
      iVar2 = X509_NAME_get_index_by_NID(name,0x30,iVar2);
      if (iVar2 == -1) goto LAB_002728a0;
      ne = X509_NAME_get_entry(name,iVar2);
      local_8 = (X509_NAME *)X509_NAME_ENTRY_get_data(ne);
      if (*(int *)((long)&local_8->entries + 4) != 0x16) {
        return 0x35;
      }
      iVar1 = FUN_00271bc0(local_10,nc);
    } while (iVar1 == 0);
  }
  return iVar1;
}

