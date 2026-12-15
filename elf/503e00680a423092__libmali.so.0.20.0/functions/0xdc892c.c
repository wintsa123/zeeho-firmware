// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00dc892c
// address: 0xdc892c
// body: available
// range: 0xdc892c-0xdc8aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00dc892c(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined1 uVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  
  if ((*(char *)(param_1 + 0x10) == '\x15') && (param_1 != 0)) {
    plVar3 = (long *)(param_1 + -0x18);
  }
  else {
    plVar3 = (long *)(param_1 + -0x30);
  }
  lVar7 = *plVar3;
  if (lVar7 == 0) {
    uVar4 = FUN_0101f034(param_2,*(undefined4 *)(param_1 + 0x54));
    FUN_005debd0(uVar4," = MemoryDef(");
LAB_00dc89e8:
    FUN_005debd0(param_2,"liveOnEntry");
  }
  else {
    uVar4 = FUN_0101f034(param_2,*(undefined4 *)(param_1 + 0x54));
    FUN_005debd0(uVar4," = MemoryDef(");
    if (*(char *)(lVar7 + 0x10) == '\x16') {
      iVar6 = *(int *)(lVar7 + 0x54);
      if (iVar6 == 0) {
        FUN_005debd0(param_2,"liveOnEntry");
        goto LAB_00dc8990;
      }
    }
    else {
      iVar6 = *(int *)(lVar7 + 0x48);
      if (iVar6 == 0) goto LAB_00dc89e8;
    }
    FUN_0101f034(param_2,iVar6);
  }
LAB_00dc8990:
  FUN_005debd0(param_2,&DAT_0130d950);
  lVar7 = *(long *)(param_1 + -0x18);
  if (lVar7 == 0) {
    return 0;
  }
  if (*(char *)(lVar7 + 0x10) == '\x16') {
    uVar1 = *(uint *)(lVar7 + 0x54);
  }
  else {
    uVar1 = *(uint *)(lVar7 + 0x48);
  }
  if (*(uint *)(param_1 + 0x58) != uVar1) {
    return (ulong)uVar1;
  }
  FUN_005debd0(param_2,&UNK_012ad0b8);
  lVar7 = *(long *)(param_1 + -0x18);
  if (lVar7 != 0) {
    if (*(char *)(lVar7 + 0x10) == '\x16') {
      iVar6 = *(int *)(lVar7 + 0x54);
    }
    else {
      iVar6 = *(int *)(lVar7 + 0x48);
    }
    if (iVar6 != 0) {
      FUN_0101f034(param_2,iVar6);
      goto LAB_00dc8a34;
    }
  }
  FUN_005debd0(param_2,"liveOnEntry");
LAB_00dc8a34:
  if (*(char *)(param_1 + 0x51) == '\0') {
    return 0;
  }
  uVar2 = *(undefined1 *)(param_1 + 0x50);
  uVar5 = FUN_005debd0(param_2," ");
  switch(uVar2) {
  case 0:
    if ((ulong)(*(long *)(uVar5 + 0x10) - (long)*(char **)(uVar5 + 0x18)) < 7) {
      FUN_0101f278(uVar5,"NoAlias",7);
    }
    else {
      builtin_strncpy(*(char **)(uVar5 + 0x18),"NoAlias",7);
      *(long *)(uVar5 + 0x18) = *(long *)(uVar5 + 0x18) + 7;
    }
    break;
  case 1:
    if ((ulong)(*(long *)(uVar5 + 0x10) - (long)*(char **)(uVar5 + 0x18)) < 8) {
      FUN_0101f278(uVar5,"MayAlias",8);
    }
    else {
      builtin_strncpy(*(char **)(uVar5 + 0x18),"MayAlias",8);
      *(long *)(uVar5 + 0x18) = *(long *)(uVar5 + 0x18) + 8;
    }
    break;
  case 2:
    if ((ulong)(*(long *)(uVar5 + 0x10) - (long)*(char **)(uVar5 + 0x18)) < 0xc) {
      FUN_0101f278(uVar5,"PartialAlias",0xc);
    }
    else {
      builtin_strncpy(*(char **)(uVar5 + 0x18),"PartialAlias",0xc);
      *(long *)(uVar5 + 0x18) = *(long *)(uVar5 + 0x18) + 0xc;
    }
    break;
  case 3:
    if ((ulong)(*(long *)(uVar5 + 0x10) - (long)*(char **)(uVar5 + 0x18)) < 9) {
      FUN_0101f278(uVar5,"MustAlias",9);
    }
    else {
      builtin_strncpy(*(char **)(uVar5 + 0x18),"MustAlias",9);
      *(long *)(uVar5 + 0x18) = *(long *)(uVar5 + 0x18) + 9;
    }
  }
  return uVar5;
}

