// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00c8a6a4
// address: 0xc8a6a4
// body: available
// range: 0xc8a6a4-0xc8aa33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c8a6a4(long param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  undefined8 local_30;
  void *local_28;
  uint local_20;
  undefined8 *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar1 = *(byte *)(param_3 + 0x10) - 0x24;
  if ((((uVar1 & 0xff) < 0x12) && (*(long *)(param_3 + 8) != 0)) &&
     (*(long *)(*(long *)(param_3 + 8) + 8) == 0)) {
    uVar4 = (uint)*(byte *)(param_4 + 0x10);
    if (0x10 < *(byte *)(param_4 + 0x10)) {
      switch(uVar1) {
      case 0:
      case 4:
      case 0xf:
      case 0x10:
      case 0x11:
        if (param_4 == *(long *)(param_3 + -0x30)) {
LAB_00c8a720:
          lVar9 = -0x18;
        }
        else {
          if (param_4 != *(long *)(param_3 + -0x18)) break;
          lVar9 = -0x30;
        }
        FUN_00c893ac(&local_28,param_3);
        puVar7 = *(undefined8 **)(param_3 + lVar9);
        local_18[0] = &local_30;
        cVar2 = FUN_00c15e98(local_18,puVar7);
        if ((0x10 < *(byte *)(puVar7 + 2)) ||
           ((cVar2 != '\0' && (cVar2 = FUN_00c89258(&local_28,local_30), cVar2 != '\0')))) {
          uVar6 = FUN_00e9919c(*puVar7,&local_28);
          local_8 = 1;
          local_7 = 1;
          uVar6 = FUN_00c89590(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_2 + -0x48),
                               puVar7,uVar6,local_18);
          FUN_00f11628(uVar6,param_3);
          local_8 = 1;
          local_7 = 1;
          uVar6 = FUN_00ed403c(*(byte *)(param_3 + 0x10) - 0x18,param_4,uVar6,local_18,0);
          FUN_00ece018(uVar6,param_3,1);
          if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
            operator_delete__(local_28);
          }
          return uVar6;
        }
        if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
          operator_delete__(local_28);
        }
        goto LAB_00c8a790;
      case 2:
      case 0xc:
      case 0xd:
      case 0xe:
        if (param_4 == *(long *)(param_3 + -0x30)) goto LAB_00c8a720;
      }
    }
  }
  else {
LAB_00c8a790:
    uVar4 = (uint)*(byte *)(param_4 + 0x10);
  }
  if (0x11 < (uVar4 - 0x24 & 0xff)) {
    return 0;
  }
  if (param_4 == 0) {
    return 0;
  }
  if (*(long *)(param_4 + 8) == 0) {
    return 0;
  }
  if (*(long *)(*(long *)(param_4 + 8) + 8) != 0) {
    return 0;
  }
  if (*(byte *)(param_3 + 0x10) < 0x11) {
    return 0;
  }
  switch(uVar4 - 0x24) {
  case 0:
  case 4:
  case 0xf:
  case 0x10:
  case 0x11:
    if ((*(long *)(param_4 + -0x30) != 0) && (param_3 == *(long *)(param_4 + -0x30)))
    goto LAB_00c8a7f8;
    if (*(long *)(param_4 + -0x18) == 0) {
      return 0;
    }
    if (param_3 != *(long *)(param_4 + -0x18)) {
      return 0;
    }
    lVar9 = -0x30;
    break;
  default:
    goto switchD_00c8a7e4_caseD_1;
  case 2:
  case 0xc:
  case 0xd:
  case 0xe:
    if (*(long *)(param_4 + -0x30) == 0) {
      return 0;
    }
    if (param_3 != *(long *)(param_4 + -0x30)) {
      return 0;
    }
LAB_00c8a7f8:
    lVar9 = -0x18;
  }
  FUN_00c893ac(&local_28,param_4);
  plVar8 = *(long **)(param_4 + lVar9);
  bVar3 = *(byte *)(plVar8 + 2);
  plVar5 = plVar8;
  if (bVar3 == 0xd) {
LAB_00c8a98c:
    cVar2 = FUN_00c89258(&local_28,plVar5 + 3);
    if (cVar2 != '\0') goto LAB_00c8a85c;
  }
  else {
    if ((bVar3 < 0x11) && (*(char *)(*plVar8 + 8) == '\x10')) {
      plVar5 = (long *)FUN_00e99134(plVar8);
      if ((plVar5 != (long *)0x0) && ((char)plVar5[2] == '\r')) {
        if (0x10 < *(byte *)(plVar8 + 2)) goto LAB_00c8a85c;
        goto LAB_00c8a98c;
      }
      bVar3 = *(byte *)(plVar8 + 2);
    }
    if (0x10 < bVar3) {
LAB_00c8a85c:
      uVar6 = FUN_00e9919c(*plVar8,&local_28);
      local_8 = 1;
      local_7 = 1;
      uVar6 = FUN_00c89590(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_2 + -0x48),uVar6,
                           plVar8,local_18);
      FUN_00f11628(uVar6,param_4);
      local_8 = 1;
      local_7 = 1;
      uVar6 = FUN_00ed403c(*(byte *)(param_4 + 0x10) - 0x18,param_3,uVar6,local_18,0);
      FUN_00ece018(uVar6,param_4,1);
      if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
        operator_delete__(local_28);
      }
      return uVar6;
    }
  }
  if ((0x40 < local_20) && (local_28 != (void *)0x0)) {
    operator_delete__(local_28);
  }
switchD_00c8a7e4_caseD_1:
  return 0;
}

