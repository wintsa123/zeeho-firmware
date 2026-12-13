// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_00b85194
// address: 0xb85194
// body: available
// range: 0xb85194-0xb85323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00b85194(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  
  if (param_2 != param_3) {
    puVar3 = *(undefined4 **)(param_1 + 8);
    if (puVar3 == param_3) {
      lVar5 = 0;
    }
    else {
      lVar5 = (long)puVar3 - (long)param_3;
      if (0 < lVar5 >> 7) {
        puVar4 = param_2 + 0x20;
        puVar3 = param_3;
        do {
          puVar4[-0x20] = *puVar3;
          puVar4[-0x1f] = puVar3[1];
          *(undefined8 *)(puVar4 + -0x1e) = *(undefined8 *)(puVar3 + 2);
          *(undefined8 *)(puVar4 + -0x1c) = *(undefined8 *)(puVar3 + 4);
          *(undefined8 *)(puVar4 + -0x1a) = *(undefined8 *)(puVar3 + 6);
          puVar4[-0x18] = puVar3[8];
          puVar4[-0x17] = puVar3[9];
          puVar4[-0x16] = puVar3[10];
          *(undefined8 *)(puVar4 + -0x14) = *(undefined8 *)(puVar3 + 0xc);
          if (puVar3 != puVar4 + -0x20) {
            free(*(void **)(puVar4 + -0x12));
            uVar2 = *(undefined8 *)(puVar3 + 0x10);
            *(undefined8 *)(puVar4 + -0x12) = *(undefined8 *)(puVar3 + 0xe);
            *(undefined8 *)(puVar4 + -0x10) = uVar2;
            puVar4[-0xe] = puVar3[0x12];
            *(undefined8 *)(puVar3 + 0xe) = 0;
            *(undefined8 *)(puVar3 + 0x10) = 0;
            puVar3[0x12] = 0;
            *(undefined8 *)(puVar4 + -0xc) = *(undefined8 *)(puVar3 + 0x14);
            free(*(void **)(puVar4 + -10));
            uVar2 = *(undefined8 *)(puVar3 + 0x18);
            *(undefined8 *)(puVar4 + -10) = *(undefined8 *)(puVar3 + 0x16);
            *(undefined8 *)(puVar4 + -8) = uVar2;
            puVar4[-6] = puVar3[0x1a];
            *(undefined8 *)(puVar3 + 0x16) = 0;
            *(undefined8 *)(puVar3 + 0x18) = 0;
            puVar3[0x1a] = 0;
          }
          puVar1 = puVar4 + 0x20;
          puVar4[-4] = puVar3[0x1c];
          *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar3 + 0x1d);
          puVar4[-2] = puVar3[0x1e];
          puVar4 = puVar1;
          puVar3 = puVar3 + 0x20;
        } while (puVar1 != param_2 + ((lVar5 >> 7) + 1) * 0x20);
        puVar3 = *(undefined4 **)(param_1 + 8);
        lVar5 = (long)puVar3 - (long)param_3;
      }
    }
    for (puVar4 = (undefined4 *)((long)param_2 + lVar5); puVar4 != puVar3; puVar4 = puVar4 + 0x20) {
      free(*(void **)(puVar4 + 0x16));
      free(*(void **)(puVar4 + 0xe));
    }
    *(undefined4 **)(param_1 + 8) = (undefined4 *)((long)param_2 + lVar5);
  }
  return param_2;
}

