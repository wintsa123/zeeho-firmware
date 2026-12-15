// 功能：功能未能确认；函数体调用了 FUN_00a243c4。
// rea decompile_all
// name: FUN_0082ea18
// address: 0x82ea18
// body: available
// range: 0x82ea18-0x82eb1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_0082ea18(long param_1)

{
  ushort uVar1;
  ulong *puVar2;
  short sVar3;
  ulong *puVar4;
  char *pcVar5;
  
  puVar2 = (ulong *)FUN_00a243c4();
  if (puVar2 != *(ulong **)(param_1 + 0x20)) {
    puVar4 = (ulong *)(*puVar2 & 0xfffffffffffffff8);
    if ((puVar4 == (ulong *)0x0) || (((uint)*puVar4 >> 2 & 1) == 0)) {
      uVar1 = *(ushort *)((long)puVar4 + 0x36);
      while ((uVar1 >> 2 & 1) != 0) {
        puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
        uVar1 = *(ushort *)((long)puVar4 + 0x36);
      }
    }
    sVar3 = *(short *)puVar4[3];
    if (sVar3 == 0xf) goto LAB_0082eac4;
    while( true ) {
      if (sVar3 == 9) goto LAB_0082eac4;
      if (sVar3 != 0xc) break;
      while( true ) {
        puVar2 = puVar4;
        if (puVar2 == *(ulong **)(param_1 + 0x20)) {
          return puVar2;
        }
        puVar4 = (ulong *)(*puVar2 & 0xfffffffffffffff8);
        if ((puVar4 == (ulong *)0x0) || (((uint)*puVar4 >> 2 & 1) == 0)) {
          while ((*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0) {
            puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
          }
        }
        sVar3 = *(short *)puVar4[3];
        if (sVar3 != 0xf) break;
LAB_0082eac4:
        pcVar5 = (char *)puVar4[5];
        if (*pcVar5 != '\0') {
          return puVar2;
        }
        if ((pcVar5[3] & 1U) == 0) {
          return puVar2;
        }
        if (sVar3 != 9) {
          if (pcVar5[0x20] != '\0') {
            return puVar2;
          }
          if ((*(int *)(pcVar5 + 4) < 1) && (0 < *(int *)(pcVar5 + 0x24))) {
            return puVar2;
          }
        }
      }
    }
  }
  return puVar2;
}

