// 功能：功能未能确认；可见对 strcmp、ERR_put_error 的调用。
// rea decompile_all
// name: X509V3_get_value_bool
// address: 0x268ac0
// body: available
// range: 0x268ac0-0x268c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00268c28) */
/* WARNING: Removing unreachable block (ram,0x00268c68) */
/* WARNING: Removing unreachable block (ram,0x00268c70) */

int X509V3_get_value_bool(CONF_VALUE *value,int *asn1_bool)

{
  char cVar1;
  int iVar2;
  char *__s1;
  
  __s1 = value->value;
  if (__s1 == (char *)0x0) goto LAB_00268bd4;
  iVar2 = strcmp(__s1,"TRUE");
  if ((iVar2 == 0) || (iVar2 = strcmp(__s1,"true"), iVar2 == 0)) goto LAB_00268b28;
  cVar1 = *__s1;
  if (cVar1 == 'Y') {
    if (__s1[1] == '\0') goto LAB_00268b28;
    if ((__s1[1] == 'E') && (__s1[2] == 'S')) {
LAB_00268b68:
      if (__s1[3] == '\0') {
LAB_00268b28:
        *asn1_bool = 0xff;
        return 1;
      }
    }
  }
  else if (cVar1 == 'y') {
    if (__s1[1] == '\0') goto LAB_00268b28;
    if ((__s1[1] == 'e') && (__s1[2] == 's')) goto LAB_00268b68;
  }
  iVar2 = strcmp(__s1,"FALSE");
  if ((iVar2 != 0) && (iVar2 = strcmp(__s1,"false"), iVar2 != 0)) {
    if (cVar1 == 'N') {
      if (__s1[1] == '\0') goto LAB_00268ba8;
      if (__s1[1] != 'O') goto LAB_00268bd4;
    }
    else {
      if (cVar1 != 'n') goto LAB_00268bd4;
      if (__s1[1] == '\0') goto LAB_00268ba8;
      if (__s1[1] != 'o') goto LAB_00268bd4;
    }
    if (__s1[2] != '\0') {
LAB_00268bd4:
      ERR_put_error(0x22,0x6e,0x68,"v3_utl.c",0x100);
      ERR_add_error_data(6,"section:",value->section,",name:",value->name,",value:",value->value);
      return 0;
    }
  }
LAB_00268ba8:
  *asn1_bool = 0;
  return 1;
}

