// 功能：功能未能确认；函数体调用了 FUN_0050c840、FUN_004c8540。
// rea decompile_all
// name: FUN_004c9ea0
// address: 0x4c9ea0
// body: available
// range: 0x4c9ea0-0x4c9f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004c9ea0(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  FUN_0050c840(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x50) + 0x30) + 0xc0),param_1,param_2,1
               ,0);
  lVar2 = *(long *)(param_2 + 0x20);
  if (lVar2 == 0) {
    lVar2 = *(long *)(param_2 + 0x30);
    lVar1 = 0;
    uVar5 = 0;
    if (lVar2 == 0) {
      return 1;
    }
  }
  else {
    lVar1 = 0;
    uVar5 = 0;
    do {
      while (((lVar3 = *(long *)(lVar2 + 8), *(int *)(lVar3 + 0x48) == 0x48 ||
              (*(long *)(lVar3 + 0x50) != *(long *)(param_2 + 0x50))) ||
             (uVar4 = *(ulong *)(lVar3 + 0x78), uVar4 <= uVar5))) {
        lVar2 = *(long *)(lVar2 + 0x18);
        if (lVar2 == 0) goto LAB_004c9f20;
      }
      lVar2 = *(long *)(lVar2 + 0x18);
      lVar1 = lVar3;
      uVar5 = uVar4;
    } while (lVar2 != 0);
LAB_004c9f20:
    lVar2 = *(long *)(param_2 + 0x30);
    if (lVar2 == 0) goto LAB_004c9f64;
  }
  do {
    while ((lVar3 = *(long *)(lVar2 + 8), *(long *)(lVar3 + 0x50) != *(long *)(param_2 + 0x50) ||
           (*(ulong *)(lVar3 + 0x78) <= uVar5))) {
      lVar2 = *(long *)(lVar2 + 0x18);
      if (lVar2 == 0) goto LAB_004c9f64;
    }
    lVar2 = *(long *)(lVar2 + 0x18);
    lVar1 = lVar3;
    uVar5 = *(ulong *)(lVar3 + 0x78);
  } while (lVar2 != 0);
LAB_004c9f64:
  if ((lVar1 != 0) && (*(ulong *)(param_2 + 0x78) < *(ulong *)(lVar1 + 0x78))) {
    FUN_004c8540(lVar1,param_2);
  }
  return 1;
}

