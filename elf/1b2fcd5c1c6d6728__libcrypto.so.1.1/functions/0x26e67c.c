// 功能：功能未能确认；可见对 OBJ_cmp、ASN1_TYPE_get 的调用。
// rea decompile_all
// name: FUN_0026e67c
// address: 0x26e67c
// body: available
// range: 0x26e67c-0x26e74f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026e67c(undefined8 *param_1,void *param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  void *__s2;
  ASN1_TYPE *a;
  undefined8 *puVar3;
  
  if (param_1 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)*param_4;
    iVar2 = OBJ_cmp((ASN1_OBJECT *)*param_1,(ASN1_OBJECT *)*puVar3);
    if (((iVar2 != 0) ||
        (((ASN1_TYPE *)param_1[1] != (ASN1_TYPE *)0x0 &&
         (iVar2 = ASN1_TYPE_get((ASN1_TYPE *)param_1[1]), iVar2 != 5)))) ||
       ((a = (ASN1_TYPE *)puVar3[1], a != (ASN1_TYPE *)0x0 && (iVar2 = ASN1_TYPE_get(a), iVar2 != 5)
        ))) goto LAB_0026e6ec;
  }
  uVar1 = ASN1_STRING_length((ASN1_STRING *)param_4[1]);
  if (uVar1 == param_3) {
    __s2 = (void *)ASN1_STRING_get0_data(param_4[1]);
    iVar2 = memcmp(param_2,__s2,(ulong)param_3);
    if (iVar2 == 0) {
      return 1;
    }
  }
LAB_0026e6ec:
  ERR_put_error(0x2f,100,0x67,"crypto/ts/ts_rsp_verify.c",0x283);
  return 0;
}

