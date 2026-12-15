// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: policy_cache_set_mapping
// address: 0x273880
// body: available
// range: 0x273880-0x2739e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 policy_cache_set_mapping(long param_1,_STACK *param_2)

{
  _STACK *st;
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  uint *data;
  undefined8 uVar4;
  long *plVar5;
  undefined4 uVar6;
  
  plVar5 = *(long **)(param_1 + 0x78);
  iVar1 = sk_num(param_2);
  if (iVar1 == 0) {
LAB_002739a0:
    uVar6 = 0xffffffff;
    *(ulong *)(param_1 + 0x48) = *(ulong *)(param_1 + 0x48) | 0x800;
  }
  else {
    iVar1 = 0;
    iVar2 = sk_num(param_2);
    if (0 < iVar2) {
      do {
        puVar3 = sk_value(param_2,iVar1);
        iVar2 = OBJ_obj2nid((ASN1_OBJECT *)puVar3[1]);
        if ((iVar2 == 0x2ea) || (iVar2 = OBJ_obj2nid((ASN1_OBJECT *)*puVar3), iVar2 == 0x2ea))
        goto LAB_002739a0;
        data = (uint *)policy_cache_find_data(plVar5,*puVar3);
        if (data == (uint *)0x0) {
          if ((uint *)*plVar5 != (uint *)0x0) {
            data = (uint *)policy_data_new(0,*puVar3,*(uint *)*plVar5 & 0x10);
            if (data == (uint *)0x0) goto LAB_002739d8;
            st = (_STACK *)plVar5[1];
            uVar4 = *(undefined8 *)(*plVar5 + 0x10);
            *data = *data | 6;
            *(undefined8 *)(data + 4) = uVar4;
            iVar2 = sk_push(st,data);
            if (iVar2 != 0) goto LAB_00273910;
            policy_data_free(data);
            uVar6 = 0;
            goto LAB_002739b0;
          }
        }
        else {
          *data = *data | 1;
LAB_00273910:
          iVar2 = sk_push(*(_STACK **)(data + 6),(void *)puVar3[1]);
          if (iVar2 == 0) {
LAB_002739d8:
            uVar6 = 0;
            goto LAB_002739b0;
          }
          puVar3[1] = 0;
        }
        iVar1 = iVar1 + 1;
        iVar2 = sk_num(param_2);
      } while (iVar1 < iVar2);
    }
    uVar6 = 1;
  }
LAB_002739b0:
  sk_pop_free(param_2,POLICY_MAPPING_free);
  return uVar6;
}

