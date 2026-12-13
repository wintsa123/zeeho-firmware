// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_00d03770
// address: 0xd03770
// body: available
// range: 0xd03770-0xd03c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d03770(long *param_1,long param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  char *local_30 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar3 = *param_1;
  if ((*(int *)(lVar3 + 0x10) != 1) || (*(int *)(lVar3 + 0x48) != 1)) {
    return 0;
  }
  lVar4 = *(long *)(lVar3 + 0x38);
  lVar7 = **(long **)(lVar3 + 8);
  lVar3 = **(long **)(lVar3 + 0x40);
  if (param_2 != 0) {
    local_1f = 1;
    local_30[0] = "switch.selectcmp";
    local_20 = 3;
    if ((*(byte *)(param_3 + 2) < 0x11) && (*(byte *)(lVar3 + 0x10) < 0x11)) {
      lVar1 = FUN_00e9ba8c(0x20,param_3,lVar3,0);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      lVar1 = FUN_00f0bbf8(0x38,2);
      puVar6 = (undefined8 *)*param_3;
      if (*(char *)(puVar6 + 1) == '\x10') {
        uVar2 = FUN_00f04f18(*puVar6);
        uVar2 = FUN_00f08c08(uVar2,*(undefined4 *)(puVar6 + 4));
      }
      else {
        uVar2 = FUN_00f04f18(*puVar6);
      }
      FUN_00ed5bb0(lVar1,uVar2,0x34,0x20,param_3,lVar3,auStack_18,0,0);
      plVar5 = *(long **)(param_4 + 0x10);
      if (*(long *)(param_4 + 8) != 0) {
        FUN_00e7cee0(*(long *)(param_4 + 8) + 0x28,lVar1);
        lVar3 = *plVar5;
        *(long *)(lVar1 + 0x18) = lVar3;
        *(long **)(lVar1 + 0x20) = plVar5;
        *(long *)(lVar3 + 8) = lVar1 + 0x18;
        *plVar5 = lVar1 + 0x18;
      }
      FUN_00f115ec(lVar1,local_30,1);
      FUN_003b8320(param_4,lVar1);
    }
    puVar6 = *(undefined8 **)(*param_1 + 0x38);
    local_1f = 1;
    local_30[0] = "switch.select";
    local_20 = 3;
    if (((*(byte *)(lVar1 + 0x10) < 0x11) && (*(byte *)(puVar6 + 2) < 0x11)) &&
       (*(byte *)(param_2 + 0x10) < 0x11)) {
      lVar4 = FUN_00e9b2ec(lVar1,puVar6,param_2,0);
    }
    else {
      local_8 = 1;
      local_7 = 1;
      lVar4 = FUN_00f0bbf8(0x38,3);
      FUN_00ecda34(lVar4,*puVar6,0x38,lVar4 + -0x48,3,0);
      FUN_00780f44(lVar4 + -0x48,lVar1);
      FUN_00780f44(lVar4 + -0x30,puVar6);
      FUN_00780f44(lVar4 + -0x18,param_2);
      FUN_00f115ec(lVar4,auStack_18,1);
      plVar5 = *(long **)(param_4 + 0x10);
      if (*(long *)(param_4 + 8) != 0) {
        FUN_00e7cee0(*(long *)(param_4 + 8) + 0x28,lVar4);
        lVar3 = *plVar5;
        *(long *)(lVar4 + 0x18) = lVar3;
        *(long **)(lVar4 + 0x20) = plVar5;
        *(long *)(lVar3 + 8) = lVar4 + 0x18;
        *plVar5 = lVar4 + 0x18;
      }
      FUN_00f115ec(lVar4,local_30,1);
      FUN_003b8320(param_4,lVar4);
    }
  }
  local_1f = 1;
  local_30[0] = "switch.selectcmp";
  local_20 = 3;
  if ((*(byte *)(param_3 + 2) < 0x11) && (*(byte *)(lVar7 + 0x10) < 0x11)) {
    lVar3 = FUN_00e9ba8c(0x20,param_3,lVar7,0);
  }
  else {
    local_8 = 1;
    local_7 = 1;
    lVar3 = FUN_00f0bbf8(0x38,2);
    puVar6 = (undefined8 *)*param_3;
    if (*(char *)(puVar6 + 1) == '\x10') {
      uVar2 = FUN_00f04f18(*puVar6);
      uVar2 = FUN_00f08c08(uVar2,*(undefined4 *)(puVar6 + 4));
    }
    else {
      uVar2 = FUN_00f04f18(*puVar6);
    }
    FUN_00ed5bb0(lVar3,uVar2,0x34,0x20,param_3,lVar7,auStack_18,0,0);
    plVar5 = *(long **)(param_4 + 0x10);
    if (*(long *)(param_4 + 8) != 0) {
      FUN_00e7cee0(*(long *)(param_4 + 8) + 0x28,lVar3);
      lVar7 = *plVar5;
      *(long *)(lVar3 + 0x18) = lVar7;
      *(long **)(lVar3 + 0x20) = plVar5;
      *(long *)(lVar7 + 8) = lVar3 + 0x18;
      *plVar5 = lVar3 + 0x18;
    }
    FUN_00f115ec(lVar3,local_30,1);
    FUN_003b8320(param_4,lVar3);
  }
  puVar6 = *(undefined8 **)*param_1;
  local_1f = 1;
  local_30[0] = "switch.select";
  local_20 = 3;
  if (((*(byte *)(lVar3 + 0x10) < 0x11) && (*(byte *)(puVar6 + 2) < 0x11)) &&
     (*(byte *)(lVar4 + 0x10) < 0x11)) {
    lVar3 = FUN_00e9b2ec(lVar3,puVar6,lVar4,0);
    return lVar3;
  }
  local_8 = 1;
  local_7 = 1;
  lVar7 = FUN_00f0bbf8(0x38,3);
  FUN_00ecda34(lVar7,*puVar6,0x38,lVar7 + -0x48,3,0);
  FUN_00780f44(lVar7 + -0x48,lVar3);
  FUN_00780f44(lVar7 + -0x30,puVar6);
  FUN_00780f44(lVar7 + -0x18,lVar4);
  FUN_00f115ec(lVar7,auStack_18,1);
  plVar5 = *(long **)(param_4 + 0x10);
  if (*(long *)(param_4 + 8) != 0) {
    FUN_00e7cee0(*(long *)(param_4 + 8) + 0x28,lVar7);
    lVar3 = *plVar5;
    *(long *)(lVar7 + 0x18) = lVar3;
    *(long **)(lVar7 + 0x20) = plVar5;
    *(long *)(lVar3 + 8) = lVar7 + 0x18;
    *plVar5 = lVar7 + 0x18;
  }
  FUN_00f115ec(lVar7,local_30,1);
  FUN_003b8320(param_4,lVar7);
  return lVar7;
}

