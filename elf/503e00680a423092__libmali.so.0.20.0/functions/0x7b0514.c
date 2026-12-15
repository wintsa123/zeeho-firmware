// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 1 处的操作。
// rea decompile_all
// name: FUN_007b0514
// address: 0x7b0514
// body: available
// range: 0x7b0514-0x7b0737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_007b0514(long param_1)

{
  code *pcVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar8 = 0;
  plVar7 = *(long **)(*(long *)(param_1 + 0x88) + 0x10);
  lVar2 = *plVar7;
  if (*(code **)(lVar2 + 0x28) != (code *)&LAB_005bb2fc) {
    uVar8 = (**(code **)(lVar2 + 0x28))(plVar7);
    lVar2 = *plVar7;
  }
  uVar9 = 0;
  if (*(code **)(lVar2 + 0x70) != (code *)&LAB_005bb30c) {
    uVar9 = (**(code **)(lVar2 + 0x70))(plVar7);
  }
  puVar3 = operator_new(0xb0);
  puVar3[7] = *(undefined8 *)(param_1 + 0x88);
  *(undefined1 *)((long)puVar3 + 0x2d) = 1;
  puVar3[8] = uVar8;
  *(undefined4 *)(puVar3 + 1) = 0;
  *(undefined1 *)((long)puVar3 + 0xc) = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  *(undefined4 *)(puVar3 + 5) = 0;
  *(undefined1 *)((long)puVar3 + 0x2c) = 0;
  puVar3[9] = uVar9;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  puVar3[0x11] = 0;
  *puVar3 = &PTR_LAB_013a40f0;
  puVar3[0x12] = 0;
  puVar3[0x13] = 0;
  puVar3[0x14] = 0;
  puVar3[0x15] = puVar3;
  puVar4 = operator_new(0x3d0);
  lVar2 = *(long *)(param_1 + 0x88);
  FUN_007ba5b8(puVar4,lVar2);
  *(undefined1 *)(puVar4 + 0x59) = 0;
  puVar4[99] = puVar4 + 0x65;
  *puVar4 = &PTR_FUN_013a4190;
  *(undefined4 *)((long)puVar4 + 0x324) = 4;
  puVar4[0x5a] = puVar3;
  puVar4[0x5b] = 0;
  puVar4[0x5c] = 0;
  puVar4[0x5d] = 0;
  *(undefined4 *)(puVar4 + 0x5f) = 0;
  puVar4[0x61] = 0;
  puVar4[0x62] = 0;
  *(undefined4 *)(puVar4 + 100) = 0;
  *(undefined4 *)(puVar4 + 0x6b) = 0;
  puVar4[0x69] = 0;
  *(undefined4 *)(puVar4 + 0x6a) = 0;
  *(undefined4 *)((long)puVar4 + 0x354) = 0;
  FUN_00ae1d48(puVar4 + 0x6c,puVar4 + 6,0);
  *(undefined4 *)(puVar4 + 0x79) = 0;
  puVar4[0x77] = 0;
  *(undefined4 *)(puVar4 + 0x78) = 0;
  *(undefined4 *)((long)puVar4 + 0x3c4) = 0;
  plVar7 = *(long **)(lVar2 + 0x10);
  if ((DAT_013e5a70 != '\0') || (*(char *)(puVar4 + 0x59) == '\0')) {
    puVar5 = operator_new(0x10);
    *(undefined4 *)(puVar5 + 1) = 0;
    *puVar5 = &PTR_FUN_01385b70;
    puVar4[0x5e] = puVar5;
    puVar3[0xb] = puVar4;
    return puVar4;
  }
  if (*(code **)(*plVar7 + 0x28) == (code *)&LAB_005bb2fc) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0x7b06dc);
    (*pcVar1)();
  }
  plVar6 = (long *)(**(code **)(*plVar7 + 0x28))(plVar7);
  uVar8 = (**(code **)(*plVar6 + 0x2d0))(plVar6,plVar7,puVar4);
  puVar4[0x5e] = uVar8;
  puVar3[0xb] = puVar4;
  return puVar4;
}

