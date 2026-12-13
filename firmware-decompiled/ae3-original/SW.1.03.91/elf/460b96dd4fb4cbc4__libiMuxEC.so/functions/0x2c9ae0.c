// 功能：功能未能确认；可见对 CRYPTO_malloc、OBJ_obj2nid 的调用。
// rea decompile_all
// name: level_add_node
// address: 0x2c9ae0
// body: available
// range: 0x2c9ae0-0x2c9bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * level_add_node(long param_1,void *param_2,long param_3,long param_4)

{
  int iVar1;
  undefined8 *data;
  _STACK *p_Var2;
  
  data = CRYPTO_malloc(0x18,"pcy_node.c",0x75);
  if (data != (undefined8 *)0x0) {
    *data = param_2;
    data[1] = param_3;
    *(undefined4 *)(data + 2) = 0;
    if (param_1 != 0) {
      iVar1 = OBJ_obj2nid(*(ASN1_OBJECT **)((long)param_2 + 8));
      if (iVar1 == 0x2ea) {
        if (*(long *)(param_1 + 0x10) != 0) goto LAB_002c9ba0;
        *(undefined8 **)(param_1 + 0x10) = data;
      }
      else {
        p_Var2 = *(_STACK **)(param_1 + 8);
        if (p_Var2 == (_STACK *)0x0) {
          p_Var2 = (_STACK *)policy_node_cmp_new();
          *(_STACK **)(param_1 + 8) = p_Var2;
          if (p_Var2 == (_STACK *)0x0) goto LAB_002c9ba0;
        }
        iVar1 = sk_push(p_Var2,data);
        if (iVar1 == 0) goto LAB_002c9ba0;
      }
    }
    if (param_4 != 0) {
      p_Var2 = *(_STACK **)(param_4 + 0x10);
      if (p_Var2 == (_STACK *)0x0) {
        p_Var2 = sk_new_null();
        *(_STACK **)(param_4 + 0x10) = p_Var2;
        if (p_Var2 == (_STACK *)0x0) goto LAB_002c9ba0;
      }
      iVar1 = sk_push(p_Var2,param_2);
      if (iVar1 == 0) {
LAB_002c9ba0:
        policy_node_free(data);
        return (undefined8 *)0x0;
      }
    }
    if (param_3 != 0) {
      *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
    }
  }
  return data;
}

