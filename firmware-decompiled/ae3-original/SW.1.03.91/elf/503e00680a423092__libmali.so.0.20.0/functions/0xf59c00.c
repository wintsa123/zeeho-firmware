// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00f59c00
// address: 0xf59c00
// body: available
// range: 0xf59c00-0xf59d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf59d7c to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00f59c00(long param_1,long *param_2,long param_3)

{
  long *plVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  
  lVar4 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(char **)(lVar4 + 0x18)) < 0x11) {
    lVar4 = FUN_0101f278(lVar4,"\t.linker_option \"",0x11);
  }
  else {
    builtin_strncpy(*(char **)(lVar4 + 0x18),"\t.linker_option \"",0x11);
    *(long *)(lVar4 + 0x18) = *(long *)(lVar4 + 0x18) + 0x11;
  }
  lVar4 = FUN_0101f278(lVar4,*param_2,*(undefined8 *)(*param_2 + -0x18));
  puVar2 = *(undefined1 **)(lVar4 + 0x18);
  if (puVar2 < *(undefined1 **)(lVar4 + 0x10)) {
    *(undefined1 **)(lVar4 + 0x18) = puVar2 + 1;
    *puVar2 = 0x22;
  }
  else {
    FUN_0101f140(lVar4,0x22);
  }
  plVar1 = param_2 + param_3;
  do {
    param_2 = param_2 + 1;
    if (param_2 == plVar1) {
      FUN_00f56abc(param_1);
      return;
    }
    lVar4 = *(long *)(param_1 + 0x108);
    if ((ulong)(*(long *)(lVar4 + 0x10) - (long)*(undefined2 **)(lVar4 + 0x18)) < 2) {
      lVar4 = FUN_0101f278(lVar4,&DAT_011cf468,2);
      puVar2 = *(undefined1 **)(lVar4 + 0x18);
      puVar3 = puVar2 + 1;
      if (*(undefined1 **)(lVar4 + 0x10) <= puVar2) goto LAB_00f59d4c;
LAB_00f59cd0:
      *(undefined1 **)(lVar4 + 0x18) = puVar3;
      *puVar2 = 0x22;
    }
    else {
      **(undefined2 **)(lVar4 + 0x18) = 0x202c;
      lVar5 = *(long *)(lVar4 + 0x18);
      puVar2 = (undefined1 *)(lVar5 + 2);
      *(undefined1 **)(lVar4 + 0x18) = puVar2;
      puVar3 = (undefined1 *)(lVar5 + 3);
      if (puVar2 < *(undefined1 **)(lVar4 + 0x10)) goto LAB_00f59cd0;
LAB_00f59d4c:
      lVar4 = FUN_0101f140(lVar4,0x22);
    }
    lVar4 = FUN_0101f278(lVar4,*param_2,*(undefined8 *)(*param_2 + -0x18));
    puVar2 = *(undefined1 **)(lVar4 + 0x18);
    if (puVar2 < *(undefined1 **)(lVar4 + 0x10)) {
      *(undefined1 **)(lVar4 + 0x18) = puVar2 + 1;
      *puVar2 = 0x22;
    }
    else {
      FUN_0101f140(lVar4,0x22);
    }
  } while( true );
}

