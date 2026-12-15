// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: FUN_007321c8
// address: 0x7321c8
// body: available
// range: 0x7321c8-0x732363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_007321c8(undefined8 param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  _List_node_base *p_Var5;
  long *plVar6;
  long lVar7;
  _List_node_base *p_Var8;
  undefined8 uVar9;
  long lVar10;
  _List_node_base *local_10;
  _List_node_base *local_8;
  
  lVar1 = param_2 + 0x18;
  local_10 = (_List_node_base *)&local_10;
  lVar7 = *(long *)(param_2 + 0x20);
  local_8 = (_List_node_base *)&local_10;
  if (lVar7 == lVar1) {
    uVar9 = 0;
    p_Var5 = (_List_node_base *)&local_10;
  }
  else {
    do {
      if (lVar7 == 0) {
        lVar10 = 0;
      }
      else {
        lVar10 = lVar7 + -0x38;
      }
      FUN_00ec4f80(lVar10);
      FUN_00ed90f4();
      lVar4 = FUN_00efcee8(lVar10,"function_metadata",0x11);
      if (((lVar4 != 0) &&
          (lVar4 = *(long *)(*(long *)(lVar4 + (ulong)*(uint *)(lVar4 + 8) * -8) + 0x10), lVar4 != 0
          )) && ((*(uint *)(lVar4 + 0x34) >> 0x1d & 1) != 0)) {
        p_Var5 = operator_new(0x18);
        *(undefined8 *)p_Var5 = 0;
        *(undefined8 *)(p_Var5 + 8) = 0;
        *(long *)(p_Var5 + 0x10) = lVar10;
        std::__detail::_List_node_base::_M_hook(p_Var5,(_List_node_base *)&local_10);
      }
      lVar7 = *(long *)(lVar7 + 8);
    } while (lVar1 != lVar7);
    p_Var5 = local_10;
    if (local_10 == (_List_node_base *)&local_10) {
      return 0;
    }
    do {
      lVar7 = *(long *)(p_Var5 + 0x10);
      if (lVar7 == 0) {
        FUN_00efd2a8(lVar1,0xffffffffffffffc8);
        *_DAT_00000008 = lRam0000000000000000;
        *(long **)(lRam0000000000000000 + 8) = _DAT_00000008;
        lRam0000000000000000 = 0;
        _DAT_00000008 = (long *)0x0;
        FUN_00efd284(lVar1,0);
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x732348);
        _DAT_00000008 = (long *)lVar1;
        (*pcVar3)();
      }
      FUN_00efd2a8(lVar1,lVar7);
      plVar6 = *(long **)(lVar7 + 0x40);
      lVar10 = *(long *)(lVar7 + 0x38);
      plVar2 = (long *)(lVar7 + 0x38);
      *plVar6 = lVar10;
      *(long **)(lVar10 + 8) = plVar6;
      *plVar2 = 0;
      *(undefined8 *)(lVar7 + 0x40) = 0;
      FUN_00efd284(lVar1,lVar7);
      lVar10 = *(long *)(param_2 + 0x18);
      *plVar2 = lVar10;
      *(long *)(lVar7 + 0x40) = lVar1;
      *(long **)(lVar10 + 8) = plVar2;
      *(long **)(param_2 + 0x18) = plVar2;
      p_Var5 = *(_List_node_base **)p_Var5;
    } while (p_Var5 != (_List_node_base *)&local_10);
    uVar9 = 1;
    p_Var5 = local_10;
  }
  while (p_Var5 != (_List_node_base *)&local_10) {
    p_Var8 = *(_List_node_base **)p_Var5;
    operator_delete(p_Var5);
    p_Var5 = p_Var8;
  }
  return uVar9;
}

