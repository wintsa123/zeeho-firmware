// 功能：功能未能确认；检查条件 param_2[1] == 0。
// rea decompile_all
// name: FUN_00ba09f4
// address: 0xba09f4
// body: available
// range: 0xba09f4-0xba0b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ba09f4(long param_1,undefined8 *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  
  if ((*(long *)(param_1 + 0x18) != 0) && (*(long *)(*(long *)(param_1 + 0x18) + 0x60) != 0)) {
    if (param_2[1] == 0) {
      lVar6 = FUN_00ae1594(*(undefined8 *)(param_1 + 0x20),*param_2);
    }
    else {
      lVar6 = *(long *)(param_2[1] + 0x18);
    }
    if (lVar6 != 0) {
      lVar8 = *(long *)(*(long *)(param_1 + 0x18) + 0x48);
      lVar6 = *(long *)(*(long *)(param_1 + 0x18) + 0x60) + (ulong)*(ushort *)(lVar6 + 6) * 10;
      piVar3 = (int *)(lVar8 + (ulong)*(ushort *)(lVar6 + 2) * 0x10);
      while (piVar3 != (int *)(lVar8 + (ulong)*(ushort *)(lVar6 + 4) * 0x10)) {
        iVar4 = *piVar3;
        iVar5 = 0;
        if (iVar4 != 0) {
          do {
            iVar2 = iVar5 + param_3;
            if (-1 < iVar2) {
              if ((int)*(long *)(param_1 + 0x50) <= iVar2) break;
              uVar7 = piVar3[1];
              if (piVar3[3] == 0) {
                uVar7 = uVar7 & (*(uint *)(*(long *)(param_1 + 0x30) +
                                          ((long)iVar2 + *(long *)(param_1 + 0x40) &
                                          *(long *)(param_1 + 0x38) - 1U) * 4) ^ 0xffffffff);
LAB_00ba0a8c:
                uVar7 = uVar7 & (*(uint *)(*(long *)(param_1 + 0x48) +
                                          ((long)iVar2 + *(long *)(param_1 + 0x58) &
                                          *(long *)(param_1 + 0x50) - 1U) * 4) ^ 0xffffffff);
              }
              else if (piVar3[3] == 1) goto LAB_00ba0a8c;
              if (uVar7 == 0) {
                return 1;
              }
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != iVar4);
        }
        piVar1 = piVar3 + 2;
        piVar3 = piVar3 + 4;
        if (-1 < *piVar1) {
          iVar4 = *piVar1;
        }
        param_3 = iVar4 + param_3;
      }
    }
  }
  return 0;
}

