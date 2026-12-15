// 功能：功能未能确认；函数体调用了 FUN_0101f278。
// rea decompile_all
// name: FUN_0101bf7c
// address: 0x101bf7c
// body: available
// range: 0x101bf7c-0x101c11b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0101bf7c(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x5d) != '\0') {
    lVar1 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 2;
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(undefined2 **)(lVar1 + 0x18)) < 2) {
      FUN_0101f278(lVar1,&DAT_011cf468,2);
    }
    else {
      **(undefined2 **)(lVar1 + 0x18) = 0x202c;
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 2;
    }
  }
  if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(param_1 + 0x18) < *(int *)(param_1 + 0x50))) {
    lVar1 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    if (*(char **)(lVar1 + 0x10) == *(char **)(lVar1 + 0x18)) {
      FUN_0101f278(lVar1,"\n",1);
    }
    else {
      **(char **)(lVar1 + 0x18) = '\n';
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 1;
    }
    iVar2 = *(int *)(param_1 + 0x54);
    iVar3 = 0;
    if (0 < iVar2) {
      do {
        while( true ) {
          lVar1 = *(long *)(param_1 + 0x10);
          *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
          if (*(char **)(lVar1 + 0x10) != *(char **)(lVar1 + 0x18)) break;
          iVar3 = iVar3 + 1;
          FUN_0101f278(lVar1," ",1);
          iVar2 = *(int *)(param_1 + 0x54);
          if (iVar2 <= iVar3) goto LAB_0101c064;
        }
        iVar3 = iVar3 + 1;
        **(char **)(lVar1 + 0x18) = ' ';
        *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 1;
        iVar2 = *(int *)(param_1 + 0x54);
      } while (iVar3 < iVar2);
    }
LAB_0101c064:
    lVar1 = *(long *)(param_1 + 0x10);
    *(int *)(param_1 + 0x50) = iVar2 + 2;
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(undefined2 **)(lVar1 + 0x18)) < 2) {
      FUN_0101f278(lVar1,&DAT_012b13e8,2);
    }
    else {
      **(undefined2 **)(lVar1 + 0x18) = 0x2020;
      *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 2;
    }
  }
  return 1;
}

