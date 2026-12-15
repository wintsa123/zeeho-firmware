// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00ab540c
// address: 0xab540c
// body: available
// range: 0xab540c-0xab5557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ab540c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  
  puVar6 = (undefined8 *)*param_1;
  puVar1 = (undefined8 *)param_1[1];
  lVar8 = (long)puVar1 - (long)puVar6;
  lVar4 = lVar8 >> 2;
  if (lVar4 * -0x5555555555555555 == 0) {
    uVar10 = 0xc;
  }
  else {
    uVar7 = lVar4 * 0x5555555555555556;
    uVar10 = 0xfffffffffffffffc;
    if (((ulong)(lVar4 * -0x5555555555555555) <= uVar7) && (uVar7 < 0x1555555555555556)) {
      lVar9 = 0xc;
      puVar2 = (undefined8 *)0x0;
      uVar10 = lVar4 << 3;
      if (uVar7 == 0) goto LAB_00ab546c;
    }
  }
  puVar2 = operator_new(uVar10);
  puVar6 = (undefined8 *)*param_1;
  lVar9 = (long)puVar2 + 0xc;
  puVar1 = (undefined8 *)param_1[1];
  lVar8 = (long)puVar1 - (long)puVar6;
LAB_00ab546c:
  if ((long)puVar2 + lVar8 != 0) {
    *(undefined8 *)((long)puVar2 + lVar8) = *param_2;
    *(undefined4 *)((long)puVar2 + lVar8 + 8) = *(undefined4 *)(param_2 + 1);
    puVar1 = (undefined8 *)param_1[1];
    puVar6 = (undefined8 *)*param_1;
  }
  if (puVar6 != puVar1) {
    puVar3 = puVar2;
    puVar5 = puVar6;
    do {
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = *puVar5;
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar5 + 1);
      }
      puVar5 = (undefined8 *)((long)puVar5 + 0xc);
      puVar3 = (undefined8 *)((long)puVar3 + 0xc);
    } while (puVar5 != puVar1);
    uVar7 = (long)puVar1 - ((long)puVar6 + 0xc);
    puVar1 = (undefined8 *)*param_1;
    lVar9 = (long)puVar2 +
            (((uVar7 >> 2) * 0x2aaaaaaaaaaaaaab & 0x3fffffffffffffff) + 1) * 0xc + 0xc;
  }
  if (puVar1 != (undefined8 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = puVar2;
  param_1[1] = lVar9;
  param_1[2] = (long)puVar2 + uVar10;
  return;
}

