// 功能：功能未能确认；函数体调用了 FUN_006864cc。
// rea decompile_all
// name: FUN_00686718
// address: 0x686718
// body: available
// range: 0x686718-0x68683f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00686718(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar7;
  undefined8 *puVar6;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((param_2 != param_1) && (puVar8 = param_1 + 1, puVar8 != param_2)) {
    puVar9 = param_1 + 2;
    local_18 = param_3;
    do {
      cVar4 = FUN_006864cc(&local_18,puVar8,param_1);
      if (cVar4 == '\0') {
        local_10 = local_18;
        local_8 = *puVar8;
        puVar6 = puVar8;
        while( true ) {
          puVar7 = puVar6 + -1;
          cVar4 = FUN_006864cc(&local_10,&local_8,puVar7);
          if (cVar4 == '\0') break;
          *(undefined4 *)puVar6 = *(undefined4 *)puVar7;
          *(undefined4 *)((long)puVar6 + 4) = *(undefined4 *)((long)puVar6 + -4);
          puVar6 = puVar7;
        }
        *puVar6 = local_8;
      }
      else {
        uVar1 = *(undefined4 *)puVar8;
        lVar5 = (long)puVar8 - (long)param_1 >> 3;
        uVar2 = *(undefined4 *)((long)puVar8 + 4);
        if (0 < lVar5) {
          puVar6 = puVar9;
          do {
            puVar7 = puVar6 + -1;
            *(undefined4 *)puVar7 = *(undefined4 *)(puVar6 + -2);
            *(undefined4 *)((long)puVar6 + -4) = *(undefined4 *)((long)puVar6 + -0xc);
            puVar6 = puVar7;
          } while (puVar7 != puVar8 + (1 - lVar5));
        }
        *(undefined4 *)param_1 = uVar1;
        *(undefined4 *)((long)param_1 + 4) = uVar2;
      }
      bVar3 = puVar9 != param_2;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (bVar3);
  }
  return;
}

