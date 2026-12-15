// 功能：功能未能确认；可见对 std::string::string、find 的调用。
// rea decompile_all
// name: FUN_00e79400
// address: 0xe79400
// body: available
// range: 0xe79400-0xe79593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00e79454) */
/* WARNING: Removing unreachable block (ram,0x00e79538) */
/* WARNING: Removing unreachable block (ram,0x00e79500) */
/* WARNING: Removing unreachable block (ram,0x00e79514) */
/* WARNING: Removing unreachable block (ram,0x00e7951c) */
/* WARNING: Removing unreachable block (ram,0x00e79528) */

undefined8 FUN_00e79400(ulong *param_1,ulong *param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  ulong *puVar4;
  int *piVar5;
  _Rb_tree_node_base *p_Var6;
  allocator aaStack_10 [8];
  long local_8;
  
  if ((*param_1 & *param_2) != 0) {
    return 1;
  }
  p_Var6 = (_Rb_tree_node_base *)param_1[4];
  if (p_Var6 != (_Rb_tree_node_base *)(param_1 + 2)) {
    do {
      std::string::string((string *)&local_8,*(char **)(p_Var6 + 0x20),
                          *(ulong *)(*(char **)(p_Var6 + 0x20) + -0x18),aaStack_10);
      puVar4 = (ulong *)std::
                        _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                        ::find((_Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
                                *)(param_2 + 1),(string *)&local_8);
      if ((allocator *)(local_8 + -0x18) != (allocator *)&std::string::_Rep::_S_empty_rep_storage) {
        piVar5 = (int *)(local_8 + -8);
        do {
          iVar1 = *piVar5;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar3) {
            *piVar5 = iVar1 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar1 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
        }
      }
      if (puVar4 != param_2 + 2) {
        return 1;
      }
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
    } while ((_Rb_tree_node_base *)(param_1 + 2) != p_Var6);
  }
  return 0;
}

