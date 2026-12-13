// 功能：功能未能确认；可见对 _M_erase 的调用。
// rea decompile_all
// name: FUN_00e7bb38
// address: 0xe7bb38
// body: available
// range: 0xe7bb38-0xe7bd33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e7bb38(long *param_1,undefined8 param_2,ulong param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong local_60;
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  a_Stack_58 [8];
  undefined4 local_50 [2];
  _Rb_tree_node *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  undefined8 local_30;
  ulong uStack_28;
  ulong local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  uVar3 = (uint)param_3;
  lVar4 = *param_1;
  if ((lVar4 == 0) || ((*(ulong *)(lVar4 + 8) >> (param_3 & 0x3f) & 1) == 0)) {
    return *param_1;
  }
  local_40 = local_50;
  local_50[0] = 0;
  local_48 = (_Rb_tree_node *)0x0;
  plVar6 = (long *)(lVar4 + 0x18);
  uStack_28 = 0;
  local_30 = 0;
  uStack_18 = 0;
  local_20 = 0;
  local_60 = 0;
  uStack_8 = 0;
  local_10 = 0;
  uVar5 = 0;
  plVar1 = (long *)(lVar4 + (ulong)*(uint *)(lVar4 + 0x10) * 8 + 0x18);
  local_38 = local_40;
  if (plVar6 != plVar1) {
    do {
      while (lVar4 = *plVar6, lVar4 == 0) {
        local_60 = local_60 | 1;
LAB_00e7bc18:
        plVar6 = plVar6 + 1;
        if (plVar1 == plVar6) goto LAB_00e7bc5c;
      }
      if (*(char *)(lVar4 + 0x10) != '\x02') {
        uVar2 = *(uint *)(lVar4 + 0x14);
        local_60 = local_60 | 1L << (uVar2 & 0x3f);
        if (uVar2 == 1) {
          uStack_28 = (ulong)*(uint *)(lVar4 + 0x18);
        }
        else if (uVar2 == 0x31) {
          local_20 = (ulong)*(uint *)(lVar4 + 0x18);
        }
        else if (uVar2 == 9) {
          uStack_18 = *(undefined8 *)(lVar4 + 0x18);
        }
        else if (uVar2 == 10) {
          local_10 = *(undefined8 *)(lVar4 + 0x18);
        }
        else if (uVar2 == 2) {
          uStack_8 = *(undefined8 *)(lVar4 + 0x18);
        }
        goto LAB_00e7bc18;
      }
      plVar6 = plVar6 + 1;
      FUN_00e79e54(&local_60,*(long *)(lVar4 + 0x18),
                   *(undefined8 *)(*(long *)(lVar4 + 0x18) + -0x18),*(long *)(lVar4 + 0x20),
                   *(undefined8 *)(*(long *)(lVar4 + 0x20) + -0x18));
    } while (plVar1 != plVar6);
LAB_00e7bc5c:
    uVar5 = local_60 & (1L << (uVar3 & 0x3f) ^ 0xffffffffffffffffU);
  }
  if (uVar3 == 1) {
    uStack_28 = 0;
  }
  else if (uVar3 == 0x31) {
    local_20 = 0;
  }
  else if (uVar3 == 9) {
    uStack_18 = 0;
  }
  else if (uVar3 == 10) {
    local_10 = 0;
  }
  else if (uVar3 == 2) {
    uStack_8 = 0;
  }
  local_60 = uVar5;
  lVar4 = FUN_00e7b824(param_2,&local_60);
  std::
  _Rb_tree<std::string,std::pair<std::string_const,std::string>,std::_Select1st<std::pair<std::string_const,std::string>>,std::less<std::string>,std::allocator<std::pair<std::string_const,std::string>>>
  ::_M_erase(a_Stack_58,local_48);
  return lVar4;
}

