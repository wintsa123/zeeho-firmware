// 功能：功能未能确认；检查条件 param_1[0x47] != 0。
// rea decompile_all
// name: FUN_00be8d50
// address: 0xbe8d50
// body: available
// range: 0xbe8d50-0xbe8f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00be8d50(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  long *__ptr;
  byte extraout_w1;
  long *plVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  
  if (param_1[0x47] != 0) {
    std::
    _Rb_tree<std::pair<unsigned_long,long>,std::pair<unsigned_long,long>,std::_Identity<std::pair<unsigned_long,long>>,std::less<std::pair<unsigned_long,long>>,std::allocator<std::pair<unsigned_long,long>>>
    ::_M_insert_unique<std::pair<unsigned_long,long>const&>
              ((_Rb_tree<std::pair<unsigned_long,long>,std::pair<unsigned_long,long>,std::_Identity<std::pair<unsigned_long,long>>,std::less<std::pair<unsigned_long,long>>,std::allocator<std::pair<unsigned_long,long>>>
                *)(param_1 + 0x42),(pair *)param_2);
    return (ulong)extraout_w1 << 0x20 | 1;
  }
  uVar7 = *(uint *)(param_1 + 1);
  plVar9 = (long *)*param_1;
  lVar8 = (ulong)uVar7 * 0x10;
  plVar6 = plVar9 + (ulong)uVar7 * 2;
  if (plVar9 != plVar6) {
    plVar3 = plVar9;
    do {
      if ((*plVar3 == *param_2) && (plVar3[1] == param_2[1])) {
        return 1;
      }
      plVar3 = plVar3 + 2;
    } while (plVar6 != plVar3);
  }
  if (0x1f < uVar7) {
    while( true ) {
      std::
      _Rb_tree<std::pair<unsigned_long,long>,std::pair<unsigned_long,long>,std::_Identity<std::pair<unsigned_long,long>>,std::less<std::pair<unsigned_long,long>>,std::allocator<std::pair<unsigned_long,long>>>
      ::_M_insert_unique<std::pair<unsigned_long,long>const&>
                ((_Rb_tree<std::pair<unsigned_long,long>,std::pair<unsigned_long,long>,std::_Identity<std::pair<unsigned_long,long>>,std::less<std::pair<unsigned_long,long>>,std::allocator<std::pair<unsigned_long,long>>>
                  *)(param_1 + 0x42),(pair *)(plVar9 + (ulong)uVar7 * 2 + -2));
      uVar7 = *(int *)(param_1 + 1) - 1;
      *(uint *)(param_1 + 1) = uVar7;
      if (uVar7 == 0) break;
      plVar9 = (long *)*param_1;
    }
    std::
    _Rb_tree<std::pair<unsigned_long,long>,std::pair<unsigned_long,long>,std::_Identity<std::pair<unsigned_long,long>>,std::less<std::pair<unsigned_long,long>>,std::allocator<std::pair<unsigned_long,long>>>
    ::_M_insert_unique<std::pair<unsigned_long,long>const&>
              ((_Rb_tree<std::pair<unsigned_long,long>,std::pair<unsigned_long,long>,std::_Identity<std::pair<unsigned_long,long>>,std::less<std::pair<unsigned_long,long>>,std::allocator<std::pair<unsigned_long,long>>>
                *)(param_1 + 0x42),(pair *)param_2);
    return 0x100000001;
  }
  if (*(uint *)((long)param_1 + 0xc) <= uVar7) {
    uVar4 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    lVar1 = (uVar4 | uVar4 >> 4) + 1;
    plVar5 = malloc(lVar1 * 0x10);
    plVar3 = plVar5;
    __ptr = plVar9;
    if (plVar5 == (long *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar7 = *(uint *)(param_1 + 1);
      plVar9 = (long *)*param_1;
      lVar8 = (ulong)uVar7 * 0x10;
      plVar6 = plVar9 + (ulong)uVar7 * 2;
      __ptr = plVar9;
    }
    for (; plVar9 != plVar6; plVar9 = plVar9 + 2) {
      if (plVar3 != (long *)0x0) {
        lVar2 = plVar9[1];
        *plVar3 = *plVar9;
        plVar3[1] = lVar2;
      }
      plVar3 = plVar3 + 2;
    }
    if (__ptr != param_1 + 2) {
      free(__ptr);
      uVar7 = *(uint *)(param_1 + 1);
      lVar8 = (ulong)uVar7 << 4;
    }
    *param_1 = plVar5;
    plVar6 = (long *)((long)plVar5 + lVar8);
    *(int *)((long)param_1 + 0xc) = (int)lVar1;
  }
  if (plVar6 != (long *)0x0) {
    lVar8 = param_2[1];
    *plVar6 = *param_2;
    plVar6[1] = lVar8;
    uVar7 = *(uint *)(param_1 + 1);
  }
  *(uint *)(param_1 + 1) = uVar7 + 1;
  return 0x100000001;
}

