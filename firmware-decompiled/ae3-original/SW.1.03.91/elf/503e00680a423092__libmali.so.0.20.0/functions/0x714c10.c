// 功能：功能未能确认；可见对 _M_add_ref_copy、_M_release 的调用。
// rea decompile_all
// name: FUN_00714c10
// address: 0x714c10
// body: available
// range: 0x714c10-0x7150db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x714efc to 0x54ec68 std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x715050 to 0x54ec68 std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00714c10(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  
  lVar7 = *(long *)(param_1 + 0x90);
  lVar6 = (ulong)*(uint *)(param_1 + 0x98) * 0x10 + -0x10;
  uVar5 = (ulong)*(uint *)(param_1 + 0x98);
  iVar1 = *(int *)(lVar7 + lVar6);
  while (param_2 < iVar1) {
    *(int *)(param_1 + 0x98) = (int)(uVar5 - 1);
    uVar5 = uVar5 - 1 & 0xffffffff;
    lVar6 = uVar5 * 0x10 + -0x10;
    iVar1 = *(int *)(lVar7 + lVar6);
  }
  if (param_2 == iVar1) {
    return;
  }
  lVar6 = *(long *)(lVar7 + lVar6 + 8);
  if (param_2 == 2) {
    FUN_00714c10(param_1,1);
    puVar3 = operator_new(0x1d0);
    puVar8 = puVar3 + 0x35;
    puVar3[3] = puVar3 + 5;
    puVar3[1] = param_1;
    *(undefined4 *)((long)puVar3 + 0x24) = 0x10;
    *(undefined4 *)(puVar3 + 4) = 0;
    puVar3[2] = param_1 + 0x10;
    puVar3[0x37] = &DAT_013e4718;
    *(undefined4 *)(puVar3 + 0x38) = 3;
    puVar3[0x36] = 0;
    puVar3[0x39] = 0;
    *puVar3 = &PTR_FUN_013a2220;
    puVar3[0x35] = &PTR_LAB_013a2280;
    this = operator_new(0x18);
    *(undefined4 *)(this + 8) = 1;
    *(undefined4 *)(this + 0xc) = 1;
    *(undefined ***)this = &PTR_LAB_013843e0;
    *(undefined8 **)(this + 0x10) = puVar3;
    uVar4 = FUN_00f01c30();
    uVar4 = FUN_00f01d80(uVar4,puVar3[0x37]);
    uVar2 = *(uint *)(param_1 + 0x98);
    if (*(uint *)(param_1 + 0x9c) <= uVar2) {
      FUN_007113f4(param_1 + 0x90);
      uVar2 = *(uint *)(param_1 + 0x98);
    }
    lVar7 = *(long *)(param_1 + 0x90) + (ulong)uVar2 * 0x10;
    if (lVar7 != 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x90) + (ulong)uVar2 * 0x10) = 2;
      *(undefined8 **)(lVar7 + 8) = puVar3;
      uVar2 = *(uint *)(param_1 + 0x98);
    }
    *(uint *)(param_1 + 0x98) = uVar2 + 1;
    if (puVar3[0x36] == 0) {
      FUN_00f014dc(puVar8,*(undefined8 *)(lVar6 + 0x10));
    }
    puVar3[0x39] = lVar6;
    uVar2 = *(uint *)(lVar6 + 0x20);
    if (*(uint *)(lVar6 + 0x24) <= uVar2) {
      FUN_00714248(lVar6 + 0x18,0);
      uVar2 = *(uint *)(lVar6 + 0x20);
    }
  }
  else {
    if (param_2 == 3) {
      FUN_00714c10(param_1,1);
      puVar3 = operator_new(0x3c0);
      puVar8 = puVar3 + 0x35;
      puVar3[2] = param_1 + 0x10;
      *puVar3 = &PTR_FUN_013844c0;
      puVar3[3] = puVar3 + 5;
      puVar3[1] = param_1;
      *(undefined4 *)((long)puVar3 + 0x24) = 0x10;
      *(undefined4 *)(puVar3 + 4) = 0;
      FUN_00db7314(puVar8);
      *puVar3 = &PTR_FUN_013a2320;
      puVar3[0x35] = &PTR_LAB_013a2380;
      puVar3[0x3a] = &PTR_LAB_013a2430;
      this = operator_new(0x18);
      *(undefined4 *)(this + 8) = 1;
      *(undefined4 *)(this + 0xc) = 1;
      *(undefined ***)this = &PTR_LAB_01384480;
      *(undefined8 **)(this + 0x10) = puVar3;
      uVar4 = FUN_00f01c30();
      uVar4 = FUN_00f01d80(uVar4,puVar3[0x37]);
      uVar2 = *(uint *)(param_1 + 0x98);
      if (*(uint *)(param_1 + 0x9c) <= uVar2) {
        FUN_007113f4(param_1 + 0x90);
        uVar2 = *(uint *)(param_1 + 0x98);
      }
      lVar7 = *(long *)(param_1 + 0x90) + (ulong)uVar2 * 0x10;
      if (lVar7 != 0) {
        *(undefined4 *)(*(long *)(param_1 + 0x90) + (ulong)uVar2 * 0x10) = 3;
        *(undefined8 **)(lVar7 + 8) = puVar3;
        uVar2 = *(uint *)(param_1 + 0x98);
      }
      *(uint *)(param_1 + 0x98) = uVar2 + 1;
      if (puVar3[0x36] == 0) {
        FUN_00f014dc(puVar8,*(undefined8 *)(lVar6 + 0x10));
      }
      puVar3[0x39] = lVar6;
      uVar2 = *(uint *)(lVar6 + 0x20);
      if (*(uint *)(lVar6 + 0x24) <= uVar2) {
        FUN_00714248(lVar6 + 0x18,0);
        uVar2 = *(uint *)(lVar6 + 0x20);
      }
      lVar7 = *(long *)(lVar6 + 0x18) + (ulong)uVar2 * 0x18;
      if (lVar7 != 0) {
        *(undefined8 **)(*(long *)(lVar6 + 0x18) + (ulong)uVar2 * 0x18) = puVar8;
        *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar7 + 8) = this;
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(this);
        *(undefined8 *)(lVar7 + 0x10) = uVar4;
        *(int *)(lVar6 + 0x20) = *(int *)(lVar6 + 0x20) + 1;
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
        return;
      }
      goto LAB_00714ee0;
    }
    FUN_00714c10(param_1,0);
    puVar3 = operator_new(0x1d0);
    puVar8 = puVar3 + 0x35;
    puVar3[3] = puVar3 + 5;
    puVar3[1] = param_1;
    *(undefined4 *)((long)puVar3 + 0x24) = 0x10;
    *(undefined4 *)(puVar3 + 4) = 0;
    puVar3[2] = param_1 + 0x10;
    puVar3[0x37] = &DAT_013e4618;
    *(undefined4 *)(puVar3 + 0x38) = 5;
    puVar3[0x36] = 0;
    puVar3[0x39] = 0;
    *puVar3 = &PTR_FUN_013a1ea0;
    puVar3[0x35] = &PTR_LAB_013a1f00;
    this = operator_new(0x18);
    *(undefined4 *)(this + 8) = 1;
    *(undefined4 *)(this + 0xc) = 1;
    *(undefined ***)this = &PTR_LAB_01384570;
    *(undefined8 **)(this + 0x10) = puVar3;
    uVar4 = FUN_00f01c30();
    uVar4 = FUN_00f01d80(uVar4,puVar3[0x37]);
    uVar2 = *(uint *)(param_1 + 0x98);
    if (*(uint *)(param_1 + 0x9c) <= uVar2) {
      FUN_007113f4(param_1 + 0x90);
      uVar2 = *(uint *)(param_1 + 0x98);
    }
    lVar7 = *(long *)(param_1 + 0x90) + (ulong)uVar2 * 0x10;
    if (lVar7 != 0) {
      *(undefined4 *)(*(long *)(param_1 + 0x90) + (ulong)uVar2 * 0x10) = 1;
      *(undefined8 **)(lVar7 + 8) = puVar3;
      uVar2 = *(uint *)(param_1 + 0x98);
    }
    *(uint *)(param_1 + 0x98) = uVar2 + 1;
    if (puVar3[0x36] == 0) {
      FUN_00f014dc(puVar8,*(undefined8 *)(lVar6 + 0x10));
    }
    puVar3[0x39] = lVar6;
    uVar2 = *(uint *)(lVar6 + 0x20);
    if (*(uint *)(lVar6 + 0x24) <= uVar2) {
      FUN_00713fd0(lVar6 + 0x18,0);
      uVar2 = *(uint *)(lVar6 + 0x20);
    }
  }
  lVar7 = *(long *)(lVar6 + 0x18) + (ulong)uVar2 * 0x18;
  if (lVar7 != 0) {
    *(undefined8 **)(*(long *)(lVar6 + 0x18) + (ulong)uVar2 * 0x18) = puVar8;
    *(_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> **)(lVar7 + 8) = this;
    std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy(this);
    *(undefined8 *)(lVar7 + 0x10) = uVar4;
    uVar2 = *(uint *)(lVar6 + 0x20);
  }
LAB_00714ee0:
  *(uint *)(lVar6 + 0x20) = uVar2 + 1;
  std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(this);
  return;
}

