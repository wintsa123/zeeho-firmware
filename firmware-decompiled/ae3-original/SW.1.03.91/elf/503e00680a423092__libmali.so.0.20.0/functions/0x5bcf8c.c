// 功能：功能未能确认；可见对 std::_Rb_tree_decrement、std::_Rb_tree_insert_and_rebalance 的调用。
// rea decompile_all
// name: FUN_005bcf8c
// address: 0x5bcf8c
// body: available
// range: 0x5bcf8c-0x5bd257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005bcf8c(undefined8 *param_1,long param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  long lVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 uVar7;
  long lVar8;
  int *piVar9;
  _Rb_tree_node_base *p_Var10;
  
  uVar7 = 0xf9;
  if (*(char *)(param_2 + 0x188) == '\0') {
    uVar7 = 0x1d;
  }
  FUN_00b36e74(param_1,&DAT_011d0820,&PTR_PTR_01363180,&DAT_01363268,&PTR_s_subreg_0_01363040,
               &DAT_011d1960,0xffffffff,&DAT_013632a0,0);
  param_1[1] = &LAB_01268940;
  *(undefined4 *)(param_1 + 2) = 0x187;
  *(undefined4 *)((long)param_1 + 0x14) = uVar7;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = &PTR_DAT_013836d0;
  param_1[7] = &LAB_01276ca0;
  param_1[8] = &LAB_0126c0e0;
  piVar9 = &DAT_011cfe70;
  param_1[9] = &DAT_0127d240;
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x25);
  param_1[10] = "GP160Regs_with_subreg_0_subreg_1";
  *(undefined4 *)(param_1 + 5) = 0x1d;
  lVar8 = 0;
  param_1[6] = &LAB_01266100;
  *(undefined4 *)((long)param_1 + 0x2c) = 0x4c;
  param_1[0xb] = &DAT_0127c020;
  *(undefined4 *)(param_1 + 0xd) = 0x24;
  param_1[0xc] = &DAT_01268460;
  param_1[0xe] = &DAT_0127dbf0;
  param_1[0x13] = &LAB_0127b9f0;
  *(undefined4 *)(param_1 + 0x10) = 0x4b;
  param_1[0x14] = &LAB_0127b4a0;
  *(undefined4 *)((long)param_1 + 0x84) = 0x4b;
  param_1[0x11] = &LAB_0127bdb0;
  *(undefined4 *)(param_1 + 0xf) = 0x4c;
  param_1[0x12] = &LAB_01266290;
  *(undefined4 *)((long)param_1 + 0x7c) = 0x4c;
  *param_1 = &PTR_FUN_0139ca40;
  param_1[0x23] = param_2;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x27] = p_Var1;
  param_1[0x28] = p_Var1;
  do {
    if ((lVar8 == 0) ||
       (p_Var10 = (_Rb_tree_node_base *)param_1[0x28], *piVar9 <= *(int *)(p_Var10 + 0x20))) {
      p_Var10 = (_Rb_tree_node_base *)param_1[0x26];
      if (p_Var10 == (_Rb_tree_node_base *)0x0) {
        p_Var10 = p_Var1;
LAB_005bd230:
        if (p_Var10 != (_Rb_tree_node_base *)param_1[0x27]) {
          lVar3 = std::_Rb_tree_decrement(p_Var10);
          iVar4 = *(int *)(lVar3 + 0x20);
          iVar5 = *piVar9;
          goto LAB_005bd218;
        }
LAB_005bd220:
        if (p_Var10 != (_Rb_tree_node_base *)0x0) goto LAB_005bd15c;
      }
      else {
        iVar5 = *piVar9;
        iVar4 = *(int *)(p_Var10 + 0x20);
        while( true ) {
          if (iVar4 <= iVar5) {
            p_Var2 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
          }
          else {
            p_Var2 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
          }
          if (p_Var2 == (_Rb_tree_node_base *)0x0) break;
          iVar4 = *(int *)(p_Var2 + 0x20);
          p_Var10 = p_Var2;
        }
        if (iVar4 > iVar5) goto LAB_005bd230;
LAB_005bd218:
        if (iVar4 < iVar5) goto LAB_005bd220;
      }
    }
    else {
LAB_005bd15c:
      if (p_Var1 == p_Var10) {
        bVar6 = true;
      }
      else {
        bVar6 = *piVar9 < *(int *)(p_Var10 + 0x20);
      }
      p_Var2 = operator_new(0x28);
      *(undefined8 *)(p_Var2 + 0x20) = *(undefined8 *)piVar9;
      std::_Rb_tree_insert_and_rebalance(bVar6,p_Var2,p_Var10,p_Var1);
      lVar8 = param_1[0x29] + 1;
      param_1[0x29] = lVar8;
    }
    piVar9 = piVar9 + 2;
    if (piVar9 == (int *)&DAT_011cff30) {
      return;
    }
  } while( true );
}

