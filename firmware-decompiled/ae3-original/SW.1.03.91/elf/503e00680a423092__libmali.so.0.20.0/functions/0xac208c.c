// 功能：功能未能确认；检查条件 param_1[0xf] == 0。
// rea decompile_all
// name: FUN_00ac208c
// address: 0xac208c
// body: available
// range: 0xac208c-0xac21f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00ac208c(long *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  byte extraout_w1;
  uint *puVar3;
  uint *puVar4;
  ulong uVar5;
  
  if (param_1[0xf] == 0) {
    uVar1 = *(uint *)(param_1 + 1);
    uVar5 = (ulong)uVar1;
    puVar3 = (uint *)*param_1;
    puVar4 = puVar3 + uVar5;
    if (puVar3 != puVar4) {
      if (*puVar3 != *param_2) {
        puVar2 = puVar3;
        do {
          puVar2 = puVar2 + 1;
          if (puVar4 == puVar2) goto LAB_00ac20ec;
        } while (*puVar2 != *param_2);
      }
      return 1;
    }
LAB_00ac20ec:
    if (0xf < uVar1) {
      while( true ) {
        std::
        _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
        ::_M_insert_unique<unsigned_int_const&>
                  ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                    *)(param_1 + 10),puVar3 + (uVar5 - 1));
        uVar1 = (int)param_1[1] - 1;
        *(uint *)(param_1 + 1) = uVar1;
        uVar5 = (ulong)uVar1;
        if (uVar1 == 0) break;
        puVar3 = (uint *)*param_1;
      }
      std::
      _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
      ::_M_insert_unique<unsigned_int_const&>
                ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                  *)(param_1 + 10),param_2);
      return 0x100000001;
    }
    if (*(uint *)((long)param_1 + 0xc) <= uVar1) {
      FUN_00ffe354(param_1,param_1 + 2,0,4);
      puVar4 = (uint *)(*param_1 + (ulong)*(uint *)(param_1 + 1) * 4);
    }
    *puVar4 = *param_2;
    uVar5 = 0x100000001;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_insert_unique<unsigned_int_const&>
              ((_Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
                *)(param_1 + 10),param_2);
    uVar5 = (ulong)extraout_w1 << 0x20 | 1;
  }
  return uVar5;
}

