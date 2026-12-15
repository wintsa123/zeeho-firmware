// 功能：功能未能确认；函数体调用了 FUN_003d4c00、FUN_00512fa0。
// rea decompile_all
// name: FUN_003feaa0
// address: 0x3feaa0
// body: available
// range: 0x3feaa0-0x3fec77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003feaa0(long param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  uint *puVar5;
  
  uVar3 = 1;
  puVar5 = &DAT_01350914;
  do {
    if ((uVar3 == 0x11) || (uVar3 == 0x1d)) {
      iVar1 = 0;
LAB_003fec30:
      if (uVar3 != (&DAT_01350450)[(long)iVar1 * 6]) goto LAB_003feb40;
    }
    else {
      if ((uVar3 == 0x12) || (uVar3 == 0x1e)) {
        iVar1 = 1;
        goto LAB_003fec30;
      }
      if ((uVar3 == 0x14) || (uVar3 == 0x22)) {
        iVar1 = 2;
        goto LAB_003fec30;
      }
      if ((uVar3 == 0x18) || (uVar3 == 0x25)) {
        iVar1 = 3;
        goto LAB_003fec30;
      }
      if ((uVar3 == 0x19) || (uVar3 == 0x27)) {
        iVar1 = 4;
        goto LAB_003fec30;
      }
      if ((uVar3 == 0x1a) || (uVar3 == 0x28)) {
        iVar1 = 5;
        goto LAB_003fec30;
      }
LAB_003feb40:
      if ((*puVar5 & *(uint *)(*(long *)(param_1 + 0x90) + 0x10)) != 0) {
        puVar2 = &DAT_01350ed8;
        do {
          if (uVar3 == puVar2[-6]) {
            lVar4 = (ulong)*puVar2 * 0x20;
            iVar1 = FUN_003d4c00(*(long *)(param_1 + 0x80) + 0x18,*(undefined8 *)(puVar2 + -4),
                                 *(undefined8 *)(puVar2 + -2),(ulong)*puVar2);
            if (iVar1 == 0) {
              FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
              FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
              FUN_00512fa0(*(undefined8 *)(param_1 + 0x88));
              return 0;
            }
            *(uint *)(*(long *)(*(long *)(param_1 + 0x80) + 0x38) + lVar4 + 0x14) = uVar3;
            *(undefined4 *)(*(long *)(*(long *)(param_1 + 0x80) + 0x38) + lVar4 + 0x18) = 3;
          }
          puVar2 = puVar2 + 8;
        } while (puVar2 != (uint *)&DAT_01351258);
      }
    }
    uVar3 = uVar3 + 1;
    puVar5 = puVar5 + 8;
    if (uVar3 == 0x2e) {
      return 1;
    }
  } while( true );
}

