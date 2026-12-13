// 功能：功能未能确认；可见对 X509V3_EXT_i2d、OPENSSL_sk_new_null 的调用。
// rea decompile_all
// name: X509V3_add1_i2d
// address: 0x28b0d0
// body: available
// range: 0x28b0d0-0x28b23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509V3_add1_i2d(stack_st_X509_EXTENSION **x,int nid,void *value,int crit,ulong flags)

{
  int iVar1;
  long lVar2;
  X509_EXTENSION *a;
  X509_EXTENSION *a_00;
  int line;
  ulong uVar3;
  stack_st_X509_EXTENSION *psVar4;
  
  uVar3 = flags & 0xf;
  if (uVar3 == 1) {
    iVar1 = -1;
LAB_0028b14c:
    if (uVar3 != 3 && uVar3 != 5) {
LAB_0028b158:
      a = X509V3_EXT_i2d(nid,crit,value);
      if (a != (X509_EXTENSION *)0x0) {
        psVar4 = *x;
        if (iVar1 < 0) {
          if (((psVar4 != (stack_st_X509_EXTENSION *)0x0) ||
              (psVar4 = (stack_st_X509_EXTENSION *)OPENSSL_sk_new_null(),
              psVar4 != (stack_st_X509_EXTENSION *)0x0)) &&
             (iVar1 = OPENSSL_sk_push(psVar4,a), iVar1 != 0)) {
            *x = psVar4;
            return 1;
          }
          if (*x != psVar4) {
            OPENSSL_sk_free(psVar4);
          }
          X509_EXTENSION_free(a);
          return -1;
        }
        a_00 = (X509_EXTENSION *)OPENSSL_sk_value(psVar4,iVar1);
        X509_EXTENSION_free(a_00);
        lVar2 = OPENSSL_sk_set(*x,iVar1,a);
LAB_0028b13c:
        if (lVar2 == 0) {
          return -1;
        }
        return 1;
      }
      line = 0x10d;
      iVar1 = 0x90;
      goto LAB_0028b180;
    }
    iVar1 = 0x66;
  }
  else {
    iVar1 = X509v3_get_ext_by_NID(*x,nid,-1);
    if (iVar1 < 0) goto LAB_0028b14c;
    if (uVar3 == 4) {
      return 1;
    }
    if (uVar3 != 0) {
      if (uVar3 == 5) {
        lVar2 = OPENSSL_sk_delete(*x,iVar1);
        goto LAB_0028b13c;
      }
      goto LAB_0028b158;
    }
    iVar1 = 0x91;
  }
  if (((uint)flags >> 4 & 1) != 0) {
    return 0;
  }
  line = 0x12d;
LAB_0028b180:
  ERR_put_error(0x22,0x8c,iVar1,"crypto/x509v3/v3_lib.c",line);
  return 0;
}

