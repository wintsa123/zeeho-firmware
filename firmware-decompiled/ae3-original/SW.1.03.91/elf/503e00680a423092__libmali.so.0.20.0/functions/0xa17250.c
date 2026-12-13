// 功能：功能未能确认；可见对 memmove、std::__detail::_List_node_base::_M_hook 的调用。
// rea decompile_all
// name: FUN_00a17250
// address: 0xa17250
// body: available
// range: 0xa17250-0xa175eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a17250(undefined8 param_1,_List_node_base *param_2,long param_3,long param_4,long param_5
                 )

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  _List_node_base *p_Var4;
  long *__dest;
  int iVar5;
  _List_node_base *p_Var6;
  long *plVar7;
  _List_node_base *p_Var8;
  uint uVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 local_10;
  undefined8 local_8;
  
  __dest = *(long **)(param_2 + 0x18);
  plVar10 = *(long **)(param_2 + 0x20);
  uVar2 = *(uint *)(param_4 + 0x30);
  iVar5 = (int)((long)plVar10 - (long)__dest >> 3);
  if (iVar5 != 0) {
    if (param_4 != *(long *)(*__dest + 0x20)) {
      plVar1 = __dest + (ulong)(iVar5 - 1) + 1;
      do {
        __dest = __dest + 1;
        if (__dest == plVar1) goto LAB_00a172d0;
      } while (param_4 != *(long *)(*__dest + 0x20));
    }
    plVar1 = __dest + 1;
    plVar7 = plVar1;
    if (plVar10 != plVar1) {
      plVar7 = plVar10;
      if ((long)plVar10 - (long)plVar1 >> 3 != 0) {
        memmove(__dest,plVar1,(long)plVar10 - (long)plVar1);
        plVar7 = *(long **)(param_2 + 0x20);
      }
    }
    *(long **)(param_2 + 0x20) = plVar7 + -1;
  }
LAB_00a172d0:
  if (param_4 == param_3) {
    return;
  }
  p_Var6 = *(_List_node_base **)param_2;
  if (p_Var6 == param_2) {
    uVar11 = (ulong)(uVar2 & 0x7f);
    p_Var8 = operator_new(0x28);
    *(undefined8 *)p_Var8 = 0;
    *(undefined8 *)(p_Var8 + 8) = 0;
    *(uint *)(p_Var8 + 0x10) = uVar2 >> 7;
    *(undefined8 *)(p_Var8 + 0x18) = 0;
    *(undefined8 *)(p_Var8 + 0x20) = 0;
    std::__detail::_List_node_base::_M_hook(p_Var8,param_2);
    goto LAB_00a17404;
  }
  p_Var8 = *(_List_node_base **)(param_2 + 0x10);
  uVar3 = uVar2 >> 7;
  if (param_2 == p_Var8) {
    p_Var8 = *(_List_node_base **)(param_2 + 8);
    *(_List_node_base **)(param_2 + 0x10) = p_Var8;
    uVar9 = *(uint *)(p_Var8 + 0x10);
    if (uVar3 != uVar9) goto LAB_00a17304;
    if (param_2 != p_Var8) goto LAB_00a17348;
    goto LAB_00a17390;
  }
  uVar9 = *(uint *)(p_Var8 + 0x10);
  if (uVar3 == uVar9) {
LAB_00a17348:
    if ((1L << (uVar2 & 0x3f) & *(ulong *)(p_Var8 + (ulong)((uVar2 & 0x7f) >> 6) * 8 + 0x18)) != 0)
    {
      return;
    }
  }
  else {
LAB_00a17304:
    if (uVar3 < uVar9) {
      if (p_Var6 == p_Var8) {
        *(_List_node_base **)(param_2 + 0x10) = p_Var6;
        p_Var4 = p_Var6;
      }
      else {
        do {
          p_Var8 = *(_List_node_base **)(p_Var8 + 8);
          if (p_Var6 == p_Var8) goto LAB_00a17334;
        } while (uVar3 < *(uint *)(p_Var8 + 0x10));
        *(_List_node_base **)(param_2 + 0x10) = p_Var8;
        p_Var4 = p_Var8;
      }
      if (param_2 != p_Var4) {
        uVar9 = *(uint *)(p_Var8 + 0x10);
        goto joined_r0x00a174c4;
      }
    }
    else if (param_2 == p_Var8) {
LAB_00a17384:
      *(_List_node_base **)(param_2 + 0x10) = p_Var8;
    }
    else {
      while (uVar9 < uVar3) {
        p_Var8 = *(_List_node_base **)p_Var8;
        if (param_2 == p_Var8) goto LAB_00a17384;
        uVar9 = *(uint *)(p_Var8 + 0x10);
      }
LAB_00a17334:
      *(_List_node_base **)(param_2 + 0x10) = p_Var8;
      uVar9 = *(uint *)(p_Var8 + 0x10);
joined_r0x00a174c4:
      if (uVar3 == uVar9) goto LAB_00a17348;
    }
  }
LAB_00a17390:
  uVar11 = (ulong)(uVar2 & 0x7f);
  p_Var8 = *(_List_node_base **)(param_2 + 0x10);
  if (param_2 == p_Var8) {
    p_Var8 = *(_List_node_base **)(param_2 + 8);
    *(_List_node_base **)(param_2 + 0x10) = p_Var8;
    uVar9 = *(uint *)(p_Var8 + 0x10);
    if (uVar3 != uVar9) goto LAB_00a173a8;
    if (param_2 != p_Var8) goto LAB_00a17404;
    p_Var8 = param_2;
  }
  else {
    uVar9 = *(uint *)(p_Var8 + 0x10);
    if (uVar3 == uVar9) goto LAB_00a17404;
LAB_00a173a8:
    if (uVar3 < uVar9) {
      if (p_Var6 == p_Var8) {
        *(_List_node_base **)(param_2 + 0x10) = p_Var6;
      }
      else {
        do {
          p_Var8 = *(_List_node_base **)(p_Var8 + 8);
          if (p_Var6 == p_Var8) goto LAB_00a173c4;
        } while (uVar3 < *(uint *)(p_Var8 + 0x10));
        *(_List_node_base **)(param_2 + 0x10) = p_Var8;
        p_Var6 = p_Var8;
        if (param_2 == p_Var8) goto LAB_00a173dc;
      }
LAB_00a173c8:
      if (uVar3 == *(uint *)(p_Var6 + 0x10)) {
        p_Var8 = p_Var6;
        goto LAB_00a17404;
      }
      p_Var8 = p_Var6;
      if (*(uint *)(p_Var6 + 0x10) < uVar3) {
        p_Var8 = *(_List_node_base **)p_Var6;
      }
    }
    else if (param_2 == p_Var8) {
      *(_List_node_base **)(param_2 + 0x10) = param_2;
      p_Var8 = param_2;
    }
    else {
      if (uVar3 <= uVar9) {
LAB_00a173c4:
        *(_List_node_base **)(param_2 + 0x10) = p_Var8;
        p_Var6 = p_Var8;
        goto LAB_00a173c8;
      }
      for (p_Var8 = *(_List_node_base **)p_Var8; param_2 != p_Var8;
          p_Var8 = *(_List_node_base **)p_Var8) {
        if (uVar3 <= *(uint *)(p_Var8 + 0x10)) goto LAB_00a173c4;
      }
      *(_List_node_base **)(param_2 + 0x10) = p_Var8;
    }
  }
LAB_00a173dc:
  p_Var6 = operator_new(0x28);
  *(undefined8 *)p_Var6 = 0;
  *(undefined8 *)(p_Var6 + 8) = 0;
  *(uint *)(p_Var6 + 0x10) = uVar3;
  *(undefined8 *)(p_Var6 + 0x18) = 0;
  *(undefined8 *)(p_Var6 + 0x20) = 0;
  std::__detail::_List_node_base::_M_hook(p_Var6,p_Var8);
  p_Var8 = p_Var6;
LAB_00a17404:
  *(_List_node_base **)(param_2 + 0x10) = p_Var8;
  *(ulong *)(p_Var8 + (uVar11 >> 6) * 8 + 0x18) =
       *(ulong *)(p_Var8 + (uVar11 >> 6) * 8 + 0x18) | 1L << (uVar2 & 0x3f);
  local_10 = *(undefined8 *)(param_4 + 0x40);
  local_8 = *(undefined8 *)(param_4 + 0x48);
  FUN_00a16ce0(param_5,*(undefined8 *)(param_5 + 8),&local_8,&local_10,0);
  return;
}

