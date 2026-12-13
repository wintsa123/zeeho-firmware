// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00f02080
// address: 0xf02080
// body: available
// range: 0xf02080-0xf021cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f02080(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  void *pvVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  puVar6 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  lVar2 = (long)puVar9 - (long)puVar6;
  uVar5 = lVar2 >> 3;
  if (uVar5 == 0) {
    uVar10 = 8;
  }
  else {
    uVar1 = uVar5 * 2;
    uVar10 = 0xfffffffffffffff8;
    if ((uVar5 <= uVar1) && (uVar1 < 0x2000000000000000)) {
      uVar10 = uVar5 << 4;
      puVar11 = (undefined8 *)&DAT_00000008;
      puVar3 = (undefined8 *)0x0;
      if (uVar1 == 0) goto LAB_00f020d8;
    }
  }
  puVar3 = operator_new(uVar10);
  puVar9 = (undefined8 *)param_1[1];
  puVar6 = (undefined8 *)*param_1;
  puVar11 = puVar3 + 1;
  lVar2 = (long)puVar9 - (long)puVar6;
LAB_00f020d8:
  if ((long)puVar3 + lVar2 != 0) {
    uVar4 = *param_2;
    *param_2 = 0;
    *(undefined8 *)((long)puVar3 + lVar2) = uVar4;
    puVar9 = (undefined8 *)param_1[1];
    puVar6 = (undefined8 *)*param_1;
  }
  if (puVar6 != puVar9) {
    puVar11 = puVar6;
    puVar7 = puVar3;
    do {
      if (puVar7 != (undefined8 *)0x0) {
        uVar4 = *puVar11;
        *puVar11 = 0;
        *puVar7 = uVar4;
      }
      puVar11 = puVar11 + 1;
      puVar7 = puVar7 + 1;
    } while (puVar11 != puVar9);
    puVar7 = (undefined8 *)*param_1;
    uVar5 = (long)puVar9 - (long)(puVar6 + 1);
    puVar9 = (undefined8 *)param_1[1];
    puVar11 = (undefined8 *)((long)puVar3 + (uVar5 & 0xfffffffffffffff8) + 0x10);
    if (puVar7 != puVar9) {
      do {
        pvVar8 = (void *)*puVar7;
        puVar7 = puVar7 + 1;
        if (pvVar8 != (void *)0x0) {
          if (*(void **)((long)pvVar8 + 0x38) != (void *)0x0) {
            operator_delete(*(void **)((long)pvVar8 + 0x38));
          }
          operator_delete(pvVar8);
        }
      } while (puVar9 != puVar7);
      puVar9 = (undefined8 *)*param_1;
    }
  }
  if (puVar9 != (undefined8 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar3;
  param_1[1] = puVar11;
  param_1[2] = (long)puVar3 + uVar10;
  return;
}

