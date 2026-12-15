// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 7 处的操作。
// rea decompile_all
// name: FUN_009ea50c
// address: 0x9ea50c
// body: available
// range: 0x9ea50c-0x9ea6af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_009ea50c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
            undefined8 *param_5)

{
  ulong uVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  puVar3 = operator_new(200);
  *puVar3 = 0;
  puVar6 = (undefined1 *)*param_5;
  puVar8 = (undefined8 *)param_5[2];
  plVar11 = (long *)param_5[3];
  uVar5 = *(ulong *)*param_4;
  puVar3[1] = uVar5;
  lVar12 = *plVar11;
  uVar9 = *puVar8;
  *(undefined1 *)(puVar3 + 5) = *puVar6;
  puVar3[2] = lVar12;
  puVar3[3] = uVar9;
  puVar3[4] = 0;
  puVar3[6] = puVar3 + 8;
  *(undefined4 *)(puVar3 + 7) = 0;
  *(undefined4 *)((long)puVar3 + 0x3c) = 4;
  puVar3[0xc] = puVar3 + 0xe;
  *(undefined4 *)(puVar3 + 0xd) = 0;
  *(undefined4 *)((long)puVar3 + 0x6c) = 4;
  puVar3[0x16] = 0;
  puVar3[0x17] = 0;
  *(undefined4 *)(puVar3 + 0x18) = 0;
  *(undefined4 *)((long)puVar3 + 0xc4) = 0;
  if (lVar12 != 0) {
    uVar2 = *(uint *)(lVar12 + 0x28);
    if (*(uint *)(lVar12 + 0x2c) <= uVar2) {
      FUN_00ffe354(lVar12 + 0x20,lVar12 + 0x30,0,8);
      uVar2 = *(uint *)(lVar12 + 0x28);
    }
    *(undefined8 **)(*(long *)(lVar12 + 0x20) + (ulong)uVar2 * 8) = puVar3 + 2;
    *(int *)(lVar12 + 0x28) = *(int *)(lVar12 + 0x28) + 1;
    uVar5 = puVar3[1];
  }
  uVar7 = param_1[1];
  uVar10 = 0;
  if (uVar7 != 0) {
    uVar10 = uVar5 / uVar7;
  }
  lVar12 = uVar5 - uVar10 * uVar7;
  puVar4 = *(ulong **)(*param_1 + lVar12 * 8);
  if (puVar4 != (ulong *)0x0) {
    puVar4 = (ulong *)*puVar4;
    uVar10 = *(ulong *)((long)puVar4 + 8);
    do {
      if (uVar10 == uVar5) {
        if (puVar3 + 0xe != (undefined8 *)puVar3[0xc]) {
          free((undefined8 *)puVar3[0xc]);
        }
        if (puVar3 + 8 != (undefined8 *)puVar3[6]) {
          free((undefined8 *)puVar3[6]);
        }
        operator_delete(puVar3);
        auVar14._8_8_ = 0;
        auVar14._0_8_ = puVar4;
        return auVar14;
      }
      puVar4 = (ulong *)*puVar4;
      if (puVar4 == (ulong *)0x0) break;
      uVar10 = *(ulong *)((long)puVar4 + 8);
      uVar1 = 0;
      if (uVar7 != 0) {
        uVar1 = uVar10 / uVar7;
      }
    } while (lVar12 == uVar10 - uVar1 * uVar7);
  }
  auVar13._0_8_ = FUN_009ea358(param_1,lVar12,uVar5,puVar3);
  auVar13._8_8_ = 1;
  return auVar13;
}

