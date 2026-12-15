// 功能：功能未能确认；可见对 strlen、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00fa46a4
// address: 0xfa46a4
// body: available
// range: 0xfa46a4-0xfa4967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa46a4(undefined8 *param_1,long param_2,undefined8 *param_3,long param_4)

{
  size_t sVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  size_t sVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar10;
  undefined8 *puVar9;
  undefined **local_28;
  char *local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  puVar5 = param_1 + param_2 * 8;
  if (puVar5 == param_1) {
    uVar7 = 0;
  }
  else {
    sVar6 = 0;
    puVar8 = param_1;
    do {
      puVar9 = puVar8 + 8;
      sVar1 = strlen((char *)*puVar8);
      if (sVar6 < sVar1) {
        sVar6 = sVar1;
      }
      puVar8 = puVar9;
    } while (puVar5 != puVar9);
    uVar7 = (undefined4)sVar6;
  }
  puVar8 = param_3 + param_4 * 8;
  if (puVar8 == param_3) {
    sVar6 = 0;
  }
  else {
    sVar6 = 0;
    puVar9 = param_3;
    do {
      puVar10 = puVar9 + 8;
      sVar1 = strlen((char *)*puVar9);
      if (sVar6 < sVar1) {
        sVar6 = sVar1;
      }
      puVar9 = puVar10;
    } while (puVar8 != puVar10);
  }
  lVar2 = FUN_010210a8();
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(char **)(lVar2 + 0x18)) < 0x21) {
    FUN_0101f278(lVar2,"Available CPUs for this target:\n\n",0x21);
  }
  else {
    builtin_strncpy(*(char **)(lVar2 + 0x18),"Available CPUs for this target:\n\n",0x21);
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 0x21;
  }
  if (puVar5 != param_1) {
    do {
      uVar3 = FUN_010210a8();
      local_20 = "  %-*s - %s.\n";
      local_18 = param_1[1];
      puVar9 = param_1 + 8;
      local_10 = *param_1;
      local_28 = &PTR_LAB_013affb0;
      local_8 = uVar7;
      FUN_0101f9e0(uVar3,&local_28);
      param_1 = puVar9;
    } while (puVar9 != puVar5);
  }
  lVar2 = FUN_010210a8();
  puVar4 = *(undefined1 **)(lVar2 + 0x18);
  if (puVar4 < *(undefined1 **)(lVar2 + 0x10)) {
    *(undefined1 **)(lVar2 + 0x18) = puVar4 + 1;
    *puVar4 = 10;
  }
  else {
    FUN_0101f140(lVar2,10);
  }
  lVar2 = FUN_010210a8();
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(char **)(lVar2 + 0x18)) < 0x25) {
    FUN_0101f278(lVar2,"Available features for this target:\n\n",0x25);
  }
  else {
    builtin_strncpy(*(char **)(lVar2 + 0x18),"Available features for this target:\n\n",0x25);
    *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 0x25;
  }
  if (puVar8 != param_3) {
    do {
      uVar3 = FUN_010210a8();
      local_20 = "  %-*s - %s.\n";
      local_18 = param_3[1];
      puVar5 = param_3 + 8;
      local_10 = *param_3;
      local_28 = &PTR_LAB_013affb0;
      local_8 = (undefined4)sVar6;
      FUN_0101f9e0(uVar3,&local_28);
      param_3 = puVar5;
    } while (puVar8 != puVar5);
  }
  lVar2 = FUN_010210a8();
  puVar4 = *(undefined1 **)(lVar2 + 0x18);
  if (puVar4 < *(undefined1 **)(lVar2 + 0x10)) {
    *(undefined1 **)(lVar2 + 0x18) = puVar4 + 1;
    *puVar4 = 10;
  }
  else {
    FUN_0101f140(lVar2,10);
  }
  lVar2 = FUN_010210a8();
  if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(void **)(lVar2 + 0x18)) < 0x75) {
    FUN_0101f278(lVar2,
                 "Use +feature to enable a feature, or -feature to disable it.\nFor example, llc -mcpu=mycpu -mattr=+feature1,-feature2\n"
                 ,0x75);
    return;
  }
  memcpy(*(void **)(lVar2 + 0x18),
         "Use +feature to enable a feature, or -feature to disable it.\nFor example, llc -mcpu=mycpu -mattr=+feature1,-feature2\n"
         ,0x75);
  *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 0x75;
  return;
}

