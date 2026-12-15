// 功能：功能未能确认；可见对 std::_Rb_tree_increment 的调用。
// rea decompile_all
// name: FUN_00e7b824
// address: 0xe7b824
// body: available
// range: 0xe7b824-0xe7bb27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e7b824(long *param_1,ulong *param_2)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  _Rb_tree_node_base *p_Var5;
  long lVar6;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined1 *local_e0;
  uint local_d8;
  uint local_d4;
  undefined1 auStack_d0 [64];
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_e0 = auStack_d0;
  local_d8 = 0;
  uVar4 = 0;
  local_d4 = 8;
  do {
    if ((1L << (uVar4 & 0x3f) & *param_2) != 0) {
      switch(uVar4) {
      case 1:
        local_f0 = (undefined8 *)FUN_00e76628(param_1,1,param_2[7]);
        break;
      case 2:
        if ((int)param_2[0xb] == -1) {
          local_f0 = (undefined8 *)
                     FUN_00e76628(param_1,2,param_2[0xb] & 0xffffffff00000000 | 0xffffffff);
        }
        else {
          local_f0 = (undefined8 *)FUN_00e76628(param_1,2);
        }
        break;
      default:
        lVar6 = *param_1;
        local_84 = 0x20;
        local_88 = 0;
        local_90 = auStack_80;
        FUN_00fec53c(&local_90,uVar4);
        lVar2 = FUN_00fed10c(lVar6 + 0xb0,&local_90,&local_e8);
        if ((lVar2 == 0) || (local_f0 = (undefined8 *)(lVar2 + -8), local_f0 == (undefined8 *)0x0))
        {
          local_f0 = operator_new(0x18);
          *local_f0 = &PTR_LAB_01386ea0;
          local_f0[1] = 0;
          *(undefined1 *)(local_f0 + 2) = 0;
          *(uint *)((long)local_f0 + 0x14) = uVar4;
          FUN_00fecf2c(lVar6 + 0xb0,local_f0 + 1,local_e8);
        }
        if (local_90 != auStack_80) {
          free(local_90);
        }
        break;
      case 9:
        local_f0 = (undefined8 *)FUN_00e76628(param_1,9,param_2[9]);
        break;
      case 10:
        local_f0 = (undefined8 *)FUN_00e76628(param_1,10,param_2[10]);
        break;
      case 0x31:
        local_f0 = (undefined8 *)FUN_00e76628(param_1,0x31,param_2[8]);
        if (local_d4 <= local_d8) goto LAB_00e7ba04;
        goto LAB_00e7b90c;
      }
      if (local_d4 <= local_d8) {
LAB_00e7ba04:
        FUN_00ffe354(&local_e0,auStack_d0,0,8);
      }
LAB_00e7b90c:
      *(undefined8 **)(local_e0 + (ulong)local_d8 * 8) = local_f0;
      local_d8 = local_d8 + 1;
    }
    bVar1 = uVar4 == 0x3b;
    uVar4 = uVar4 + 1;
    if (bVar1) {
      p_Var5 = (_Rb_tree_node_base *)param_2[4];
      uVar4 = local_d8;
      if (p_Var5 != (_Rb_tree_node_base *)(param_2 + 2)) {
        do {
          uVar3 = FUN_00e76740(param_1,*(long *)(p_Var5 + 0x20),
                               *(undefined8 *)(*(long *)(p_Var5 + 0x20) + -0x18),
                               *(long *)(p_Var5 + 0x28),
                               *(undefined8 *)(*(long *)(p_Var5 + 0x28) + -0x18));
          if (local_d4 <= local_d8) {
            FUN_00ffe354(&local_e0,auStack_d0,0,8);
          }
          if (local_e0 + (ulong)local_d8 * 8 != (undefined1 *)0x0) {
            *(undefined8 *)(local_e0 + (ulong)local_d8 * 8) = uVar3;
          }
          uVar4 = local_d8 + 1;
          local_d8 = uVar4;
          p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var5);
        } while ((_Rb_tree_node_base *)(param_2 + 2) != p_Var5);
      }
      uVar3 = FUN_00e7afc8(param_1,local_e0,uVar4);
      if (local_e0 != auStack_d0) {
        free(local_e0);
      }
      return uVar3;
    }
  } while( true );
}

