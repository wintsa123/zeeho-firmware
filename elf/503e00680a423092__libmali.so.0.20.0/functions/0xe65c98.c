// 功能：功能未能确认；函数体调用了 FUN_00e658d8。
// rea decompile_all
// name: FUN_00e65c98
// address: 0xe65c98
// body: available
// range: 0xe65c98-0xe65dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e65c98(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  if ((param_1 != param_2) && (puVar7 = param_1 + 2, param_2 != puVar7)) {
    puVar8 = param_1 + 4;
    do {
      cVar3 = FUN_00e658d8(param_3,*puVar7,*param_1);
      if (cVar3 == '\0') {
        local_8 = param_3[2];
        local_18 = *param_3;
        uStack_10 = param_3[1];
        uVar4 = *puVar7;
        uVar1 = *(undefined4 *)(puVar7 + 1);
        puVar6 = puVar7;
        while (cVar3 = FUN_00e658d8(&local_18,uVar4,puVar6[-2]), cVar3 != '\0') {
          *puVar6 = puVar6[-2];
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar6 + -1);
          puVar6 = puVar6 + -2;
        }
        *puVar6 = uVar4;
        *(undefined4 *)(puVar6 + 1) = uVar1;
      }
      else {
        uVar4 = *puVar7;
        lVar5 = (long)puVar7 - (long)param_1 >> 4;
        uVar1 = *(undefined4 *)(puVar7 + 1);
        puVar6 = puVar7;
        if (0 < lVar5) {
          do {
            lVar5 = lVar5 + -1;
            *puVar6 = puVar6[-2];
            *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar6 + -1);
            puVar6 = puVar6 + -2;
          } while (lVar5 != 0);
        }
        *param_1 = uVar4;
        *(undefined4 *)(param_1 + 1) = uVar1;
      }
      bVar2 = puVar8 != param_2;
      puVar7 = puVar7 + 2;
      puVar8 = puVar8 + 2;
    } while (bVar2);
  }
  return;
}

