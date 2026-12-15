// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 8 处的操作。
// rea decompile_all
// name: FUN_009eaad4
// address: 0x9eaad4
// body: available
// range: 0x9eaad4-0x9eaca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_009eaad4(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
            undefined8 *param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  
  puVar3 = operator_new(0xd8);
  *puVar3 = 0;
  puVar11 = (undefined1 *)*param_5;
  puVar12 = (undefined8 *)param_5[1];
  puVar9 = (undefined8 *)param_5[2];
  uVar6 = ((undefined8 *)*param_4)[1];
  plVar13 = (long *)param_5[3];
  puVar3[1] = *(undefined8 *)*param_4;
  puVar3[2] = uVar6;
  lVar14 = *plVar13;
  uVar10 = *puVar9;
  uVar6 = *puVar12;
  *(undefined1 *)(puVar3 + 6) = *puVar11;
  puVar3[3] = lVar14;
  puVar3[4] = uVar10;
  puVar3[5] = uVar6;
  puVar3[7] = puVar3 + 9;
  *(undefined4 *)(puVar3 + 8) = 0;
  *(undefined4 *)((long)puVar3 + 0x44) = 4;
  puVar3[0xd] = puVar3 + 0xf;
  *(undefined4 *)(puVar3 + 0xe) = 0;
  *(undefined4 *)((long)puVar3 + 0x74) = 4;
  puVar3[0x17] = 0;
  puVar3[0x18] = 0;
  *(undefined4 *)(puVar3 + 0x19) = 0;
  *(undefined4 *)((long)puVar3 + 0xcc) = 0;
  if (lVar14 != 0) {
    uVar5 = *(uint *)(lVar14 + 0x28);
    if (*(uint *)(lVar14 + 0x2c) <= uVar5) {
      FUN_00ffe354(lVar14 + 0x20,lVar14 + 0x30,0,8);
      uVar5 = *(uint *)(lVar14 + 0x28);
    }
    *(undefined8 **)(*(long *)(lVar14 + 0x20) + (ulong)uVar5 * 8) = puVar3 + 3;
    *(int *)(lVar14 + 0x28) = *(int *)(lVar14 + 0x28) + 1;
  }
  uVar7 = param_1[1];
  uVar1 = puVar3[2] + puVar3[1] * 0x1f;
  uVar8 = 0;
  if (uVar7 != 0) {
    uVar8 = uVar1 / uVar7;
  }
  lVar14 = uVar1 - uVar8 * uVar7;
  puVar4 = *(ulong **)(*param_1 + lVar14 * 8);
  if (puVar4 != (ulong *)0x0) {
    puVar4 = (ulong *)*puVar4;
    uVar8 = *(ulong *)((long)puVar4 + 0xd0);
    do {
      if (((uVar8 == uVar1) && (puVar3[1] == puVar4[1])) && (puVar3[2] == puVar4[2])) {
        if (puVar3 + 0xf != (undefined8 *)puVar3[0xd]) {
          free((undefined8 *)puVar3[0xd]);
        }
        if (puVar3 + 9 != (undefined8 *)puVar3[7]) {
          free((undefined8 *)puVar3[7]);
        }
        operator_delete(puVar3);
        auVar16._8_8_ = 0;
        auVar16._0_8_ = puVar4;
        return auVar16;
      }
      puVar4 = (ulong *)*puVar4;
      if (puVar4 == (ulong *)0x0) break;
      uVar8 = *(ulong *)((long)puVar4 + 0xd0);
      uVar2 = 0;
      if (uVar7 != 0) {
        uVar2 = uVar8 / uVar7;
      }
    } while (lVar14 == uVar8 - uVar2 * uVar7);
  }
  auVar15._0_8_ = FUN_009ea914(param_1,lVar14,uVar1,puVar3);
  auVar15._8_8_ = 1;
  return auVar15;
}

