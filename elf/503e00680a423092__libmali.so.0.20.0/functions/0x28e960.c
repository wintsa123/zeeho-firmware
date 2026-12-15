// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0028e960
// address: 0x28e960
// body: available
// range: 0x28e960-0x28ecfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28ea00 to 0x28e180 FUN_0028e180 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0028e960(long param_1,long param_2)

{
  byte bVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  uint uVar13;
  
  if ((*(long *)(*(long *)(param_2 + 0x2a208) + 0x60) == 0) &&
     (((*(uint *)(param_1 + 0x5a8) >> 1 | *(uint *)(param_1 + 0x5a8) >> 4) & 1) == 0)) {
    return 0;
  }
  if ((*(long *)(param_1 + 0xdc28) == 0) && (*(long *)(param_1 + 0x10310) != 0)) {
    uVar5 = FUN_0028e180();
    return uVar5;
  }
  bVar3 = FUN_0028d700(param_1,*(undefined8 *)(*(long *)(param_2 + 0x2a208) + 0x40));
  if (bVar3 == 0) {
    return 0;
  }
  lVar12 = *(long *)(*(long *)(param_2 + 0x2a208) + 0x38);
  uVar8 = *(uint *)(lVar12 + 0x274) | 0x1ff0000;
  uVar13 = *(uint *)(lVar12 + 0x270);
  *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) =
       *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) & uVar8;
  *(uint *)(*(long *)(param_2 + 0x2e320) + 0x14) =
       *(uint *)(*(long *)(param_2 + 0x2e320) + 0x14) & uVar8;
  *(uint *)(*(long *)(param_2 + 0x2e320) + 0x14) =
       *(uint *)(*(long *)(param_2 + 0x2e320) + 0x14) | uVar13;
  if ((*(uint *)(param_1 + 0x5a8) >> 6 & 1) == 0) {
    if ((*(byte *)(lVar12 + 0x26c) & 3) != 0) {
      FUN_002b8d80(param_1,3,0xb8);
      return 0;
    }
  }
  else {
    bVar1 = *(byte *)(lVar12 + 0x26c) >> 1;
    if ((bVar1 & 1) != 0) {
      *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) =
           *(uint *)(*(long *)(param_2 + 0x2e320) + 0x10) | 0x4000000;
      *(undefined4 *)(*(long *)(param_2 + 0x2e320) + 0x1c) = *(undefined4 *)(lVar12 + 0x268);
    }
    lVar7 = param_1 + 0x40;
    do {
      lVar9 = lVar7 + 0x158;
      FUN_0038e0a0(lVar7,bVar1 & 1);
      lVar7 = lVar9;
    } while (lVar9 != param_1 + 0x5a0);
  }
  plVar6 = *(long **)(param_2 + 0x2a208);
  if (*(int *)(param_1 + 0x13a48) != *(int *)(*plVar6 + 0x40)) {
    *(int *)(*plVar6 + 0x40) = *(int *)(param_1 + 0x13a48);
    FUN_002f2a20(param_1,lVar12);
    plVar6 = *(long **)(param_2 + 0x2a208);
  }
  lVar12 = plVar6[7];
  if (*(char *)(lVar12 + 0x43) != '\0') {
    cVar4 = FUN_0028ba20(lVar12);
    if (cVar4 == '\0') {
      FUN_002b8d80(param_1,3,0xa0);
      return 0;
    }
    *(undefined1 *)(lVar12 + 0x43) = 0;
  }
  if (*(char *)(lVar12 + 0x46) != '\0') {
    FUN_002f2380(param_1,lVar12);
  }
  if (*(char *)(lVar12 + 0x47) != '\0') {
    FUN_002f2640(param_1,lVar12);
  }
  if (*(long *)(*(long *)(lVar12 + 0x260) + 0x28) == 0) {
    uVar13 = 0;
    uVar11 = 0;
    lVar7 = *(long *)(*(long *)(lVar12 + 0x30) + 0x10);
  }
  else {
    lVar7 = *(long *)(*(long *)(lVar12 + 0x30) + 0x10);
    puVar10 = *(undefined8 **)(lVar7 + 0x40);
    if (puVar10[3] == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x28eb84);
      (*pcVar2)();
    }
    plVar6 = (long *)*puVar10;
    lVar9 = *plVar6;
    if (lVar9 == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = *(uint *)(lVar9 + 0x2c) >> 0x12 & 1;
    }
    uVar11 = 1;
    if ((*(uint *)(param_1 + 0x5a8) >> 7 & 1) != 0) {
      FUN_002f2800(param_1,lVar12,puVar10,1);
      lVar7 = *plVar6;
      if (lVar7 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(uint *)(lVar7 + 0x2c) >> 10 & 1;
      }
      FUN_002f7ba0(param_1,uVar8,*(int *)(lVar12 + 0x270) != 0);
      uVar11 = 1;
      *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) & 0xffffff7f;
      lVar7 = *(long *)(*(long *)(lVar12 + 0x30) + 0x10);
    }
  }
  lVar7 = *(long *)(lVar7 + 1000);
  if (((*(int *)(lVar7 + 0x124) != 0) || (*(int *)(lVar7 + 0x180) != 0)) &&
     (cVar4 = FUN_0028df60(param_1,lVar7,param_2,uVar11), cVar4 == '\0')) {
    return 0;
  }
  if ((*(int *)(lVar7 + 0xe4) != 0) && (cVar4 = FUN_0028d7c0(param_1,param_2,0), cVar4 == '\0')) {
    return 0;
  }
  uVar8 = *(uint *)(param_2 + 0xc);
  *(long *)(param_2 + ((ulong)uVar8 + 0x5000) * 8 + 0x2178) = *(long *)(lVar12 + 0x38) + 0x40;
  *(uint *)(param_2 + 0xc) = uVar8 + 1;
  if ((*(char *)(lVar12 + 0x40) == '\0') && (*(char *)(lVar12 + 0x42) == '\0')) {
    if (*(char *)(lVar12 + 0x41) == '\0') goto LAB_0028eb68;
  }
  else {
    FUN_0028d9a0(param_1,lVar12);
    if (*(char *)(lVar12 + 0x41) == '\0') {
      if (*(char *)(lVar12 + 0x42) != '\0') {
        *(uint *)(param_2 + 0x2a200) = *(uint *)(param_2 + 0x2a200) | 0x1000000;
      }
      goto LAB_0028eb68;
    }
  }
  *(uint *)(param_2 + 0x2a200) = *(uint *)(param_2 + 0x2a200) | 0x20000;
LAB_0028eb68:
  if (uVar13 == 0) {
    *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) & 0xfffffeff;
    return (ulong)bVar3;
  }
  *(uint *)(param_1 + 0x5a8) = *(uint *)(param_1 + 0x5a8) | 0x100;
  return (ulong)bVar3;
}

