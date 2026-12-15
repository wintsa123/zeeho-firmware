// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x38 处的操作。
// rea decompile_all
// name: FUN_004d0e60
// address: 0x4d0e60
// body: available
// range: 0x4d0e60-0x4d0f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004d0e60(long param_1,undefined4 param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  
  if (param_3 != 0) {
    lVar1 = FUN_0050c240(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x50) + 0x30) + 0xc0),param_3
                         ,param_1,0);
    if (lVar1 == 0) {
      return 0;
    }
    *(undefined4 *)(lVar1 + 0x38) = 0;
    *(undefined4 *)(lVar1 + 0x40) = param_2;
    FUN_004d0c00(param_3);
  }
  lVar1 = *(long *)(param_1 + 0x20);
  if (lVar1 == 0) {
    lVar1 = *(long *)(param_1 + 0x30);
    lVar2 = 0;
    uVar5 = 0;
    if (lVar1 == 0) {
      return 1;
    }
  }
  else {
    lVar2 = 0;
    uVar5 = 0;
    do {
      while (((lVar3 = *(long *)(lVar1 + 8), *(int *)(lVar3 + 0x48) != 0x48 &&
              (*(long *)(lVar3 + 0x50) == *(long *)(param_1 + 0x50))) &&
             (uVar4 = *(ulong *)(lVar3 + 0x78), uVar5 < uVar4))) {
        lVar1 = *(long *)(lVar1 + 0x18);
        lVar2 = lVar3;
        uVar5 = uVar4;
        if (lVar1 == 0) goto LAB_004d0f00;
      }
      lVar1 = *(long *)(lVar1 + 0x18);
    } while (lVar1 != 0);
LAB_004d0f00:
    lVar1 = *(long *)(param_1 + 0x30);
    if (lVar1 == 0) goto LAB_004d0f44;
  }
  do {
    while ((lVar3 = *(long *)(lVar1 + 8), *(long *)(lVar3 + 0x50) == *(long *)(param_1 + 0x50) &&
           (uVar5 < *(ulong *)(lVar3 + 0x78)))) {
      lVar1 = *(long *)(lVar1 + 0x18);
      lVar2 = lVar3;
      uVar5 = *(ulong *)(lVar3 + 0x78);
      if (lVar1 == 0) goto LAB_004d0f44;
    }
    lVar1 = *(long *)(lVar1 + 0x18);
  } while (lVar1 != 0);
LAB_004d0f44:
  if (lVar2 == 0) {
    return 1;
  }
  if (*(ulong *)(param_1 + 0x78) < *(ulong *)(lVar2 + 0x78)) {
    FUN_004c8540(lVar2,param_1);
  }
  return 1;
}

