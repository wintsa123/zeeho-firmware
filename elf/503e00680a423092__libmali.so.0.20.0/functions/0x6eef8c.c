// 功能：功能未能确认；可见对 memcmp、std::_Rb_tree_decrement 的调用。
// rea decompile_all
// name: FUN_006eef8c
// address: 0x6eef8c
// body: available
// range: 0x6eef8c-0x6ef147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_006eef8c(long param_1,undefined8 *param_2)

{
  size_t sVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  int iVar4;
  ulong *puVar5;
  _Rb_tree_node_base *p_Var6;
  ulong uVar7;
  _Rb_tree_node_base *p_Var8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  undefined1 auVar13 [16];
  
  p_Var8 = *(_Rb_tree_node_base **)(param_1 + 0x10);
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
    p_Var8 = (_Rb_tree_node_base *)(param_1 + 8);
  }
  else {
    puVar12 = (ulong *)*param_2;
    if ((*puVar12 >> 2 & 1) != 0) {
      puVar5 = (ulong *)puVar12[-1];
      uVar11 = *puVar5;
      do {
        puVar9 = *(ulong **)(p_Var8 + 0x20);
        uVar7 = *puVar9 >> 2 & 1;
        if (uVar7 == 0) {
LAB_006eeffc:
          p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
          bVar2 = false;
        }
        else {
          uVar10 = *(ulong *)puVar9[-1];
          sVar1 = uVar10;
          if (uVar11 < uVar10) {
            sVar1 = uVar11;
          }
          if (sVar1 == 0) {
LAB_006eeff4:
            if (uVar10 <= uVar11) goto LAB_006eeffc;
          }
          else {
            iVar4 = memcmp(puVar5 + 2,(ulong *)puVar9[-1] + 2,sVar1);
            if (iVar4 == 0) goto LAB_006eeff4;
            if (-1 < iVar4) goto LAB_006eeffc;
          }
          p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
          bVar2 = true;
        }
        if (p_Var6 == (_Rb_tree_node_base *)0x0) goto LAB_006ef0f8;
        p_Var8 = p_Var6;
      } while( true );
    }
    while( true ) {
      puVar9 = *(ulong **)(p_Var8 + 0x20);
      uVar7 = *puVar9 >> 2 & 1;
      if ((uVar7 == 0) || (bVar2 = true, *(long *)puVar9[-1] == 0)) {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
        bVar2 = false;
      }
      else {
        p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
      }
      if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
      p_Var8 = p_Var6;
    }
    uVar11 = 0;
    if (!bVar2) goto LAB_006ef100;
  }
LAB_006ef04c:
  if (*(_Rb_tree_node_base **)(param_1 + 0x18) == p_Var8) goto LAB_006ef120;
  p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var8);
  puVar9 = *(ulong **)(p_Var6 + 0x20);
  puVar12 = (ulong *)*param_2;
  uVar11 = *puVar12 >> 2 & 1;
  if ((*puVar9 >> 2 & 1) != 0) goto LAB_006ef080;
LAB_006ef108:
  uVar7 = 0;
  if (uVar11 == 0) goto LAB_006ef0b8;
  uVar11 = *(ulong *)puVar12[-1];
  goto LAB_006ef118;
LAB_006ef0f8:
  uVar11 = 1;
  if (bVar2) goto LAB_006ef04c;
LAB_006ef100:
  p_Var6 = p_Var8;
  if (uVar7 == 0) goto LAB_006ef108;
LAB_006ef080:
  uVar7 = *(ulong *)puVar9[-1];
  if (uVar11 == 0) goto LAB_006ef0b8;
  uVar11 = *(ulong *)puVar12[-1];
  sVar1 = uVar7;
  if (uVar11 < uVar7) {
    sVar1 = uVar11;
  }
  if (sVar1 != 0) {
    iVar4 = memcmp((ulong *)puVar9[-1] + 2,(ulong *)puVar12[-1] + 2,sVar1);
    if (iVar4 != 0) {
      if (-1 < iVar4) goto LAB_006ef0b8;
      goto LAB_006ef120;
    }
  }
LAB_006ef118:
  if (uVar7 < uVar11) {
LAB_006ef120:
    auVar3._8_8_ = 0;
    auVar3._0_8_ = p_Var8;
    return auVar3 << 0x40;
  }
LAB_006ef0b8:
  auVar13._8_8_ = 0;
  auVar13._0_8_ = p_Var6;
  return auVar13;
}

