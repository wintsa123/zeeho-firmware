// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00dde6dc
// address: 0xdde6dc
// body: available
// range: 0xdde6dc-0xdde9eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdde9a0 to 0x101f278 FUN_0101f278 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dde6dc(long param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  char *pcVar3;
  undefined8 *puVar4;
  
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 0x3e) {
    FUN_0101f278(param_2,"=============================--------------------------------\n",0x3e);
    pcVar3 = *(char **)(param_2 + 0x18);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),
                    "=============================--------------------------------\n",0x3e);
    pcVar3 = (char *)(*(long *)(param_2 + 0x18) + 0x3e);
    *(char **)(param_2 + 0x18) = pcVar3;
  }
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar3) < 0x1c) {
    FUN_0101f278(param_2,"Inorder PostDominator Tree: ",0x1c);
    pcVar3 = *(char **)(param_2 + 0x18);
  }
  else {
    builtin_strncpy(pcVar3,"Inorder PostDominator Tree: ",0x1c);
    pcVar3 = (char *)(*(long *)(param_2 + 0x18) + 0x1c);
    *(char **)(param_2 + 0x18) = pcVar3;
  }
  if (*(char *)(param_1 + 0x80) == '\0') {
    if ((ulong)(*(long *)(param_2 + 0x10) - (long)pcVar3) < 0x14) {
      lVar2 = FUN_0101f278(param_2,"DFSNumbers invalid: ",0x14);
    }
    else {
      builtin_strncpy(pcVar3,"DFSNumbers invalid: ",0x14);
      *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 0x14;
      lVar2 = param_2;
    }
    lVar2 = FUN_0101f034(lVar2,*(undefined4 *)(param_1 + 0x84));
    if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(char **)(lVar2 + 0x18)) < 0xe) {
      FUN_0101f278(lVar2," slow queries.",0xe);
      pcVar3 = *(char **)(param_2 + 0x18);
    }
    else {
      builtin_strncpy(*(char **)(lVar2 + 0x18)," slow queries.",0xe);
      *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 0xe;
      pcVar3 = *(char **)(param_2 + 0x18);
    }
    if (pcVar3 == *(char **)(param_2 + 0x10)) goto LAB_00dde938;
  }
  else if (pcVar3 == *(char **)(param_2 + 0x10)) {
LAB_00dde938:
    FUN_0101f278(param_2,"\n",1);
    goto LAB_00dde7ac;
  }
  *pcVar3 = '\n';
  *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
LAB_00dde7ac:
  if (*(long *)(param_1 + 0x70) != 0) {
    FUN_00dde420(*(long *)(param_1 + 0x70),param_2,1);
  }
  if ((ulong)(*(long *)(param_2 + 0x10) - (long)*(char **)(param_2 + 0x18)) < 7) {
    FUN_0101f278(param_2,"Roots: ",7);
  }
  else {
    builtin_strncpy(*(char **)(param_2 + 0x18),"Roots: ",7);
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 7;
  }
  puVar4 = *(undefined8 **)(param_1 + 0x28);
  puVar1 = puVar4 + *(uint *)(param_1 + 0x30);
  for (; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    while( true ) {
      FUN_00e6dc0c(*puVar4,param_2,0,0);
      if (*(char **)(param_2 + 0x10) != *(char **)(param_2 + 0x18)) break;
      puVar4 = puVar4 + 1;
      FUN_0101f278(param_2," ",1);
      if (puVar1 == puVar4) goto LAB_00dde878;
    }
    **(char **)(param_2 + 0x18) = ' ';
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
  }
LAB_00dde878:
  if (*(char **)(param_2 + 0x10) == *(char **)(param_2 + 0x18)) {
    FUN_0101f278(param_2,"\n",1);
    return;
  }
  **(char **)(param_2 + 0x18) = '\n';
  *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + 1;
  return;
}

