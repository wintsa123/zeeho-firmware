// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00d00954
// address: 0xd00954
// body: available
// range: 0xd00954-0xd00abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d00954(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar4 = (undefined8 *)*param_2;
  puVar6 = (undefined8 *)param_2[1];
  lVar2 = (long)puVar6 - (long)puVar4;
  puVar5 = puVar4;
  if (lVar2 >> 6 < 1) {
LAB_00d009f4:
    lVar2 = lVar2 >> 4;
    puVar3 = puVar6;
    if (lVar2 == 2) {
LAB_00d00a70:
      puVar4 = puVar5;
      if (param_1 == puVar5[1]) goto LAB_00d00a18;
      puVar5 = puVar5 + 2;
    }
    else {
      if (lVar2 == 3) {
        puVar4 = puVar5;
        if (param_1 == puVar5[1]) goto LAB_00d00a18;
        puVar5 = puVar5 + 2;
        goto LAB_00d00a70;
      }
      if (lVar2 != 1) goto LAB_00d00a50;
    }
    puVar4 = puVar5;
    if (param_1 != puVar5[1]) goto LAB_00d00a50;
  }
  else if (puVar4[1] != param_1) {
    if (param_1 == puVar4[3]) {
      puVar4 = puVar4 + 2;
    }
    else if (param_1 == puVar4[5]) {
      puVar4 = puVar4 + 4;
    }
    else {
      puVar5 = puVar4 + (lVar2 >> 6) * 8;
      puVar3 = puVar4;
      if (param_1 != puVar4[7]) {
        while (puVar4 = puVar3 + 8, puVar4 != puVar5) {
          if (param_1 == puVar3[9]) goto LAB_00d00a18;
          if (param_1 == puVar3[0xb]) {
            puVar4 = puVar3 + 10;
            goto LAB_00d00a18;
          }
          if (param_1 == puVar3[0xd]) {
            puVar4 = puVar3 + 0xc;
            goto LAB_00d00a18;
          }
          if (param_1 == puVar3[0xf]) {
            puVar4 = puVar3 + 0xe;
            goto LAB_00d00a18;
          }
          puVar3 = puVar4;
        }
        lVar2 = (long)puVar6 - (long)puVar5;
        goto LAB_00d009f4;
      }
      puVar4 = puVar4 + 6;
    }
  }
LAB_00d00a18:
  if (puVar6 == puVar4) {
    return;
  }
  puVar5 = puVar4 + 2;
  puVar3 = puVar4;
  if (puVar6 != puVar5) {
    do {
      puVar3 = puVar4;
      if (puVar5[1] != param_1) {
        uVar1 = puVar5[1];
        puVar3 = puVar4 + 2;
        *puVar4 = *puVar5;
        puVar4[1] = uVar1;
      }
      puVar5 = puVar5 + 2;
      puVar4 = puVar3;
    } while (puVar6 != puVar5);
    puVar6 = (undefined8 *)param_2[1];
  }
LAB_00d00a50:
  if (puVar6 != puVar3) {
    param_2[1] = puVar3;
  }
  return;
}

