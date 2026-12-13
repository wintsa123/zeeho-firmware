// 功能：功能未能确认；函数体调用了 FUN_00ad6f40、FUN_00ffe354。
// rea decompile_all
// name: FUN_00ad7094
// address: 0xad7094
// body: available
// range: 0xad7094-0xad71a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ad7094(long param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  
  if (*(char *)(param_1 + 0x38) == '\0') {
    *(undefined8 *)(*(long *)(param_1 + 0x30) + 0xb8) = *(undefined8 *)(param_1 + 0x40);
  }
  else {
    lVar8 = *(long *)(param_1 + 0x30);
    uVar4 = FUN_00ad6f40();
    *(undefined8 *)(lVar8 + 0xb8) = uVar4;
  }
  lVar8 = *(long *)(param_1 + 0x30);
  uVar6 = (ulong)*(uint *)(param_1 + 0x68);
  if (*(uint *)(lVar8 + 0x24) < uVar6) {
    FUN_00ffe354(lVar8 + 0x18,lVar8 + 0x28,uVar6,8);
    lVar8 = *(long *)(param_1 + 0x30);
    uVar6 = (ulong)*(uint *)(param_1 + 0x68);
  }
  puVar7 = *(uint **)(param_1 + 0x60);
  puVar1 = puVar7 + uVar6 * 2;
  do {
    if (puVar7 == puVar1) {
      return;
    }
    while( true ) {
      uVar3 = *puVar7;
      if (*(uint *)(param_1 + 0xc0) <= uVar3) {
        uVar3 = uVar3 - *(uint *)(param_1 + 0xc0) | 0x80000000;
      }
      uVar2 = puVar7[1];
      puVar7 = puVar7 + 2;
      if (uVar2 == 0) break;
      uVar5 = *(uint *)(lVar8 + 0x20);
      if (*(uint *)(lVar8 + 0x24) <= uVar5) {
        FUN_00ffe354(lVar8 + 0x18,lVar8 + 0x28,0,8);
        uVar5 = *(uint *)(lVar8 + 0x20);
      }
      *(ulong *)(*(long *)(lVar8 + 0x18) + (ulong)uVar5 * 8) = CONCAT44(uVar2,uVar3);
      *(int *)(lVar8 + 0x20) = *(int *)(lVar8 + 0x20) + 1;
      if (puVar1 == puVar7) {
        return;
      }
    }
  } while( true );
}

