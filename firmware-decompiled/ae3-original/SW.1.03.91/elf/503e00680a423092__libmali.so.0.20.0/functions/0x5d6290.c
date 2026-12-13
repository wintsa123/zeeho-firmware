// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 1 处的操作。
// rea decompile_all
// name: FUN_005d6290
// address: 0x5d6290
// body: available
// range: 0x5d6290-0x5d637b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_005d6290(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  
  lVar6 = param_2 - param_1 >> 6;
  if (0 < lVar6) {
    puVar5 = (undefined8 *)((param_3 - (param_2 - param_1)) + -0x28);
    puVar2 = (undefined8 *)(param_2 + -0x28);
    puVar4 = (undefined8 *)(param_3 + -0x28);
LAB_005d62f8:
    do {
      puVar4[-3] = puVar2[-3];
      if (*(char *)(puVar2 + -1) == '\0') {
        if (*(char *)(puVar4 + -1) != '\0') {
          *(undefined1 *)(puVar4 + -1) = 0;
        }
LAB_005d62c4:
        if (*(char *)(puVar2 + 1) != '\0') goto LAB_005d6320;
LAB_005d62cc:
        if (*(char *)(puVar4 + 1) != '\0') {
          *(undefined1 *)(puVar4 + 1) = 0;
        }
      }
      else {
        if (*(char *)(puVar4 + -1) == '\0') {
          puVar4[-2] = puVar2[-2];
          *(undefined1 *)(puVar4 + -1) = 1;
          goto LAB_005d62c4;
        }
        puVar4[-2] = puVar2[-2];
        if (*(char *)(puVar2 + 1) == '\0') goto LAB_005d62cc;
LAB_005d6320:
        if (*(char *)(puVar4 + 1) != '\0') {
          puVar3 = puVar4 + -8;
          *puVar4 = *puVar2;
          uVar1 = puVar2[3];
          puVar4[2] = puVar2[2];
          puVar4[3] = uVar1;
          *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar2 + 4);
          puVar2 = puVar2 + -8;
          puVar4 = puVar3;
          if (puVar3 == puVar5) break;
          goto LAB_005d62f8;
        }
        *puVar4 = *puVar2;
        *(undefined1 *)(puVar4 + 1) = 1;
      }
      puVar3 = puVar4 + -8;
      uVar1 = puVar2[3];
      puVar4[2] = puVar2[2];
      puVar4[3] = uVar1;
      *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(puVar2 + 4);
      puVar2 = puVar2 + -8;
      puVar4 = puVar3;
    } while (puVar3 != puVar5);
    param_3 = param_3 + lVar6 * -0x40;
  }
  return param_3;
}

