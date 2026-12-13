// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003d5260
// address: 0x3d5260
// body: available
// range: 0x3d5260-0x3d5333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_003d5260(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  
  lVar4 = *param_1;
  uVar2 = *(uint *)(param_1 + 1);
  if (uVar2 <= *(uint *)(lVar4 + 8)) {
    lVar3 = *(long *)(lVar4 + 0x10) + (ulong)uVar2 * 0x20;
    if ((*(char **)(lVar3 + 8) != (char *)0x0) && (*(char **)(lVar3 + 8) != "<dummy>")) {
LAB_003d5304:
      if (param_2 != (undefined8 *)0x0) {
        *param_2 = *(undefined8 *)(lVar3 + 0x18);
        uVar2 = *(uint *)(param_1 + 1);
        lVar3 = *(long *)(lVar4 + 0x10) + (ulong)uVar2 * 0x20;
      }
      *(uint *)(param_1 + 1) = uVar2 + 1;
      return *(undefined1 (*) [16])(lVar3 + 8);
    }
    uVar5 = uVar2 + 1;
    *(uint *)(param_1 + 1) = uVar5;
    uVar1 = uVar2 + 2;
    uVar2 = uVar5;
    if (uVar5 <= *(uint *)(lVar4 + 8)) {
      do {
        uVar5 = uVar1;
        lVar3 = *(long *)(lVar4 + 0x10) + (ulong)uVar2 * 0x20;
        if ((*(char **)(lVar3 + 8) != (char *)0x0) && (*(char **)(lVar3 + 8) != "<dummy>"))
        goto LAB_003d5304;
        *(uint *)(param_1 + 1) = uVar5;
        uVar1 = uVar5 + 1;
        uVar2 = uVar5;
      } while (uVar5 <= *(uint *)(lVar4 + 8));
    }
  }
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  return ZEXT816(0);
}

