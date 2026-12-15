// 功能：功能未能确认；可见对 memcmp、SUB41 的调用。
// rea decompile_all
// name: FUN_0101b58c
// address: 0x101b58c
// body: available
// range: 0x101b58c-0x101b8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0101b58c(undefined8 *param_1,undefined8 param_2)

{
  _Rb_tree_node_base *p_Var1;
  size_t sVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  _Rb_tree_node_base *p_Var6;
  int *piVar7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  long local_8;
  
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_1 + 5;
  *(undefined4 *)((long)param_1 + 0x24) = 4;
  p_Var1 = (_Rb_tree_node_base *)(param_1 + 0x10);
  param_1[9] = param_1 + 0xb;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0;
  param_1[0xc] = 1;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x12] = p_Var1;
  param_1[0x13] = p_Var1;
  p_Var6 = operator_new(0x40);
  *(undefined8 *)(p_Var6 + 0x28) = 1;
  *(undefined1 **)(p_Var6 + 0x20) = &LAB_0130ea50;
  *(undefined8 *)(p_Var6 + 0x30) = 0;
  *(undefined8 *)(p_Var6 + 0x38) = 0;
  auVar12 = FUN_0101aeec(param_1 + 0xf,p_Var1,p_Var6 + 0x20);
  p_Var8 = auVar12._8_8_;
  p_Var9 = auVar12._0_8_;
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
    operator_delete(p_Var6);
  }
  else {
    if ((p_Var9 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var8)) {
      uVar11 = *(ulong *)(p_Var8 + 0x28);
      uVar10 = *(ulong *)(p_Var6 + 0x28);
      sVar2 = uVar10;
      if (uVar11 < uVar10) {
        sVar2 = uVar11;
      }
      if ((sVar2 == 0) ||
         (iVar5 = memcmp(*(void **)(p_Var6 + 0x20),*(void **)(p_Var8 + 0x20),sVar2), iVar5 == 0)) {
        bVar3 = uVar10 < uVar11;
      }
      else {
        bVar3 = SUB41((uint)iVar5 >> 0x1f,0);
      }
    }
    else {
      bVar3 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar3,p_Var6,p_Var8,p_Var1);
    param_1[0x14] = param_1[0x14] + 1;
    p_Var9 = p_Var6;
  }
  *(undefined1 **)(p_Var9 + 0x30) = &LAB_0130ea50;
  *(undefined8 *)(p_Var9 + 0x38) = 1;
  p_Var9 = p_Var1;
  if ((_Rb_tree_node_base *)param_1[0x11] != (_Rb_tree_node_base *)0x0) {
    p_Var6 = (_Rb_tree_node_base *)param_1[0x11];
    do {
      while( true ) {
        p_Var8 = p_Var6;
        uVar10 = *(ulong *)(p_Var8 + 0x28);
        sVar2 = uVar10;
        if (2 < uVar10) {
          sVar2 = 2;
        }
        if (sVar2 == 0) break;
        iVar5 = memcmp(*(void **)(p_Var8 + 0x20),&DAT_0130e7b8,sVar2);
        if (iVar5 == 0) break;
        if (iVar5 < 0) goto LAB_0101b78c;
LAB_0101b6f4:
        p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x10);
        p_Var9 = p_Var8;
        if (*(_Rb_tree_node_base **)(p_Var8 + 0x10) == (_Rb_tree_node_base *)0x0) goto LAB_0101b700;
      }
      if (1 < uVar10) goto LAB_0101b6f4;
LAB_0101b78c:
      p_Var6 = *(_Rb_tree_node_base **)(p_Var8 + 0x18);
    } while (*(_Rb_tree_node_base **)(p_Var8 + 0x18) != (_Rb_tree_node_base *)0x0);
LAB_0101b700:
    if (p_Var1 != p_Var9) {
      uVar10 = *(ulong *)(p_Var9 + 0x28);
      sVar2 = uVar10;
      if (2 < uVar10) {
        sVar2 = 2;
      }
      if (sVar2 != 0) {
        iVar5 = memcmp(&DAT_0130e7b8,*(void **)(p_Var9 + 0x20),sVar2);
        if (iVar5 != 0) {
          if (-1 < iVar5) goto LAB_0101b728;
          goto LAB_0101b7a0;
        }
      }
      if (uVar10 < 3) goto LAB_0101b728;
    }
  }
LAB_0101b7a0:
  p_Var6 = operator_new(0x40);
  *(undefined8 *)(p_Var6 + 0x28) = 2;
  *(undefined **)(p_Var6 + 0x20) = &DAT_0130e7b8;
  *(undefined8 *)(p_Var6 + 0x30) = 0;
  *(undefined8 *)(p_Var6 + 0x38) = 0;
  auVar12 = FUN_0101aeec(param_1 + 0xf,p_Var9,p_Var6 + 0x20);
  p_Var8 = auVar12._8_8_;
  p_Var9 = auVar12._0_8_;
  if (p_Var8 == (_Rb_tree_node_base *)0x0) {
    operator_delete(p_Var6);
  }
  else {
    if ((p_Var9 == (_Rb_tree_node_base *)0x0) && (p_Var1 != p_Var8)) {
      uVar10 = *(ulong *)(p_Var8 + 0x28);
      uVar11 = *(ulong *)(p_Var6 + 0x28);
      sVar2 = uVar11;
      if (uVar10 < uVar11) {
        sVar2 = uVar10;
      }
      if ((sVar2 == 0) ||
         (iVar5 = memcmp(*(void **)(p_Var6 + 0x20),*(void **)(p_Var8 + 0x20),sVar2), iVar5 == 0)) {
        bVar3 = uVar11 < uVar10;
      }
      else {
        bVar3 = SUB41((uint)iVar5 >> 0x1f,0);
      }
    }
    else {
      bVar3 = true;
    }
    std::_Rb_tree_insert_and_rebalance(bVar3,p_Var6,p_Var8,p_Var1);
    param_1[0x14] = param_1[0x14] + 1;
    p_Var9 = p_Var6;
  }
LAB_0101b728:
  *(undefined8 *)(p_Var9 + 0x38) = 0x12;
  *(char **)(p_Var9 + 0x30) = "tag:yaml.org,2002:";
  cVar4 = FUN_0101b3f8(param_1);
  if (cVar4 == '\0') {
    piVar7 = (int *)FUN_01018e54(*(undefined8 *)*param_1);
    iVar5 = *piVar7;
  }
  else {
    FUN_01019238(param_1,5);
    piVar7 = (int *)FUN_01018e54(*(undefined8 *)*param_1);
    iVar5 = *piVar7;
  }
  if (iVar5 == 5) {
    FUN_010190dc(auStack_20,*(undefined8 *)*param_1);
    if ((undefined8 *)(local_8 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_0101372c((undefined8 *)(local_8 + -0x18),auStack_28);
    }
  }
  return;
}

