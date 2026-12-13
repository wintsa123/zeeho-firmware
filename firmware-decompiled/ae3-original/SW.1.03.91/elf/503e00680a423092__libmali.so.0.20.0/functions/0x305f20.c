// 功能：功能未能确认；函数体调用了 FUN_003a3900、FUN_003a52c0。
// rea decompile_all
// name: egl_color_buffer_map
// address: 0x305f20
// body: available
// range: 0x305f20-0x30608b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 egl_color_buffer_map(long param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x40);
  if (uVar2 == 0) {
    return 0x3003;
  }
  if (*(long *)(param_1 + 0x110) == 0) {
    iVar1 = FUN_003a3900(param_1 + 0x130,param_1 + 0x110);
    if (iVar1 != 0) {
      return 0x3003;
    }
    uVar2 = *(uint *)(param_1 + 0x40);
  }
  if (1 < uVar2) {
    if (*(long *)(param_1 + 0x148) == 0) {
      iVar1 = FUN_003a3900(param_1 + 0x168,param_1 + 0x148);
      if (iVar1 != 0) {
        uVar3 = 1;
        goto LAB_00305fdc;
      }
      uVar2 = *(uint *)(param_1 + 0x40);
    }
    if (uVar2 < 3) goto LAB_00305f6c;
    if (*(long *)(param_1 + 0x180) == 0) {
      iVar1 = FUN_003a3900(param_1 + 0x1a0,param_1 + 0x180);
      if (iVar1 != 0) {
        uVar3 = 2;
        goto LAB_00305fdc;
      }
      uVar2 = *(uint *)(param_1 + 0x40);
    }
    if ((3 < uVar2) && (*(long *)(param_1 + 0x1b8) == 0)) {
      iVar1 = FUN_003a3900(param_1 + 0x1d8,param_1 + 0x1b8);
      if (iVar1 != 0) {
        uVar3 = 3;
LAB_00305fdc:
        do {
          uVar2 = (int)uVar3 - 1;
          uVar3 = (ulong)uVar2;
          if (*(long *)(param_1 + uVar3 * 0x38 + 0x110) != 0) {
            FUN_003a52c0(param_1 + uVar3 * 0x38 + 0x110);
          }
        } while (uVar2 != 0);
        return 0x3003;
      }
      uVar2 = *(uint *)(param_1 + 0x40);
    }
  }
LAB_00305f6c:
  if ((((uVar2 != 0) &&
       (*(long *)(param_1 + 0x78) = *(long *)(param_1 + 0x110) + *(long *)(param_1 + 0x80),
       1 < uVar2)) &&
      (*(long *)(param_1 + 0x90) = *(long *)(param_1 + 0x148) + *(long *)(param_1 + 0x98),
      uVar2 != 2)) &&
     (*(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0x180) + *(long *)(param_1 + 0xb0), uVar2 != 3
     )) {
    *(long *)(param_1 + 0xc0) = *(long *)(param_1 + 0x1b8) + *(long *)(param_1 + 200);
  }
  return 0x3000;
}

