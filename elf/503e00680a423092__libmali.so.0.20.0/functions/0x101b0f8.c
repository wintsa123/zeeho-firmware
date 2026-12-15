// 功能：功能未能确认；可见对 memcmp、SUB41 的调用。
// rea decompile_all
// name: FUN_0101b0f8
// address: 0x101b0f8
// body: available
// range: 0x101b0f8-0x101b3f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101b0f8(undefined8 *param_1)

{
  _Rb_tree_node_base *p_Var1;
  long lVar2;
  size_t sVar3;
  void *__s2;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  long lVar11;
  _Rb_tree_node_base *p_Var12;
  undefined1 auVar13 [16];
  void *local_40;
  ulong local_38;
  long local_30;
  ulong local_28;
  undefined1 auStack_20 [8];
  void *local_18;
  ulong uStack_10;
  long local_8;
  
  FUN_010190dc(auStack_20,*(undefined8 *)*param_1);
  local_40 = local_18;
  local_38 = uStack_10;
  uVar6 = FUN_01005f70(&local_40,&LAB_0130ec90,2,0);
  if (local_38 < uVar6) {
    uVar6 = local_38;
  }
  local_28 = local_38 - uVar6;
  local_30 = (long)local_40 + uVar6;
  uVar7 = FUN_01006044(&local_30,&LAB_0130ec90,2,0);
  local_38 = 0;
  uVar6 = local_28;
  if (uVar7 < local_28) {
    local_38 = local_28 - uVar7;
    uVar6 = uVar7;
  }
  local_40 = (void *)(local_30 + uVar6);
  lVar11 = 0;
  uVar6 = FUN_01005f70(&local_40,&LAB_0130ec90,2,0);
  __s2 = local_40;
  if (local_38 < uVar6) {
    uVar6 = local_38;
  }
  local_28 = local_38 - uVar6;
  local_30 = (long)local_40 + uVar6;
  uVar8 = FUN_01006044(&local_30,&LAB_0130ec90,2,0);
  uVar7 = local_28;
  if (uVar8 < local_28) {
    lVar11 = local_28 - uVar8;
    uVar7 = uVar8;
  }
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x10);
  lVar2 = local_30 + uVar7;
  p_Var9 = (_Rb_tree_node_base *)param_1[0x11];
  p_Var12 = p_Var1;
  if ((_Rb_tree_node_base *)param_1[0x11] == (_Rb_tree_node_base *)0x0) {
LAB_0101b2e4:
    p_Var9 = operator_new(0x40);
    *(void **)(p_Var9 + 0x20) = __s2;
    *(ulong *)(p_Var9 + 0x28) = uVar6;
    *(undefined8 *)(p_Var9 + 0x30) = 0;
    *(undefined8 *)(p_Var9 + 0x38) = 0;
    auVar13 = FUN_0101aeec(param_1 + 0xf,p_Var12,p_Var9 + 0x20);
    p_Var10 = auVar13._8_8_;
    p_Var12 = auVar13._0_8_;
    if (p_Var10 != (_Rb_tree_node_base *)0x0) {
      if ((p_Var12 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var10)) {
        uVar6 = *(ulong *)(p_Var10 + 0x28);
        uVar7 = *(ulong *)(p_Var9 + 0x28);
        sVar3 = uVar7;
        if (uVar6 < uVar7) {
          sVar3 = uVar6;
        }
        if ((sVar3 == 0) ||
           (iVar5 = memcmp(*(void **)(p_Var9 + 0x20),*(void **)(p_Var10 + 0x20),sVar3), iVar5 == 0))
        {
          bVar4 = uVar7 < uVar6;
        }
        else {
          bVar4 = SUB41((uint)iVar5 >> 0x1f,0);
        }
      }
      else {
        bVar4 = true;
      }
      std::_Rb_tree_insert_and_rebalance(bVar4,p_Var9,p_Var10,p_Var1);
      param_1[0x14] = param_1[0x14] + 1;
      *(long *)(p_Var9 + 0x30) = lVar2;
      *(long *)(p_Var9 + 0x38) = lVar11;
      goto joined_r0x0101b394;
    }
    operator_delete(p_Var9);
  }
  else {
    do {
      while( true ) {
        p_Var10 = p_Var9;
        uVar7 = *(ulong *)(p_Var10 + 0x28);
        sVar3 = uVar7;
        if (uVar6 < uVar7) {
          sVar3 = uVar6;
        }
        if (sVar3 == 0) break;
        iVar5 = memcmp(*(void **)(p_Var10 + 0x20),__s2,sVar3);
        if (iVar5 == 0) break;
        if (iVar5 < 0) goto LAB_0101b2d0;
LAB_0101b248:
        p_Var9 = *(_Rb_tree_node_base **)(p_Var10 + 0x10);
        p_Var12 = p_Var10;
        if (*(_Rb_tree_node_base **)(p_Var10 + 0x10) == (_Rb_tree_node_base *)0x0)
        goto LAB_0101b254;
      }
      if (uVar6 <= uVar7) goto LAB_0101b248;
LAB_0101b2d0:
      p_Var9 = *(_Rb_tree_node_base **)(p_Var10 + 0x18);
    } while (*(_Rb_tree_node_base **)(p_Var10 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_0101b254:
    if (p_Var1 == p_Var12) goto LAB_0101b2e4;
    uVar7 = *(ulong *)(p_Var12 + 0x28);
    sVar3 = uVar7;
    if (uVar6 < uVar7) {
      sVar3 = uVar6;
    }
    if (sVar3 == 0) {
LAB_0101b2dc:
      if (uVar6 < uVar7) goto LAB_0101b2e4;
    }
    else {
      iVar5 = memcmp(__s2,*(void **)(p_Var12 + 0x20),sVar3);
      if (iVar5 == 0) goto LAB_0101b2dc;
      if (iVar5 < 0) goto LAB_0101b2e4;
    }
  }
  *(long *)(p_Var12 + 0x30) = lVar2;
  *(long *)(p_Var12 + 0x38) = lVar11;
joined_r0x0101b394:
  if ((undefined8 *)(local_8 + -0x18) == &std::string::_Rep::_S_empty_rep_storage) {
    return;
  }
  FUN_0101372c((undefined8 *)(local_8 + -0x18),&local_30);
  return;
}

