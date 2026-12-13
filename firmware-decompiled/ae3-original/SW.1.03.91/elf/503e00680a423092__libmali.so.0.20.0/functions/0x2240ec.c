// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_002240ec
// address: 0x2240ec
// body: available
// range: 0x2240ec-0x224597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002240ec(long param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  uint uVar12;
  long *plVar13;
  long *plVar14;
  undefined8 uVar15;
  void *local_28;
  uint local_20;
  void *local_18;
  uint local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  lVar9 = *(long *)(param_1 + -0x18);
  if ((lVar9 == 0) || (*(char *)(lVar9 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x224578);
    (*pcVar3)();
  }
  uVar12 = *(uint *)(lVar9 + 0x24);
  if (uVar12 < 0x1989) {
    if (uVar12 < 0x197f) {
      if (uVar12 < 0x17a2) {
        if (0x179d < uVar12) goto LAB_002241e8;
      }
      else if ((0x17a3 < uVar12) && (uVar12 < 0x17aa)) goto LAB_002241cc;
      goto LAB_002241dc;
    }
LAB_002241e8:
    bVar1 = false;
    bVar2 = false;
  }
  else {
    if (uVar12 < 0x1aef) {
      if ((uVar12 < 0x1ae9) && (uVar12 - 0x1990 < 6)) {
LAB_002241cc:
        bVar1 = false;
        bVar2 = true;
        goto LAB_002241f0;
      }
    }
    else {
      if (uVar12 < 0x1af3) goto LAB_002241e8;
      if (uVar12 < 0x1af9) goto LAB_002241cc;
    }
LAB_002241dc:
    bVar1 = true;
    bVar2 = true;
  }
LAB_002241f0:
  plVar10 = *(long **)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x18);
  cVar4 = (char)plVar10[2];
  if (cVar4 == '\n') {
    plVar14 = (long *)0x0;
    plVar13 = (long *)0x0;
    plVar11 = plVar10;
  }
  else if (cVar4 == '\f') {
    plVar13 = (long *)0x0;
    plVar11 = (long *)0x0;
    plVar14 = plVar10;
  }
  else {
    if (cVar4 != '\r') {
      plVar10 = (long *)0x0;
    }
    plVar11 = (long *)0x0;
    plVar13 = plVar10;
    plVar14 = (long *)0x0;
  }
  if ((plVar14 == (long *)0x0 && plVar11 == (long *)0x0) && (plVar13 == (long *)0x0)) {
    return (long *)0x0;
  }
  local_20 = 0x40;
  local_28 = (void *)0x0;
  FUN_00620e88(&local_28);
  if (plVar14 == (long *)0x0) {
    if (plVar13 != (long *)0x0) {
      if ((local_20 < 0x41) && (*(uint *)(plVar13 + 4) < 0x41)) {
        local_28 = (void *)plVar13[3];
        local_20 = *(uint *)(plVar13 + 4);
        FUN_00620e88(&local_28);
      }
      else {
        FUN_00fd8db0(&local_28,plVar13 + 3);
      }
    }
  }
  else {
    uVar7 = FUN_00f04b50(*(undefined8 *)(*plVar14 + 0x18));
    uVar12 = 0;
    uVar6 = (uint)uVar7;
    if (uVar6 != 0) {
      uVar12 = 0x40 / uVar6;
    }
    while (uVar12 = uVar12 - 1, uVar12 != 0xffffffff) {
      lVar9 = FUN_00e987e4(plVar14,uVar12);
      if (local_20 < 0x41) {
        uVar8 = 0;
        if (local_20 != uVar6) {
          uVar8 = (long)local_28 << (uVar7 & 0x3f);
        }
        local_28 = (void *)(uVar8 & 0xffffffffffffffffU >>
                                    ((ulong)(0x3f - (local_20 - 1 & 0x3f)) & 0x3f));
      }
      else {
        FUN_00fde158(&local_28,uVar7 & 0xffffffff);
      }
      FUN_00fda678(&local_18,lVar9 + 0x18,0x40);
      if (local_20 < 0x41) {
        local_28 = (void *)((ulong)local_28 | (ulong)local_18);
      }
      else {
        FUN_00fd9360(&local_28,&local_18);
      }
      if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
        operator_delete__(local_18);
      }
    }
  }
  plVar10 = *(long **)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  lVar9 = *plVar10;
  uVar15 = *(undefined8 *)(lVar9 + 0x18);
  uVar7 = *(ulong *)(lVar9 + 0x20);
  iVar5 = FUN_00f04b50(uVar15);
  uVar12 = local_20;
  if (local_20 < 0x41) {
    if (local_28 == (void *)0x0) {
      return plVar10;
    }
  }
  else {
    uVar6 = FUN_00fd9f6c(&local_28);
    if (uVar12 == uVar6) goto LAB_0022454c;
  }
  cVar4 = FUN_007c46f8(&local_28,iVar5);
  if (cVar4 == '\0') {
    if (!bVar2) {
      local_18 = (void *)(ulong)(iVar5 - 1);
      local_10 = 0x40;
      FUN_00620e88(&local_18);
      FUN_007c43d0(&local_28,&local_18);
      if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
        operator_delete__(local_18);
      }
      goto LAB_00224464;
    }
    plVar10 = (long *)FUN_00e92b1c(lVar9);
  }
  else {
LAB_00224464:
    FUN_00fda678(&local_18,&local_28,iVar5);
    uVar15 = FUN_00e9919c(uVar15,&local_18);
    if ((0x40 < local_10) && (local_18 != (void *)0x0)) {
      operator_delete__(local_18);
    }
    local_8 = 1;
    local_7 = 1;
    uVar15 = FUN_00c3c888(param_2,uVar7 & 0xffffffff,uVar15,&local_18);
    if (bVar1) {
      local_8 = 1;
      local_7 = 1;
      plVar10 = (long *)FUN_00c21bf0(param_2,plVar10,uVar15,&local_18,0,0);
    }
    else if (bVar2) {
      local_8 = 1;
      local_7 = 1;
      plVar10 = (long *)FUN_00c3bb98(param_2,plVar10);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      plVar10 = (long *)FUN_00c3bd9c(param_2,plVar10,uVar15,&local_18,0);
    }
  }
  if (local_20 < 0x41) {
    return plVar10;
  }
LAB_0022454c:
  if (local_28 != (void *)0x0) {
    operator_delete__(local_28);
  }
  return plVar10;
}

