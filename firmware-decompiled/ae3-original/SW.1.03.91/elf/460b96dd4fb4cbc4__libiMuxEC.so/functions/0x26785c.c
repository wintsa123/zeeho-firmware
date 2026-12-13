// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: FUN_0026785c
// address: 0x26785c
// body: available
// range: 0x26785c-0x26785f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0026785c(_STACK *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  X509_EXTENSION *ex;
  void *pvVar3;
  X509_EXTENSION *pXVar4;
  
  if (param_1 == (_STACK *)0x0) {
    if (param_4 != (int *)0x0) {
      *param_4 = -1;
    }
  }
  else if (param_4 == (int *)0x0) {
    iVar2 = 0;
    pXVar4 = (X509_EXTENSION *)0x0;
    while( true ) {
      ex = pXVar4;
      iVar1 = sk_num(param_1);
      pXVar4 = ex;
      if (iVar1 <= iVar2) break;
      while( true ) {
        ex = sk_value(param_1,iVar2);
        iVar2 = iVar2 + 1;
        iVar1 = OBJ_obj2nid(ex->object);
        if (param_2 != iVar1) break;
        if (pXVar4 != (X509_EXTENSION *)0x0) {
          if (param_3 == (int *)0x0) {
            return (void *)0x0;
          }
          *param_3 = -2;
          return (void *)0x0;
        }
        iVar1 = sk_num(param_1);
        pXVar4 = ex;
        if (iVar1 <= iVar2) goto LAB_00267954;
      }
    }
LAB_00267954:
    if (ex != (X509_EXTENSION *)0x0) {
LAB_002678d0:
      if (param_3 != (int *)0x0) {
        iVar2 = X509_EXTENSION_get_critical(ex);
        *param_3 = iVar2;
      }
      pvVar3 = X509V3_EXT_d2i(ex);
      return pvVar3;
    }
  }
  else {
    iVar2 = *param_4 + 1;
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    for (; iVar1 = sk_num(param_1), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      ex = sk_value(param_1,iVar2);
      iVar1 = OBJ_obj2nid(ex->object);
      if (iVar1 == param_2) {
        *param_4 = iVar2;
        goto LAB_002678d0;
      }
    }
    *param_4 = -1;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = -1;
  }
  return (void *)0x0;
}

