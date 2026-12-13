// 功能：功能未能确认；可见对 BUF_strdup、CRYPTO_malloc 的调用。
// rea decompile_all
// name: X509V3_add_value
// address: 0x268638
// body: available
// range: 0x268638-0x2687af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509V3_add_value(char *name,char *value,stack_st_CONF_VALUE **extlist)

{
  int iVar1;
  char *ptr;
  char *ptr_00;
  undefined8 *data;
  _STACK *st;
  
  if (name == (char *)0x0) {
    ptr = (char *)0x0;
    if (value == (char *)0x0) goto LAB_00268708;
LAB_00268660:
    ptr_00 = BUF_strdup(value);
    if (ptr_00 != (char *)0x0) {
      data = CRYPTO_malloc(0x18,"v3_utl.c",0x5b);
      goto joined_r0x00268724;
    }
  }
  else {
    ptr = BUF_strdup(name);
    if (ptr == (char *)0x0) {
      ERR_put_error(0x22,0x69,0x41,"v3_utl.c",0x66);
      return 0;
    }
    if (value != (char *)0x0) goto LAB_00268660;
LAB_00268708:
    ptr_00 = (char *)0x0;
    data = CRYPTO_malloc(0x18,"v3_utl.c",0x5b);
joined_r0x00268724:
    if (data != (undefined8 *)0x0) {
      st = &(*extlist)->stack;
      if (st == (_STACK *)0x0) {
        st = sk_new_null();
        *extlist = (stack_st_CONF_VALUE *)st;
        if (st != (_STACK *)0x0) goto LAB_00268698;
      }
      else {
LAB_00268698:
        *data = 0;
        data[1] = ptr;
        data[2] = ptr_00;
        iVar1 = sk_push(st,data);
        if (iVar1 != 0) {
          return 1;
        }
      }
      ERR_put_error(0x22,0x69,0x41,"v3_utl.c",0x66);
      CRYPTO_free(data);
      goto LAB_002686cc;
    }
  }
  ERR_put_error(0x22,0x69,0x41,"v3_utl.c",0x66);
LAB_002686cc:
  if (ptr != (char *)0x0) {
    CRYPTO_free(ptr);
  }
  if (ptr_00 == (char *)0x0) {
    return 0;
  }
  CRYPTO_free(ptr_00);
  return 0;
}

