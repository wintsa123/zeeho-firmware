// 功能：功能未能确认；可见对 OPENSSL_init、OBJ_nid2sn 的调用。
// rea decompile_all
// name: EVP_add_digest
// address: 0x245c60
// body: available
// range: 0x245c60-0x245d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x245d08 to 0x1955a0 OBJ_NAME_add (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EVP_add_digest(EVP_MD *digest)

{
  int n;
  int iVar1;
  char *name;
  char *pcVar2;
  
  OPENSSL_init();
  name = OBJ_nid2sn(digest->type);
  iVar1 = OBJ_NAME_add(name,1,(char *)digest);
  if (iVar1 != 0) {
    check_defer(digest->type);
    pcVar2 = OBJ_nid2ln(digest->type);
    iVar1 = OBJ_NAME_add(pcVar2,1,(char *)digest);
    if (iVar1 != 0) {
      n = digest->pkey_type;
      if (n == 0) {
        return iVar1;
      }
      if (n == digest->type) {
        return iVar1;
      }
      pcVar2 = OBJ_nid2sn(n);
      iVar1 = OBJ_NAME_add(pcVar2,0x8001,name);
      if (iVar1 != 0) {
        check_defer(digest->pkey_type);
        pcVar2 = OBJ_nid2ln(digest->pkey_type);
        iVar1 = OBJ_NAME_add(pcVar2,0x8001,name);
        return iVar1;
      }
    }
  }
  return 0;
}

