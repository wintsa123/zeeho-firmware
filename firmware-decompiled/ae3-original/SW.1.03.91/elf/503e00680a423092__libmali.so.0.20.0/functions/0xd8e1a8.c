// 功能：功能未能确认；可见对 std::__detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: FUN_00d8e1a8
// address: 0xd8e1a8
// body: available
// range: 0xd8e1a8-0xd8e66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d8e1a8(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  char cVar3;
  long *plVar4;
  _List_node_base *p_Var5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  _List_node_base *p_Var14;
  ulong local_28;
  ulong *local_20;
  undefined8 *local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  local_18 = (undefined8 *)0x0;
  local_10 = (undefined8 *)0x0;
  local_8 = (undefined8 *)0x0;
  if ((*(long *)(param_2 - 0x18) != 0) && (cVar3 = FUN_00e8e9b0(), cVar3 == '\0')) {
LAB_00d8e1e8:
    uVar11 = 0;
    goto LAB_00d8e1ec;
  }
  for (lVar12 = *(long *)(param_2 + 8); lVar12 != 0; lVar12 = *(long *)(lVar12 + 8)) {
    plVar4 = (long *)FUN_00f0b6b8(lVar12);
    if ((char)plVar4[2] == '7') {
      if ((*(char *)(*plVar4 + 8) != '\x0f') ||
         (cVar3 = FUN_00d8a660(param_1,plVar4,0), cVar3 != '\0')) goto LAB_00d8e1e8;
    }
    else {
      if (((char)plVar4[2] != '8') || ((uVar13 = plVar4[-6], uVar13 != 0 && (uVar13 == param_2))))
      goto LAB_00d8e1e8;
      if (*(char *)(uVar13 + 0x10) != '\x0f') {
        uVar11 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
        local_20 = (ulong *)FUN_00e4323c(uVar13,uVar11,6);
        cVar3 = FUN_00dbaf04(local_20,*(undefined8 *)(param_1 + 0x10),0);
        if (((cVar3 == '\0') || (*(char *)(*local_20 + 8) != '\x0f')) ||
           (cVar3 = FUN_00d8a660(param_1,local_20,param_2), cVar3 != '\0')) goto LAB_00d8e1e8;
        if (local_10 == local_8) {
          FUN_003cd920(&local_18,&local_20);
        }
        else {
          if (local_10 != (undefined8 *)0x0) {
            *local_10 = local_20;
          }
          local_10 = local_10 + 1;
        }
      }
    }
  }
  if (local_18 != local_10) {
    do {
      local_28 = local_10[-1];
      uVar1 = *(uint *)(param_1 + 0xe8);
      lVar12 = *(long *)(param_1 + 0xd8);
      if (uVar1 == 0) {
LAB_00d8e57c:
        uVar1 = uVar1 * 2;
LAB_00d8e580:
        FUN_00d8e00c(param_1 + 0xd8,uVar1);
        FUN_00d8c320(param_1 + 0xd8,&local_28,&local_20);
        iVar9 = *(int *)(param_1 + 0xe0) + 1;
        puVar8 = local_20;
LAB_00d8e554:
        *(int *)(param_1 + 0xe0) = iVar9;
        if (*puVar8 != 0xfffffffffffffff8) {
          *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + -1;
        }
        *puVar8 = local_28;
        puVar8[1] = 0;
      }
      else {
        uVar13 = (ulong)(((uint)(local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9) & uVar1 - 1);
        puVar6 = (ulong *)(lVar12 + uVar13 * 0x10);
        uVar10 = *(ulong *)(lVar12 + uVar13 * 0x10);
        puVar8 = puVar6;
        if (local_28 != uVar10) {
          if (uVar10 != 0xfffffffffffffff8) {
            iVar9 = 1;
            puVar6 = (ulong *)0x0;
            do {
              uVar13 = (ulong)((int)uVar13 + iVar9 & uVar1 - 1);
              if ((puVar6 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
                puVar6 = puVar8;
              }
              iVar9 = iVar9 + 1;
              puVar8 = (ulong *)(lVar12 + uVar13 * 0x10);
              uVar10 = *(ulong *)(lVar12 + uVar13 * 0x10);
              if (local_28 == uVar10) goto LAB_00d8e344;
            } while (uVar10 != 0xfffffffffffffff8);
            if (puVar6 == (ulong *)0x0) {
              puVar6 = puVar8;
            }
          }
          iVar9 = *(int *)(param_1 + 0xe0) + 1;
          if (uVar1 * 3 <= (uint)(iVar9 * 4)) goto LAB_00d8e57c;
          puVar8 = puVar6;
          if ((uVar1 - *(int *)(param_1 + 0xe4)) - iVar9 <= uVar1 >> 3) goto LAB_00d8e580;
          goto LAB_00d8e554;
        }
      }
LAB_00d8e344:
      puVar2 = local_10;
      puVar8[1] = param_2;
      p_Var14 = *(_List_node_base **)(param_1 + 0x120);
      p_Var5 = operator_new(0x40);
      *(undefined8 *)p_Var5 = 0;
      *(undefined8 *)(p_Var5 + 8) = 0;
      lVar12 = puVar2[-1];
      *(undefined8 *)(p_Var5 + 0x18) = 2;
      *(undefined8 *)(p_Var5 + 0x20) = 0;
      *(long *)(p_Var5 + 0x28) = lVar12;
      if ((lVar12 != 0 && lVar12 != -8) && (lVar12 != -0x10)) {
        FUN_00f0ea28();
      }
      *(undefined ***)(p_Var5 + 0x10) = &PTR_LAB_013ac1d0;
      *(long *)(p_Var5 + 0x30) = param_1;
      *(undefined8 *)(p_Var5 + 0x38) = 0;
      std::__detail::_List_node_base::_M_hook(p_Var5,p_Var14);
      local_10 = local_10 + -1;
      *(long *)(*(long *)(param_1 + 0x120) + 0x38) = *(long *)(param_1 + 0x120);
    } while (local_18 != local_10);
  }
  puVar6 = *(ulong **)(param_1 + 0x78);
  if (puVar6 == *(ulong **)(param_1 + 0x80)) {
    uVar1 = *(uint *)(param_1 + 0x8c);
    puVar8 = puVar6 + uVar1;
    if (puVar6 == puVar8) {
LAB_00d8e5ec:
      if (*(uint *)(param_1 + 0x88) <= uVar1) goto LAB_00d8e3e8;
      *(uint *)(param_1 + 0x8c) = uVar1 + 1;
      *puVar8 = param_2;
      lVar12 = *(long *)(param_1 + 0x78);
      puVar7 = (ulong *)(lVar12 + (ulong)(*(int *)(param_1 + 0x8c) - 1) * 8);
      goto LAB_00d8e3f8;
    }
    puVar7 = (ulong *)0x0;
    uVar13 = *puVar6;
    while (uVar13 != param_2) {
      if (uVar13 == 0xfffffffffffffffe) {
        puVar7 = puVar6;
      }
      puVar6 = puVar6 + 1;
      if (puVar8 == puVar6) {
        if (puVar7 == (ulong *)0x0) goto LAB_00d8e5ec;
        *puVar7 = param_2;
        *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
        lVar12 = *(long *)(param_1 + 0x78);
        goto LAB_00d8e3f8;
      }
      uVar13 = *puVar6;
    }
  }
  else {
LAB_00d8e3e8:
    puVar7 = (ulong *)FUN_00ffdf30(param_1 + 0x78,param_2);
    lVar12 = *(long *)(param_1 + 0x78);
LAB_00d8e3f8:
    puVar6 = puVar7;
    if (*(long *)(param_1 + 0x80) == lVar12) {
      puVar8 = (ulong *)(lVar12 + (ulong)*(uint *)(param_1 + 0x8c) * 8);
    }
    else {
      puVar8 = (ulong *)(*(long *)(param_1 + 0x80) + (ulong)*(uint *)(param_1 + 0x88) * 8);
    }
  }
  if (puVar8 != puVar6) {
    uVar13 = *puVar6;
    while ((uVar13 + 2 < 2 && (puVar6 = puVar6 + 1, puVar6 != puVar8))) {
      uVar13 = *puVar6;
    }
  }
  p_Var14 = *(_List_node_base **)(param_1 + 0x120);
  p_Var5 = operator_new(0x40);
  *(undefined8 *)p_Var5 = 0;
  *(undefined8 *)(p_Var5 + 8) = 0;
  *(undefined8 *)(p_Var5 + 0x18) = 2;
  *(undefined8 *)(p_Var5 + 0x20) = 0;
  *(ulong *)(p_Var5 + 0x28) = param_2;
  if ((param_2 != 0xfffffffffffffff8) && (param_2 != 0xfffffffffffffff0)) {
    FUN_00f0ea28();
  }
  *(long *)(p_Var5 + 0x30) = param_1;
  *(undefined8 *)(p_Var5 + 0x38) = 0;
  *(undefined ***)(p_Var5 + 0x10) = &PTR_LAB_013ac1d0;
  uVar11 = 1;
  std::__detail::_List_node_base::_M_hook(p_Var5,p_Var14);
  *(long *)(*(long *)(param_1 + 0x120) + 0x38) = *(long *)(param_1 + 0x120);
LAB_00d8e1ec:
  if (local_18 != (undefined8 *)0x0) {
    operator_delete(local_18);
  }
  return uVar11;
}

