// 功能：功能未能确认；函数体调用了 FUN_007c8eac、FUN_00b44b3c。
// rea decompile_all
// name: FUN_00867340
// address: 0x867340
// body: available
// range: 0x867340-0x8674b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00867340(long param_1,long param_2,ulong param_3)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  char local_10 [8];
  undefined8 local_8;
  
  uVar5 = param_3 & 0xffffffff;
  bVar1 = false;
  while( true ) {
    while( true ) {
      if ((*(ushort *)(param_2 + 0x18) & 0xfffd) != 0x9d) break;
      uVar5 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1);
      param_2 = **(long **)(param_2 + 0x20);
      param_3 = param_3 & 0xffffffff00000000;
    }
    if ((*(ushort *)(param_2 + 0x18) != 0x82) ||
       (cVar2 = FUN_007c8eac(*(undefined8 *)(*(long *)(param_2 + 0x20) + 0x28),
                             *(undefined8 *)(*(long *)(param_2 + 0x20) + 0x30)), cVar2 == '\0'))
    break;
    bVar1 = true;
    uVar5 = (ulong)*(uint *)(*(long **)(param_2 + 0x20) + 1);
    param_2 = **(long **)(param_2 + 0x20);
    param_3 = param_3 & 0xffffffff00000000;
  }
  if (((int)uVar5 != 1) ||
     ((1 < ((int)*(short *)(param_2 + 0x18) - 0x45U & 0xffff) &&
      (((int)*(short *)(param_2 + 0x18) & 0xfffffffdU) != 0x48)))) {
LAB_00867380:
    return ZEXT816(0);
  }
  if (!bVar1) {
    local_10[0] = *(char *)(*(long *)(param_2 + 0x28) + 0x10);
    local_8 = *(undefined8 *)(*(long *)(param_2 + 0x28) + 0x18);
    if (local_10[0] == '\0') {
      cVar2 = FUN_00b44b3c(local_10);
      cVar3 = FUN_00b44abc(local_10);
    }
    else {
      cVar2 = (byte)(local_10[0] - 0xeU) < 0x69;
      cVar3 = (byte)(local_10[0] + 0xa6U) < 0x1d || (byte)(local_10[0] - 8U) < 6;
    }
    if (cVar2 == '\0') {
      if (cVar3 == '\0') {
        iVar4 = *(int *)(param_1 + 0x34);
      }
      else {
        iVar4 = *(int *)(param_1 + 0x38);
      }
    }
    else {
      iVar4 = *(int *)(param_1 + 0x3c);
    }
    if (iVar4 != 1) goto LAB_00867380;
  }
  auVar6._8_8_ = param_3 & 0xffffffff00000000 | 1;
  auVar6._0_8_ = param_2;
  return auVar6;
}

