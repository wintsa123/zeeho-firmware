// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_00fbac84
// address: 0xfbac84
// body: available
// range: 0xfbac84-0xfbaf07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00fbac84(long param_1,undefined8 *param_2)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  bool bVar3;
  int iVar4;
  ulong *puVar5;
  _Rb_tree_node_base *p_Var6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  auVar14._0_8_ = operator_new(0x28);
  puVar10 = (ulong *)*param_2;
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 8);
  *(ulong **)(auVar14._0_8_ + 0x20) = puVar10;
  p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
    p_Var8 = p_Var1;
  }
  else {
    if ((*puVar10 >> 2 & 1) != 0) {
      puVar5 = (ulong *)puVar10[-1];
      uVar12 = *puVar5;
      do {
        puVar9 = *(ulong **)(p_Var8 + 0x20);
        uVar7 = *puVar9 >> 2 & 1;
        if (uVar7 == 0) {
LAB_00fbad0c:
          p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
          bVar3 = false;
        }
        else {
          uVar11 = *(ulong *)puVar9[-1];
          sVar2 = uVar11;
          if (uVar12 < uVar11) {
            sVar2 = uVar12;
          }
          if (sVar2 == 0) {
LAB_00fbad04:
            if (uVar11 <= uVar12) goto LAB_00fbad0c;
          }
          else {
            iVar4 = memcmp(puVar5 + 2,(ulong *)puVar9[-1] + 2,sVar2);
            if (iVar4 == 0) goto LAB_00fbad04;
            if (-1 < iVar4) goto LAB_00fbad0c;
          }
          p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
          bVar3 = true;
        }
        if (p_Var6 == (_Rb_tree_node_base *)0x0) goto LAB_00fbae10;
        p_Var8 = p_Var6;
      } while( true );
    }
    while( true ) {
      puVar9 = *(ulong **)(p_Var8 + 0x20);
      uVar7 = *puVar9 >> 2 & 1;
      if ((uVar7 == 0) || (bVar3 = true, *(long *)puVar9[-1] == 0)) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
        bVar3 = false;
      }
      else {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
      p_Var8 = p_Var6;
    }
    uVar12 = 0;
    if (!bVar3) goto LAB_00fbae18;
  }
LAB_00fbad5c:
  if (p_Var8 == *(_Rb_tree_node_base **)(param_1 + 0x18)) goto LAB_00fbae3c;
  p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
  puVar9 = *(ulong **)(p_Var6 + 0x20);
  uVar12 = *puVar10 >> 2 & 1;
  if ((*puVar9 >> 2 & 1) != 0) goto LAB_00fbad8c;
LAB_00fbae20:
  uVar7 = 0;
  if (uVar12 == 0) goto LAB_00fbadc4;
  uVar12 = *(ulong *)puVar10[-1];
  goto LAB_00fbae30;
LAB_00fbae10:
  uVar12 = 1;
  if (bVar3) goto LAB_00fbad5c;
LAB_00fbae18:
  p_Var6 = p_Var8;
  if (uVar7 == 0) goto LAB_00fbae20;
LAB_00fbad8c:
  uVar7 = *(ulong *)puVar9[-1];
  if (uVar12 == 0) goto LAB_00fbadc4;
  uVar12 = *(ulong *)puVar10[-1];
  sVar2 = uVar7;
  if (uVar12 < uVar7) {
    sVar2 = uVar12;
  }
  if (sVar2 == 0) {
LAB_00fbae30:
    if (uVar12 <= uVar7) goto LAB_00fbadc4;
  }
  else {
    iVar4 = memcmp((ulong *)puVar9[-1] + 2,(ulong *)puVar10[-1] + 2,sVar2);
    if (iVar4 == 0) goto LAB_00fbae30;
    if (-1 < iVar4) goto LAB_00fbadc4;
  }
  if (p_Var8 != (_Rb_tree_node_base *)0x0) {
LAB_00fbae3c:
    if (p_Var1 == p_Var8) {
      bVar3 = true;
    }
    else {
      if (((uint)*puVar10 >> 2 & 1) == 0) {
        uVar7 = 0;
        puVar9 = (ulong *)0x0;
      }
      else {
        puVar9 = (ulong *)puVar10[-1] + 2;
        uVar7 = *(ulong *)puVar10[-1];
      }
      bVar3 = false;
      if (((uint)**(undefined8 **)(p_Var8 + 0x20) >> 2 & 1) != 0) {
        puVar10 = (ulong *)(*(undefined8 **)(p_Var8 + 0x20))[-1];
        uVar12 = *puVar10;
        sVar2 = uVar7;
        if (uVar12 < uVar7) {
          sVar2 = uVar12;
        }
        if ((sVar2 == 0) || (iVar4 = memcmp(puVar9,puVar10 + 2,sVar2), iVar4 == 0)) {
          bVar3 = uVar7 < uVar12;
        }
        else {
          bVar3 = SUB41((uint)iVar4 >> 0x1f,0);
        }
      }
    }
    std::_Rb_tree_insert_and_rebalance(bVar3,auVar14._0_8_,p_Var8,p_Var1);
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + 1;
    auVar14._8_8_ = 1;
    return auVar14;
  }
  p_Var6 = (_Rb_tree_node_base *)0x0;
LAB_00fbadc4:
  operator_delete(auVar14._0_8_);
  auVar13._8_8_ = 0;
  auVar13._0_8_ = p_Var6;
  return auVar13;
}

