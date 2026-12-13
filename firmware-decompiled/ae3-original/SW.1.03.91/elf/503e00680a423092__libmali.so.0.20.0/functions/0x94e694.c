// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_0094e694
// address: 0x94e694
// body: available
// range: 0x94e694-0x94e887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0094e694(undefined8 param_1,long param_2,undefined4 param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  undefined1 *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  puVar6 = *(undefined8 **)(param_2 + 8);
  puVar7 = *(undefined8 **)(param_2 + 0x10);
  do {
    if (puVar7 == puVar6) {
      return;
    }
    plVar5 = (long *)*puVar6;
    plVar1 = (long *)*plVar5;
    if (plVar1 == (long *)0x0) {
      iVar3 = 2;
    }
    else {
      iVar3 = 1;
      do {
        plVar1 = (long *)*plVar1;
        iVar3 = iVar3 + 1;
      } while (plVar1 != (long *)0x0);
      iVar3 = iVar3 * 2;
    }
    lVar2 = FUN_010208bc(param_1,iVar3);
    if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(char **)(lVar2 + 0x18)) < 0xd) {
      lVar2 = FUN_0101f278(lVar2,"Child Loop BB",0xd);
    }
    else {
      builtin_strncpy(*(char **)(lVar2 + 0x18),"Child Loop BB",0xd);
      *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 0xd;
    }
    lVar2 = FUN_0101f034(lVar2,param_3);
    if (*(char **)(lVar2 + 0x10) == *(char **)(lVar2 + 0x18)) {
      lVar2 = FUN_0101f278(lVar2,"_",1);
    }
    else {
      **(char **)(lVar2 + 0x18) = '_';
      *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 1;
    }
    lVar2 = FUN_0101f054(lVar2,(long)*(int *)(*(long *)plVar5[4] + 0x30));
    if ((ulong)(*(long *)(lVar2 + 0x10) - (long)*(char **)(lVar2 + 0x18)) < 7) {
      lVar2 = FUN_0101f278(lVar2," Depth ",7);
      plVar1 = (long *)*plVar5;
      if (plVar1 == (long *)0x0) goto LAB_0094e878;
LAB_0094e7bc:
      iVar3 = 1;
      do {
        plVar1 = (long *)*plVar1;
        iVar3 = iVar3 + 1;
      } while (plVar1 != (long *)0x0);
    }
    else {
      builtin_strncpy(*(char **)(lVar2 + 0x18)," Depth ",7);
      *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 7;
      plVar1 = (long *)*plVar5;
      if (plVar1 != (long *)0x0) goto LAB_0094e7bc;
LAB_0094e878:
      iVar3 = 1;
    }
    lVar2 = FUN_0101f034(lVar2,iVar3);
    puVar4 = *(undefined1 **)(lVar2 + 0x18);
    if (puVar4 < *(undefined1 **)(lVar2 + 0x10)) {
      *(undefined1 **)(lVar2 + 0x18) = puVar4 + 1;
      *puVar4 = 10;
    }
    else {
      FUN_0101f140(lVar2,10);
    }
    puVar6 = puVar6 + 1;
    FUN_0094e694(param_1,plVar5,param_3);
  } while( true );
}

