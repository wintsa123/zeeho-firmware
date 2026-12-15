// 功能：功能未能确认；函数体调用了 FUN_00ae1a9c、FUN_00ae18d8。
// rea decompile_all
// name: FUN_00a85a90
// address: 0xa85a90
// body: available
// range: 0xa85a90-0xa85bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00a85a90(long param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  
  uVar4 = 0;
  plVar6 = *(long **)(param_1 + 0x30);
  plVar2 = *(long **)(param_1 + 0x28);
  uVar5 = *(uint *)(param_1 + 0x84);
  if (plVar2 != plVar6) {
    do {
      lVar3 = *plVar2;
      if (*(int *)(param_1 + 0x18) == 1) {
        if ((*(byte *)(lVar3 + 0x104) >> 1 & 1) == 0) {
          FUN_00ae1a9c(lVar3);
          uVar1 = *(uint *)(lVar3 + 0x10c);
        }
        else {
          uVar1 = *(uint *)(lVar3 + 0x10c);
        }
      }
      else {
        if ((*(byte *)(lVar3 + 0x104) & 1) == 0) {
          FUN_00ae18d8(lVar3);
        }
        uVar1 = *(uint *)(lVar3 + 0x108);
      }
      plVar2 = plVar2 + 1;
      if (uVar4 < uVar1) {
        uVar4 = uVar1;
      }
    } while (plVar6 != plVar2);
    if (uVar5 < uVar4) goto LAB_00a85af8;
  }
  uVar4 = uVar5;
LAB_00a85af8:
  plVar6 = *(long **)(param_1 + 0x58);
  uVar5 = 0;
  plVar2 = *(long **)(param_1 + 0x50);
  if (plVar2 != plVar6) {
    do {
      lVar3 = *plVar2;
      if (*(int *)(param_1 + 0x18) == 1) {
        if ((*(byte *)(lVar3 + 0x104) >> 1 & 1) == 0) {
          FUN_00ae1a9c(lVar3);
          uVar1 = *(uint *)(lVar3 + 0x10c);
        }
        else {
          uVar1 = *(uint *)(lVar3 + 0x10c);
        }
      }
      else {
        if ((*(byte *)(lVar3 + 0x104) & 1) == 0) {
          FUN_00ae18d8(lVar3);
        }
        uVar1 = *(uint *)(lVar3 + 0x108);
      }
      plVar2 = plVar2 + 1;
      if (uVar5 < uVar1) {
        uVar5 = uVar1;
      }
    } while (plVar6 != plVar2);
    if (uVar4 < uVar5) {
      return uVar5;
    }
  }
  return uVar4;
}

