// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00dc8de0
// address: 0xdc8de0
// body: available
// range: 0xdc8de0-0xdc8efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dc8de0(long param_1,long param_2)

{
  char cVar1;
  undefined1 uVar2;
  long *plVar3;
  undefined1 *puVar4;
  int iVar5;
  long lVar6;
  
  if ((*(char *)(param_1 + 0x10) == '\x15') && (param_1 != 0)) {
    plVar3 = (long *)(param_1 + -0x18);
  }
  else {
    plVar3 = (long *)(param_1 + -0x30);
  }
  lVar6 = *plVar3;
  if (lVar6 == 0) {
    FUN_005debd0(param_2,"MemoryUse(");
LAB_00dc8e98:
    FUN_005debd0(param_2,"liveOnEntry");
LAB_00dc8ea8:
    puVar4 = *(undefined1 **)(param_2 + 0x18);
    if (*(undefined1 **)(param_2 + 0x10) <= puVar4) goto LAB_00dc8eb8;
  }
  else {
    FUN_005debd0(param_2,"MemoryUse(");
    if (*(char *)(lVar6 + 0x10) == '\x16') {
      iVar5 = *(int *)(lVar6 + 0x54);
      if (iVar5 == 0) {
        FUN_005debd0(param_2,"liveOnEntry");
        goto LAB_00dc8ea8;
      }
    }
    else {
      iVar5 = *(int *)(lVar6 + 0x48);
      if (iVar5 == 0) goto LAB_00dc8e98;
    }
    FUN_0101f034(param_2,iVar5);
    puVar4 = *(undefined1 **)(param_2 + 0x18);
    if (*(undefined1 **)(param_2 + 0x10) <= puVar4) {
LAB_00dc8eb8:
      FUN_0101f140(param_2,0x29);
      cVar1 = *(char *)(param_1 + 0x51);
      goto joined_r0x00dc8ec8;
    }
  }
  *(undefined1 **)(param_2 + 0x18) = puVar4 + 1;
  *puVar4 = 0x29;
  cVar1 = *(char *)(param_1 + 0x51);
joined_r0x00dc8ec8:
  if (cVar1 == '\0') {
    return 0;
  }
  uVar2 = *(undefined1 *)(param_1 + 0x50);
  lVar6 = FUN_005debd0(param_2," ");
  switch(uVar2) {
  case 0:
    if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 7) {
      FUN_0101f278(lVar6,"NoAlias",7);
    }
    else {
      builtin_strncpy(*(char **)(lVar6 + 0x18),"NoAlias",7);
      *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 7;
    }
    break;
  case 1:
    if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 8) {
      FUN_0101f278(lVar6,"MayAlias",8);
    }
    else {
      builtin_strncpy(*(char **)(lVar6 + 0x18),"MayAlias",8);
      *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 8;
    }
    break;
  case 2:
    if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 0xc) {
      FUN_0101f278(lVar6,"PartialAlias",0xc);
    }
    else {
      builtin_strncpy(*(char **)(lVar6 + 0x18),"PartialAlias",0xc);
      *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 0xc;
    }
    break;
  case 3:
    if ((ulong)(*(long *)(lVar6 + 0x10) - (long)*(char **)(lVar6 + 0x18)) < 9) {
      FUN_0101f278(lVar6,"MustAlias",9);
    }
    else {
      builtin_strncpy(*(char **)(lVar6 + 0x18),"MustAlias",9);
      *(long *)(lVar6 + 0x18) = *(long *)(lVar6 + 0x18) + 9;
    }
  }
  return lVar6;
}

