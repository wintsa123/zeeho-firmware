// 功能：功能未能确认；可见对 X509V3_EXT_i2d、X509v3_get_ext_by_NID 的调用。
// rea decompile_all
// name: FUN_002679bc
// address: 0x2679bc
// body: available
// range: 0x2679bc-0x2679bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002679bc(long *param_1,int param_2,void *param_3,int param_4,ulong param_5)

{
  int iVar1;
  X509_EXTENSION *pXVar2;
  X509_EXTENSION *a;
  void *pvVar3;
  ulong uVar4;
  _STACK *st;
  
  uVar4 = param_5 & 0xf;
  if (uVar4 == 1) {
    pXVar2 = X509V3_EXT_i2d(param_2,param_4,param_3);
  }
  else {
    iVar1 = X509v3_get_ext_by_NID((stack_st_X509_EXTENSION *)*param_1,param_2,-1);
    if (-1 < iVar1) {
      if (uVar4 != 4) {
        if (uVar4 == 0) {
          iVar1 = 0x91;
          goto LAB_00267a64;
        }
        if (uVar4 == 5) {
          pvVar3 = sk_delete((_STACK *)*param_1,iVar1);
        }
        else {
          pXVar2 = X509V3_EXT_i2d(param_2,param_4,param_3);
          if (pXVar2 == (X509_EXTENSION *)0x0) goto LAB_00267af0;
          a = sk_value((_STACK *)*param_1,iVar1);
          X509_EXTENSION_free(a);
          pvVar3 = sk_set((_STACK *)*param_1,iVar1,pXVar2);
        }
        if (pvVar3 == (void *)0x0) {
          return 0xffffffff;
        }
      }
      return 1;
    }
    iVar1 = 0x66;
    if ((uVar4 - 3 & 0xfffffffffffffffd) == 0) {
LAB_00267a64:
      if (((uint)param_5 >> 4 & 1) == 0) {
        ERR_put_error(0x22,0x8c,iVar1,"v3_lib.c",0x16f);
        return 0;
      }
      return 0;
    }
    pXVar2 = X509V3_EXT_i2d(param_2,param_4,param_3);
  }
  if (pXVar2 != (X509_EXTENSION *)0x0) {
    st = (_STACK *)*param_1;
    if (((st != (_STACK *)0x0) || (st = sk_new_null(), st != (_STACK *)0x0)) &&
       (iVar1 = sk_push(st,pXVar2), iVar1 != 0)) {
      *param_1 = (long)st;
      return 1;
    }
    if ((_STACK *)*param_1 != st) {
      sk_free(st);
    }
    X509_EXTENSION_free(pXVar2);
    return 0xffffffff;
  }
LAB_00267af0:
  ERR_put_error(0x22,0x8c,0x90,"v3_lib.c",0x151);
  return 0;
}

