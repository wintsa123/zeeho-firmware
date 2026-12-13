// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00b253c4
// address: 0xb253c4
// body: available
// range: 0xb253c4-0xb254ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b253c4(undefined8 param_1,long param_2,long param_3)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  
  if (param_2 == 0) {
    if ((**(short **)(param_3 + 0x18) != 1) ||
       (((uint)*(undefined8 *)(*(long *)(param_3 + 0x28) + 0x30) >> 3 & 1) == 0)) {
      if (((*(ushort *)(param_3 + 0x36) & 0xc) == 0) || ((*(ushort *)(param_3 + 0x36) & 4) != 0)) {
        if ((*(ulong *)(*(short **)(param_3 + 0x18) + 4) >> 0x11 & 1) == 0) {
          return 1;
        }
      }
      else {
        cVar5 = FUN_00a59d64(param_3,0x20000,1);
        if (cVar5 == '\0') {
          return 1;
        }
      }
    }
    uVar6 = 2;
  }
  else {
    if (*(long *)(param_2 + 0x60) == 0) {
      return 1;
    }
    lVar3 = *(long *)(param_2 + 0x60) + (ulong)*(ushort *)(*(long *)(param_3 + 0x18) + 6) * 10;
    piVar7 = (int *)(*(long *)(param_2 + 0x48) + (ulong)*(ushort *)(lVar3 + 2) * 0x10);
    piVar4 = (int *)(*(long *)(param_2 + 0x48) + (ulong)*(ushort *)(lVar3 + 4) * 0x10);
    uVar6 = 0;
    if (piVar7 != piVar4) {
      uVar8 = 0;
      do {
        piVar1 = piVar7 + 4;
        uVar2 = uVar8 + *piVar7;
        if (uVar6 < uVar2) {
          uVar6 = uVar2;
        }
        uVar8 = piVar7[2] + uVar8;
        if (piVar7[2] < 0) {
          uVar8 = uVar2;
        }
        piVar7 = piVar1;
      } while (piVar4 != piVar1);
    }
  }
  return uVar6;
}

