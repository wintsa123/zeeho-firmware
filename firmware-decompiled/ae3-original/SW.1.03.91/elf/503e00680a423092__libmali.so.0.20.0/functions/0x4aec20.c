// 功能：功能未能确认；检查条件 param_1 != 0。
// rea decompile_all
// name: FUN_004aec20
// address: 0x4aec20
// body: available
// range: 0x4aec20-0x4aed3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004aec20(long param_1,ulong param_2,long param_3,long param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  
  if (param_1 != 0) {
    uVar2 = *(undefined4 *)(param_4 + 4);
    uVar7 = (uint)(param_2 >> 5) & 0x7ffffff;
    do {
      if (*(uint *)(param_1 + 4 + (param_2 & 0x1f)) != uVar7) {
        *(uint *)(param_1 + 4 + (param_2 & 0x1f)) = uVar7;
        *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffe0001;
        *(int *)(param_3 + 0xa8) = *(int *)(param_3 + 0xa8) + 1;
        if (*(int *)(param_1 + 0x48) == 0x48) {
          for (lVar6 = *(long *)(param_1 + 0x20); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x18)) {
            if ((*(long *)(lVar6 + 8) == 0) || (iVar3 = FUN_00512540(param_4), iVar3 == 0)) {
              return 0;
            }
          }
        }
        else {
          iVar3 = FUN_004c8e60(param_1);
          if (0 < iVar3) {
            iVar4 = 0;
            do {
              iVar1 = iVar4 + 1;
              uVar5 = FUN_004c8ea0(param_1,iVar4);
              iVar4 = FUN_00512540(param_4,uVar5);
              if (iVar4 == 0) {
                return 0;
              }
              iVar4 = iVar1;
            } while (iVar3 != iVar1);
          }
        }
      }
      param_1 = FUN_005123c0(param_4,uVar2);
    } while (param_1 != 0);
  }
  return 1;
}

