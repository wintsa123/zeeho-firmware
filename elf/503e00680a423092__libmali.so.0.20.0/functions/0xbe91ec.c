// 功能：功能未能确认；检查 extraout_w1 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00be91ec
// address: 0xbe91ec
// body: available
// range: 0xbe91ec-0xbe9357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00be91ec(long *param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  uint extraout_w1;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  
  if (param_1[0xf] == 0) {
    uVar1 = *(uint *)(param_1 + 1);
    uVar5 = (ulong)uVar1;
    plVar3 = (long *)*param_1;
    plVar4 = plVar3 + uVar5;
    if (plVar3 != plVar4) {
      if (*plVar3 != *param_2) {
        plVar2 = plVar3;
        do {
          plVar2 = plVar2 + 1;
          if (plVar4 == plVar2) goto LAB_00be924c;
        } while (*plVar2 != *param_2);
      }
      return 0;
    }
LAB_00be924c:
    if (uVar1 < 8) {
      if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
        FUN_00ffe354(param_1,param_1 + 2,0,8);
        plVar4 = (long *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 8);
      }
      *plVar4 = *param_2;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    else {
      while( true ) {
        std::_Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>>::
        _M_insert_unique<long_const&>
                  ((_Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>> *)
                   (param_1 + 10),plVar3 + (uVar5 - 1));
        uVar1 = (int)param_1[1] - 1;
        *(uint *)(param_1 + 1) = uVar1;
        uVar5 = (ulong)uVar1;
        if (uVar1 == 0) break;
        plVar3 = (long *)*param_1;
      }
      std::_Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>>::
      _M_insert_unique<long_const&>
                ((_Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>> *)
                 (param_1 + 10),param_2);
    }
  }
  else {
    std::_Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>>::
    _M_insert_unique<long_const&>
              ((_Rb_tree<long,long,std::_Identity<long>,std::less<long>,std::allocator<long>> *)
               (param_1 + 10),param_2);
    if ((extraout_w1 & 0xff) == 0) {
      return 0;
    }
  }
  uVar1 = *(uint *)(param_1 + 0x11);
  if (*(uint *)((long)param_1 + 0x8c) <= uVar1) {
    FUN_00ffe354(param_1 + 0x10,param_1 + 0x12,0,8);
    uVar1 = *(uint *)(param_1 + 0x11);
  }
  *(long *)(param_1[0x10] + (ulong)uVar1 * 8) = *param_2;
  *(int *)(param_1 + 0x11) = (int)param_1[0x11] + 1;
  return 1;
}

