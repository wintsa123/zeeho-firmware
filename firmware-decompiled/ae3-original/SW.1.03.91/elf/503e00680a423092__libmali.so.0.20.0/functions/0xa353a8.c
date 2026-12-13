// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00a353a8
// address: 0xa353a8
// body: available
// range: 0xa353a8-0xa35483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a353a8(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  if ((param_1 != param_2) && (puVar6 = param_1 + 2, param_2 != puVar6)) {
    puVar7 = param_1 + 4;
    do {
      uVar1 = *(uint *)(puVar6 + 1);
      if (*(uint *)(param_1 + 1) < uVar1) {
        uVar8 = *puVar6;
        lVar5 = (long)puVar6 - (long)param_1 >> 4;
        puVar4 = puVar6;
        if (0 < lVar5) {
          do {
            lVar5 = lVar5 + -1;
            *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar4 + -1);
            *puVar4 = puVar4[-2];
            puVar4 = puVar4 + -2;
          } while (lVar5 != 0);
        }
        *(uint *)(param_1 + 1) = uVar1;
        *param_1 = uVar8;
      }
      else {
        uVar8 = *puVar6;
        puVar4 = puVar6;
        if (*(uint *)(puVar6 + -1) < uVar1) {
          do {
            puVar2 = puVar4;
            puVar4 = puVar2 + -2;
            *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar2 + -1);
            *puVar2 = *puVar4;
          } while (*(uint *)(puVar2 + -3) < uVar1);
          *(uint *)(puVar2 + -1) = uVar1;
          *puVar4 = uVar8;
        }
        else {
          *(uint *)(puVar6 + 1) = uVar1;
          *puVar6 = uVar8;
        }
      }
      bVar3 = param_2 != puVar7;
      puVar7 = puVar7 + 2;
      puVar6 = puVar6 + 2;
    } while (bVar3);
  }
  return;
}

