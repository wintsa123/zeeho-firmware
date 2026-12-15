// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_0096d824
// address: 0x96d824
// body: available
// range: 0x96d824-0x96d9cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096d824(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  puVar7 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  lVar5 = (long)puVar9 - (long)puVar7;
  uVar3 = lVar5 >> 5;
  if (uVar3 == 0) {
    uVar10 = 0x20;
  }
  else {
    uVar2 = uVar3 * 2;
    uVar10 = 0xffffffffffffffe0;
    if ((uVar3 <= uVar2) && (uVar2 < 0x800000000000000)) {
      uVar10 = uVar3 << 6;
      puVar11 = (undefined8 *)&DAT_00000020;
      puVar4 = (undefined8 *)0x0;
      if (uVar2 == 0) goto LAB_0096d87c;
    }
  }
  puVar4 = operator_new(uVar10);
  puVar9 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)*param_1;
  puVar11 = puVar4 + 4;
  lVar5 = (long)puVar9 - (long)puVar7;
LAB_0096d87c:
  lVar1 = (long)puVar4 + lVar5;
  if (lVar1 != 0) {
    *(undefined8 *)((long)puVar4 + lVar5) = *param_2;
    *(undefined8 *)(lVar1 + 0x10) = 0;
    *(undefined8 *)(lVar1 + 0x18) = 0;
    *(undefined8 *)(lVar1 + 8) = 0;
    *(undefined8 *)(lVar1 + 8) = param_2[1];
    param_2[1] = 0;
    uVar6 = *(undefined8 *)(lVar1 + 0x10);
    *(undefined8 *)(lVar1 + 0x10) = param_2[2];
    param_2[2] = uVar6;
    uVar6 = *(undefined8 *)(lVar1 + 0x18);
    *(undefined8 *)(lVar1 + 0x18) = param_2[3];
    param_2[3] = uVar6;
    puVar9 = (undefined8 *)param_1[1];
    puVar7 = (undefined8 *)*param_1;
  }
  if (puVar9 != puVar7) {
    puVar8 = puVar4;
    puVar11 = puVar7;
    do {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = *puVar11;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[1] = 0;
        puVar8[1] = puVar11[1];
        puVar11[1] = 0;
        uVar6 = puVar8[2];
        puVar8[2] = puVar11[2];
        puVar11[2] = uVar6;
        uVar6 = puVar8[3];
        puVar8[3] = puVar11[3];
        puVar11[3] = uVar6;
      }
      puVar11 = puVar11 + 4;
      puVar8 = puVar8 + 4;
    } while (puVar9 != puVar11);
    puVar8 = (undefined8 *)*param_1;
    uVar3 = (long)puVar9 - (long)(puVar7 + 4);
    puVar9 = (undefined8 *)param_1[1];
    puVar11 = (undefined8 *)((long)puVar4 + (uVar3 & 0xffffffffffffffe0) + 0x40);
    if (puVar8 != puVar9) {
      do {
        puVar7 = puVar8 + 1;
        puVar8 = puVar8 + 4;
        if ((void *)*puVar7 != (void *)0x0) {
          operator_delete((void *)*puVar7);
        }
      } while (puVar9 != puVar8);
      puVar9 = (undefined8 *)*param_1;
    }
  }
  if (puVar9 != (undefined8 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar4;
  param_1[1] = puVar11;
  param_1[2] = (long)puVar4 + uVar10;
  return;
}

