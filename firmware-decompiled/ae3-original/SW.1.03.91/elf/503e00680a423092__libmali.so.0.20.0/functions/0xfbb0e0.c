// 功能：功能未能确认；可见对 std::_Rb_tree_increment、memcmp 的调用。
// rea decompile_all
// name: FUN_00fbb0e0
// address: 0xfbb0e0
// body: available
// range: 0xfbb0e0-0xfbb263 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00fbb0e0(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,
                 _Rb_tree_node_base *param_3,_Rb_tree_node_base *param_4,long param_5)

{
  size_t sVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong *__s1;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  
  do {
    while( true ) {
      if ((param_1 == param_2) || (param_3 == param_4)) {
        return param_5;
      }
      puVar6 = *(ulong **)(param_1 + 0x20);
      uVar5 = *puVar6 >> 2 & 1;
      if (uVar5 == 0) {
        uVar7 = 0;
        __s1 = (ulong *)0x0;
      }
      else {
        __s1 = (ulong *)puVar6[-1] + 2;
        uVar7 = *(ulong *)puVar6[-1];
      }
      if (((uint)**(undefined8 **)(param_3 + 0x20) >> 2 & 1) != 0) break;
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar5 = *(ulong *)puVar6[-1];
        goto LAB_00fbb188;
      }
LAB_00fbb190:
      puVar3 = *(undefined8 **)(param_5 + 8);
      if (puVar3 == *(undefined8 **)(param_5 + 0x10)) {
LAB_00fbb254:
        FUN_00fb7efc(param_5,param_1 + 0x20);
      }
      else {
LAB_00fbb1a0:
        lVar4 = 0;
        if (puVar3 != (undefined8 *)0x0) {
          *puVar3 = puVar6;
          lVar4 = *(long *)(param_5 + 8);
        }
        *(long *)(param_5 + 8) = lVar4 + 8;
      }
      param_1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_1);
LAB_00fbb1c0:
      param_3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_3);
    }
    puVar8 = (ulong *)(*(undefined8 **)(param_3 + 0x20))[-1];
    uVar9 = *puVar8;
    sVar1 = uVar7;
    if (uVar9 < uVar7) {
      sVar1 = uVar9;
    }
    if (sVar1 != 0) {
      iVar2 = memcmp(__s1,puVar8 + 2,sVar1);
      if (iVar2 == 0) goto LAB_00fbb15c;
      if (iVar2 < 0) goto LAB_00fbb218;
LAB_00fbb164:
      uVar7 = *puVar8;
      if (uVar5 == 0) goto LAB_00fbb190;
      uVar5 = *(ulong *)puVar6[-1];
      sVar1 = uVar7;
      if (uVar5 < uVar7) {
        sVar1 = uVar5;
      }
      if (sVar1 == 0) {
LAB_00fbb188:
        if (uVar5 <= uVar7) goto LAB_00fbb190;
      }
      else {
        iVar2 = memcmp(puVar8 + 2,(ulong *)puVar6[-1] + 2,sVar1);
        if (iVar2 == 0) goto LAB_00fbb188;
        if (-1 < iVar2) {
          puVar3 = *(undefined8 **)(param_5 + 8);
          if (puVar3 == *(undefined8 **)(param_5 + 0x10)) goto LAB_00fbb254;
          goto LAB_00fbb1a0;
        }
      }
      goto LAB_00fbb1c0;
    }
LAB_00fbb15c:
    if (uVar9 <= uVar7) goto LAB_00fbb164;
LAB_00fbb218:
    param_1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_1);
  } while( true );
}

