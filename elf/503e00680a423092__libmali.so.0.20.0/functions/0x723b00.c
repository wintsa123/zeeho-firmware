// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_00723b00
// address: 0x723b00
// body: available
// range: 0x723b00-0x723ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00723b00(long param_1,int param_2,int *param_3)

{
  _Rb_tree_node_base *p_Var1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  _Rb_tree_node_base *p_Var7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  _Rb_tree_node_base *p_Var11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  long *local_58;
  int local_4c;
  undefined1 local_3e;
  byte local_3d;
  uint local_3c;
  uint local_38;
  uint local_34;
  long local_30;
  undefined8 local_28;
  undefined2 local_20;
  undefined2 local_1e;
  undefined1 local_1c;
  long *local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  plVar13 = (long *)(param_3 + 2);
  p_Var11 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  uVar6 = *param_3 + param_2 * 8;
  local_10 = *plVar13;
  uStack_8 = *(undefined8 *)(param_3 + 4);
  local_3c = uVar6;
  if (p_Var11 == (_Rb_tree_node_base *)0x0) {
    p_Var11 = p_Var1;
LAB_00723bc8:
    if (*(_Rb_tree_node_base **)(param_1 + 0x18) != p_Var11) {
      lVar14 = std::_Rb_tree_decrement(p_Var11);
      uVar2 = *(uint *)(lVar14 + 0x20);
      goto joined_r0x00723be4;
    }
LAB_00723bec:
    if (p_Var1 == p_Var11) {
      bVar4 = true;
    }
    else {
      bVar4 = uVar6 < *(uint *)(p_Var11 + 0x20);
    }
    p_Var7 = operator_new(0x38);
    *(uint *)(p_Var7 + 0x20) = uVar6;
    *(long *)(p_Var7 + 0x28) = local_10;
    *(undefined8 *)(p_Var7 + 0x30) = uStack_8;
    std::_Rb_tree_insert_and_rebalance(bVar4,p_Var7,p_Var11,p_Var1);
    lVar14 = *(long *)(param_1 + 0x30);
    iVar9 = *(int *)(param_1 + 0x40);
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
  }
  else {
    uVar2 = *(uint *)(p_Var11 + 0x20);
    while( true ) {
      if (uVar2 <= uVar6) {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var11 + 0x18);
      }
      else {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var11 + 0x10);
      }
      if (p_Var7 == (_Rb_tree_node_base *)0x0) break;
      uVar2 = *(uint *)(p_Var7 + 0x20);
      p_Var11 = p_Var7;
    }
    if (uVar2 > uVar6) goto LAB_00723bc8;
joined_r0x00723be4:
    if ((uVar2 < uVar6) && (p_Var11 != (_Rb_tree_node_base *)0x0)) goto LAB_00723bec;
    iVar9 = *(int *)(param_1 + 0x40);
    lVar14 = *(long *)(param_1 + 0x30);
  }
  uVar6 = 0;
  if (iVar9 != 0) {
    local_28 = 0;
    local_3d = *(byte *)(param_3 + 5) ^ 1;
    local_20 = 0;
    local_1e = 0;
    local_1c = 0;
    local_18 = (long *)0x0;
    local_10 = CONCAT35((int3)((ulong)local_10 >> 0x28),0xffff0000);
    if (*(byte *)(param_3 + 5) == 0) {
      local_30 = *(long *)(param_3 + 2);
      if (local_30 == 0) {
        local_3e = 1;
      }
      else {
        local_3e = 0;
      }
    }
    else {
      local_30 = *(long *)(param_3 + 2);
      local_3e = 0;
    }
    local_38 = (uint)*(ushort *)((long)param_3 + 0x12);
    local_34 = (uint)*(ushort *)(param_3 + 4);
    local_4c = 1;
    local_58 = (long *)0x0;
    uVar6 = FUN_0072254c(&local_3d,&local_3e,&local_30,&local_34);
    iVar3 = param_3[5];
    do {
      uVar6 = iVar9 - 1U & uVar6;
      lVar8 = (ulong)uVar6 * 0x28;
      plVar12 = (long *)(lVar14 + lVar8);
      if (*(char *)((long)plVar12 + 0xc) != (char)iVar3) goto LAB_00723cec;
      if ((char)iVar3 == '\0') {
        if (*plVar13 == 0) {
          if (*(long *)(lVar14 + lVar8) == 0) goto LAB_00723de0;
        }
        else {
          lVar8 = *(long *)(lVar14 + lVar8);
          if (lVar8 != 0) goto LAB_00723dd8;
        }
      }
      else {
        lVar8 = *(long *)(lVar14 + lVar8);
LAB_00723dd8:
        if (*plVar13 == lVar8) {
LAB_00723de0:
          if (param_3[4] == (int)plVar12[1]) {
            uVar10 = (ulong)*(uint *)(plVar12 + 3);
            if (*(uint *)((long)plVar12 + 0x1c) <= *(uint *)(plVar12 + 3)) {
              FUN_00ffe354(plVar12 + 2,plVar12 + 4,0,4);
              uVar10 = (ulong)*(uint *)(plVar12 + 3);
            }
            goto LAB_00723d80;
          }
        }
      }
LAB_00723cec:
      cVar5 = FUN_0072230c(plVar12,&local_28);
      if (cVar5 != '\0') goto code_r0x00723d00;
      cVar5 = FUN_0072230c(plVar12,&local_18);
      if ((cVar5 != '\0') && (local_58 == (long *)0x0)) {
        local_58 = plVar12;
      }
      uVar6 = local_4c + uVar6;
      local_4c = local_4c + 1;
    } while( true );
  }
LAB_00723b98:
  uVar6 = uVar6 * 2;
  goto LAB_00723b9c;
code_r0x00723d00:
  uVar6 = *(uint *)(param_1 + 0x40);
  if (local_58 == (long *)0x0) {
    local_58 = plVar12;
  }
  iVar9 = *(int *)(param_1 + 0x38) + 1;
  if (uVar6 * 3 <= (uint)(iVar9 * 4)) goto LAB_00723b98;
  if (uVar6 >> 3 < (uVar6 - *(int *)(param_1 + 0x3c)) - iVar9) goto LAB_00723d40;
LAB_00723b9c:
  FUN_00723488(param_1 + 0x30,uVar6);
  FUN_00722a60(param_1 + 0x30,plVar13,&local_18);
  iVar9 = *(int *)(param_1 + 0x38) + 1;
  local_58 = local_18;
LAB_00723d40:
  *(int *)(param_1 + 0x38) = iVar9;
  if (((*(char *)((long)local_58 + 0xc) != '\0') || (*local_58 != 0)) || ((int)local_58[1] != 0)) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  }
  *local_58 = *(long *)(param_3 + 2);
  uVar10 = 0;
  *(undefined8 *)((long)local_58 + 5) = *(undefined8 *)((long)param_3 + 0xd);
  local_58[2] = (long)(local_58 + 4);
  *(undefined4 *)(local_58 + 3) = 0;
  *(undefined4 *)((long)local_58 + 0x1c) = 2;
  plVar12 = local_58;
LAB_00723d80:
  *(uint *)(plVar12[2] + uVar10 * 4) = local_3c;
  *(int *)(plVar12 + 3) = (int)plVar12[3] + 1;
  return;
}

