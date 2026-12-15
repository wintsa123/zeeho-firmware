// 功能：功能未能确认；函数体调用了 FUN_00780f44、FUN_00ef578c。
// rea decompile_all
// name: FUN_009b67c0
// address: 0x9b67c0
// body: available
// range: 0x9b67c0-0x9b68bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b67c0(long param_1)

{
  uint *puVar1;
  long *plVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  
  plVar4 = *(long **)(param_1 + 0x10);
  plVar2 = plVar4 + (ulong)*(uint *)(param_1 + 0x18) * 2;
  for (; plVar4 != plVar2; plVar4 = plVar4 + 2) {
    while( true ) {
      lVar5 = *plVar4;
      puVar1 = (uint *)(plVar4 + 1);
      if ((*(byte *)(lVar5 + 0x17) >> 6 & 1) == 0) break;
      plVar4 = plVar4 + 2;
      FUN_00780f44(*(long *)(lVar5 + -8) + (ulong)*puVar1 * 0x18,*(undefined8 *)(param_1 + 8));
      if (plVar4 == plVar2) goto LAB_009b6848;
    }
    FUN_00780f44(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18 +
                 (ulong)*puVar1 * 0x18,*(undefined8 *)(param_1 + 8));
  }
LAB_009b6848:
  plVar2 = *(long **)(param_1 + 0x60);
  plVar4 = plVar2 + *(uint *)(param_1 + 0x68);
  for (; plVar2 != plVar4; plVar2 = plVar2 + 1) {
    lVar5 = *plVar2;
    uVar6 = *(undefined8 *)**(undefined8 **)(param_1 + 8);
    uVar3 = FUN_00ef578c(*(undefined8 **)(param_1 + 8));
    uVar3 = FUN_00ef5ed8(uVar6,uVar3);
    FUN_00780f44(lVar5 + ((ulong)*(uint *)(lVar5 + 0x14) & 0xfffffff) * -0x18,uVar3);
  }
  return;
}

