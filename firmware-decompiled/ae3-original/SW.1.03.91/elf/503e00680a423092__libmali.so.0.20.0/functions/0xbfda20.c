// 功能：功能未能确认；函数体调用了 FUN_00f04f3c、FUN_00f08c08。
// rea decompile_all
// name: FUN_00bfda20
// address: 0xbfda20
// body: available
// range: 0xbfda20-0xbfdd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00bfda20(long param_1,undefined4 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  char *local_78 [2];
  undefined1 local_68;
  undefined1 local_67;
  undefined8 local_60;
  undefined8 uStack_58;
  byte local_50;
  undefined1 auStack_48 [16];
  undefined1 local_38;
  undefined1 local_37;
  undefined8 local_30;
  undefined8 uStack_28;
  long local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar1 = FUN_00f04f3c(*(undefined8 *)(param_1 + 0x18));
  FUN_00f08c08(*param_3,param_2);
  lVar2 = FUN_00e939c8();
  lVar3 = FUN_00e985c8(uVar1,0,0);
  local_78[0] = ".splatinsert";
  local_67 = 1;
  local_68 = 3;
  FUN_00711e40(&local_60,param_4,local_78);
  if (((*(byte *)(lVar2 + 0x10) < 0x11) && (*(byte *)(param_3 + 2) < 0x11)) &&
     (*(byte *)(lVar3 + 0x10) < 0x11)) {
    lVar4 = FUN_00e9bb60(lVar2,param_3,lVar3,0);
  }
  else {
    local_38 = 1;
    local_37 = 1;
    lVar4 = FUN_00f0bbf8(0x38,3);
    FUN_00ed3620(lVar4,lVar2,param_3,lVar3,auStack_48,0);
    plVar6 = *(long **)(param_1 + 0x10);
    lVar3 = *(long *)(param_1 + 8);
    if (local_50 < 2) {
      local_30 = local_60;
      uStack_28 = uStack_58;
      if (lVar3 != 0) {
        FUN_00e7cee0(lVar3 + 0x28,lVar4);
        goto LAB_00bfdc78;
      }
    }
    else {
      local_18[0] = param_1 + 0x40;
      local_8 = 4;
      local_7 = 1;
      FUN_00711e40(&local_30,local_18,&local_60);
      if (lVar3 != 0) {
        FUN_00e7cee0(lVar3 + 0x28,lVar4);
LAB_00bfdc78:
        lVar3 = *plVar6;
        *(long **)(lVar4 + 0x20) = plVar6;
        *(long *)(lVar4 + 0x18) = lVar3;
        *(long *)(lVar3 + 8) = lVar4 + 0x18;
        *plVar6 = lVar4 + 0x18;
      }
    }
    FUN_00f115ec(lVar4,&local_30,1);
    FUN_003b8320(param_1,lVar4);
  }
  FUN_00f08c08(uVar1,param_2);
  lVar3 = FUN_00e92b1c();
  local_78[0] = ".splat";
  local_67 = 1;
  local_68 = 3;
  FUN_00711e40(&local_60,param_4,local_78);
  if (((*(byte *)(lVar4 + 0x10) < 0x11) && (*(byte *)(lVar2 + 0x10) < 0x11)) &&
     (*(byte *)(lVar3 + 0x10) < 0x11)) {
    lVar2 = FUN_00e9bc1c(lVar4,lVar2,lVar3,0);
    return lVar2;
  }
  local_38 = 1;
  local_37 = 1;
  lVar5 = FUN_00f0bbf8(0x38,3);
  FUN_00ed36dc(lVar5,lVar4,lVar2,lVar3,auStack_48,0);
  lVar2 = *(long *)(param_1 + 8);
  plVar6 = *(long **)(param_1 + 0x10);
  if (local_50 < 2) {
    local_30 = local_60;
    uStack_28 = uStack_58;
    if (lVar2 == 0) goto LAB_00bfdcf4;
    FUN_00e7cee0(lVar2 + 0x28,lVar5);
  }
  else {
    local_18[0] = param_1 + 0x40;
    local_8 = 4;
    local_7 = 1;
    FUN_00711e40(&local_30,local_18,&local_60);
    if (lVar2 == 0) goto LAB_00bfdcf4;
    FUN_00e7cee0(lVar2 + 0x28,lVar5);
  }
  lVar2 = *plVar6;
  *(long **)(lVar5 + 0x20) = plVar6;
  *(long *)(lVar5 + 0x18) = lVar2;
  *(long *)(lVar2 + 8) = lVar5 + 0x18;
  *plVar6 = lVar5 + 0x18;
LAB_00bfdcf4:
  FUN_00f115ec(lVar5,&local_30,1);
  FUN_003b8320(param_1,lVar5);
  return lVar5;
}

