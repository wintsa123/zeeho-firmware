// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_00bfc3b0
// address: 0xbfc3b0
// body: available
// range: 0xbfc3b0-0xbfc67f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00bfc3b0(long param_1,long *param_2,long *param_3,long param_4,undefined8 *param_5)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  uint5 local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  if (*(byte *)(param_2 + 2) < 0x11) {
    if (param_4 == 0) {
LAB_00bfc41c:
      local_18[0] = (uint5)(uint)local_18[0];
      lVar3 = FUN_00e9b3a8(0,param_2,param_3,param_4,1,local_18,0);
      return lVar3;
    }
    if (*(byte *)(*param_3 + 0x10) < 0x11) {
      lVar3 = 0;
      do {
        lVar3 = lVar3 + 1;
        if (lVar3 == param_4) goto LAB_00bfc41c;
      } while (*(byte *)(param_3[lVar3] + 0x10) < 0x11);
    }
  }
  lVar3 = *param_2;
  local_38 = 1;
  uVar1 = (int)param_4 + 1;
  local_37 = 1;
  if (*(char *)(lVar3 + 8) == '\x10') {
    lVar3 = **(long **)(lVar3 + 0x10);
  }
  uVar7 = *(undefined8 *)(lVar3 + 0x18);
  lVar3 = FUN_00f0bbf8(0x48,uVar1);
  uVar4 = FUN_00ed321c(uVar7,param_3,param_4);
  lVar5 = *param_2;
  if (*(char *)(lVar5 + 8) == '\x10') {
    lVar5 = **(long **)(lVar5 + 0x10);
  }
  uVar4 = FUN_00f09308(uVar4,*(uint *)(lVar5 + 8) >> 8);
  if (*(char *)(*param_2 + 8) == '\x10') {
    uVar4 = FUN_00f08c08(uVar4,*(undefined4 *)(*param_2 + 0x20));
  }
  else if (param_3 + param_4 != param_3) {
    lVar5 = *(long *)*param_3;
    cVar2 = *(char *)(lVar5 + 8);
    plVar6 = param_3;
    while (cVar2 != '\x10') {
      plVar6 = plVar6 + 1;
      if (param_3 + param_4 == plVar6) goto LAB_00bfc51c;
      lVar5 = *(long *)*plVar6;
      cVar2 = *(char *)(lVar5 + 8);
    }
    uVar4 = FUN_00f08c08(uVar4,*(undefined4 *)(lVar5 + 0x20));
  }
LAB_00bfc51c:
  FUN_00ecda34(lVar3,uVar4,0x21,lVar3 + (ulong)uVar1 * -0x18,uVar1,0);
  *(undefined8 *)(lVar3 + 0x38) = uVar7;
  uVar4 = FUN_00ed321c(uVar7,param_3,param_4);
  *(undefined8 *)(lVar3 + 0x40) = uVar4;
  FUN_00ed2fec(lVar3,param_2,param_3,param_4,auStack_48);
  FUN_00ed3554(lVar3,1);
  lVar5 = *(long *)(param_1 + 8);
  plVar6 = *(long **)(param_1 + 0x10);
  if (*(byte *)(param_5 + 2) < 2) {
    local_30 = *param_5;
    uStack_28 = param_5[1];
    local_20 = param_5[2];
    if (lVar5 == 0) goto LAB_00bfc5e0;
    FUN_00e7cee0(lVar5 + 0x28,lVar3);
  }
  else {
    local_18[0]._0_8_ = param_1 + 0x40;
    local_8 = 4;
    local_7 = 1;
    FUN_00711e40(&local_30,local_18,param_5);
    if (lVar5 == 0) goto LAB_00bfc5e0;
    FUN_00e7cee0(lVar5 + 0x28,lVar3);
  }
  lVar5 = *plVar6;
  *(long **)(lVar3 + 0x20) = plVar6;
  *(long *)(lVar3 + 0x18) = lVar5;
  *(long *)(lVar5 + 8) = lVar3 + 0x18;
  *plVar6 = lVar3 + 0x18;
LAB_00bfc5e0:
  FUN_00f115ec(lVar3,&local_30,1);
  FUN_003b8320(param_1,lVar3);
  return lVar3;
}

