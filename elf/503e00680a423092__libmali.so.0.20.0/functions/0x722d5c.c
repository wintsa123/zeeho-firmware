// 功能：功能未能确认；可见对 std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00722d5c
// address: 0x722d5c
// body: available
// range: 0x722d5c-0x722f8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00722d5c(long param_1,ulong param_2,char param_3,char param_4,long *param_5)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  _Rb_tree_node_base *p_Var12;
  int iVar13;
  undefined8 uVar14;
  long local_40;
  int local_38;
  int local_34;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *local_28;
  long *local_20;
  _Rb_tree_node_base *local_18;
  _Rb_tree_node_base *local_10;
  long *local_8;
  
  if (param_3 == '\0') {
    iVar13 = -4;
    uVar11 = 8;
    uVar10 = 4;
    iVar9 = 0;
  }
  else {
    iVar13 = 0;
    iVar9 = 4;
    uVar11 = 4;
    uVar10 = 0;
  }
  uVar8 = (uint)param_2;
  local_38 = uVar8 * 8;
  if (param_4 == '\0') {
    iVar13 = iVar9;
  }
  if ((1L << (ulong)(uVar8 & 0x3f) &
      *(ulong *)(*(long *)(param_1 + 0x48) + (param_2 >> 6 & 0x3ffffff) * 8)) == 0) {
    local_34 = local_38 + 8;
  }
  else {
    local_34 = 0;
    local_38 = 0;
  }
  local_28 = (_Rb_tree_node_base *)(param_1 + 8);
  local_30 = (_Rb_tree_node_base *)0x0;
  local_40 = param_1;
  local_20 = &local_40;
  FUN_00722378(&local_30,param_1);
  local_10 = (_Rb_tree_node_base *)(local_40 + 8);
  local_18 = (_Rb_tree_node_base *)0x0;
  local_8 = &local_40;
  FUN_00722378(&local_18,local_40);
  local_18 = local_10;
  p_Var12 = local_10;
  do {
    if (p_Var12 == local_30) {
      return;
    }
    while( true ) {
      uVar4 = *(uint *)(local_30 + 0x20);
      uVar5 = *(uint *)(local_20 + 1);
      uVar7 = *(uint *)((long)local_20 + 0xc);
      uVar1 = *(ushort *)(local_30 + 0x32) + uVar4;
      sVar6 = *(short *)(local_30 + 0x30);
      uVar2 = uVar4;
      if (uVar5 < uVar4) {
        uVar2 = uVar5;
      }
      uVar5 = uVar5 - uVar2;
      if (uVar1 < uVar7) {
        uVar1 = uVar7;
      }
      uVar2 = uVar4 + uVar8 * -8 + uVar5;
      uVar4 = uVar2;
      if (uVar2 < uVar10) {
        uVar4 = uVar10;
      }
      uVar14 = *(undefined8 *)(local_30 + 0x28);
      uVar1 = uVar2 + (((uint)*(ushort *)(local_30 + 0x32) - (uVar5 & 0xffff)) - (uVar1 - uVar7) &
                      0xffff);
      if (uVar11 < uVar1) {
        uVar1 = uVar11;
      }
      if (uVar4 < uVar1) {
        uVar7 = *(uint *)(param_5 + 1);
        if (*(uint *)((long)param_5 + 0xc) <= uVar7) {
          FUN_00722c30(param_5,0);
          uVar7 = *(uint *)(param_5 + 1);
        }
        lVar3 = *param_5 + (ulong)uVar7 * 0x18;
        if (lVar3 != 0) {
          *(uint *)(*param_5 + (ulong)uVar7 * 0x18) = uVar4 + iVar13;
          *(undefined8 *)(lVar3 + 8) = uVar14;
          *(short *)(lVar3 + 0x10) = ((short)uVar5 + sVar6 + (short)uVar4) - (short)uVar2;
          *(short *)(lVar3 + 0x12) = (short)uVar1 - (short)uVar4;
          *(undefined1 *)(lVar3 + 0x14) = 0;
          uVar7 = *(uint *)(param_5 + 1);
        }
        *(uint *)(param_5 + 1) = uVar7 + 1;
        p_Var12 = local_18;
      }
      local_30 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_30);
      if ((local_30 == local_28) || (*(uint *)(local_30 + 0x20) < *(uint *)((long)local_20 + 0xc)))
      break;
      local_30 = local_28;
      if (p_Var12 == local_28) {
        return;
      }
    }
  } while( true );
}

