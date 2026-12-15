// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00d6bc44
// address: 0xd6bc44
// body: available
// range: 0xd6bc44-0xd6be87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6bc44(long *param_1)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint extraout_w1;
  uint *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint local_84;
  uint *local_80;
  uint local_78;
  uint local_74;
  uint local_70 [16];
  _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
  a_Stack_30 [8];
  undefined4 local_28 [2];
  _Rb_tree_node *local_20;
  undefined4 *local_18;
  undefined4 *local_10;
  long local_8;
  
  puVar5 = (uint *)*param_1;
  local_18 = local_28;
  local_78 = 0;
  local_74 = 0x10;
  local_28[0] = 0;
  uVar3 = (uint)(param_1[1] - (long)puVar5 >> 4);
  local_20 = (_Rb_tree_node *)0x0;
  local_8 = 0;
  local_80 = local_70;
  local_10 = local_18;
  if (uVar3 == 0) {
LAB_00d6be04:
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_erase(a_Stack_30,local_20);
    if (local_80 != local_70) {
      free(local_80);
    }
    return;
  }
  lVar10 = 0;
  lVar8 = 0;
  uVar11 = 0;
  uVar7 = (ulong)*puVar5;
  if (*puVar5 != 0xffffffff) goto LAB_00d6bcd0;
LAB_00d6bdd0:
  uVar7 = (ulong)uVar11;
  local_84 = uVar11;
  if (local_8 == 0) goto LAB_00d6bce8;
  do {
    std::
    _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
    ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,&local_84);
    lVar8 = local_8;
    if ((extraout_w1 & 0xff) != 0) goto LAB_00d6bd68;
    while( true ) {
      uVar11 = uVar11 + 1;
      local_8 = lVar8;
      if (uVar3 == uVar11) {
        goto LAB_00d6be04;
      }
      lVar10 = lVar10 + 0x10;
      puVar5 = (uint *)*param_1;
      uVar7 = (ulong)*(uint *)((long)puVar5 + lVar10);
      if (*(uint *)((long)puVar5 + lVar10) == 0xffffffff) goto LAB_00d6bdd0;
LAB_00d6bcd0:
      while (puVar5[uVar7 * 4] != 0xffffffff) {
        uVar7 = (ulong)puVar5[uVar7 * 4];
      }
      local_84 = (uint)uVar7;
      if (lVar8 != 0) break;
LAB_00d6bce8:
      uVar9 = (ulong)local_78;
      puVar5 = local_80 + uVar9;
      if (local_80 == puVar5) {
LAB_00d6bd28:
        if (local_78 < 0x10) {
          if (local_74 <= local_78) {
            FUN_00ffe354(&local_80,local_70,0,4);
            puVar5 = local_80 + local_78;
          }
          *puVar5 = local_84;
          local_78 = local_78 + 1;
        }
        else {
          do {
            std::
            _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
            ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,local_80 + (uVar9 - 1));
            local_78 = local_78 - 1;
            uVar9 = (ulong)local_78;
          } while (local_78 != 0);
          std::
          _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
          ::_M_insert_unique<unsigned_int_const&>(a_Stack_30,&local_84);
        }
LAB_00d6bd68:
        lVar6 = *param_1;
        lVar1 = lVar6 + (ulong)local_84 * 0x10;
        uVar2 = *(uint *)(lVar1 + 4);
        while (lVar8 = local_8, uVar2 != 0xffffffff) {
          lVar6 = lVar6 + (ulong)uVar2 * 0x10;
          *(ulong *)(lVar6 + 8) = *(ulong *)(lVar6 + 8) | *(ulong *)(lVar1 + 8);
          lVar6 = *param_1;
          lVar1 = lVar6 + (ulong)uVar2 * 0x10;
          uVar2 = *(uint *)(lVar1 + 4);
        }
      }
      else {
        lVar8 = local_8;
        if ((uint)uVar7 != *local_80) {
          puVar4 = local_80;
          do {
            puVar4 = puVar4 + 1;
            if (puVar5 == puVar4) goto LAB_00d6bd28;
          } while ((uint)uVar7 != *puVar4);
        }
      }
    }
  } while( true );
}

