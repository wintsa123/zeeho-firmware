// 功能：功能未能确认；可见对 operator_new 的调用。
// rea decompile_all
// name: FUN_00d559f8
// address: 0xd559f8
// body: available
// range: 0xd559f8-0xd55bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d559f8(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  ulong uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined8 *puVar18;
  
  lVar9 = *(long *)(param_2 + 0x28);
  lVar2 = *(long *)(param_2 + 0x48);
  lVar11 = *(long *)(param_2 + 0x38);
  lVar8 = *(long *)(param_2 + 0x30);
  lVar10 = *(long *)(param_2 + 0x20);
  lVar12 = *(long *)(param_2 + 0x10);
  *param_1 = 0;
  param_1[2] = 0;
  uVar1 = (lVar8 - lVar11 >> 3) + ((lVar2 - lVar9 >> 3) + -1) * 0x40 + (lVar10 - lVar12 >> 3);
  param_1[3] = 0;
  uVar17 = uVar1 >> 6;
  param_1[4] = 0;
  param_1[5] = 0;
  uVar4 = uVar17 + 3;
  param_1[6] = 0;
  if (uVar4 < 8) {
    uVar4 = 8;
  }
  param_1[7] = 0;
  param_1[8] = 0;
  lVar2 = uVar17 + 1;
  param_1[9] = 0;
  param_1[1] = uVar4;
  pvVar3 = operator_new(uVar4 << 3);
  *param_1 = pvVar3;
  uVar4 = (ulong)(param_1[1] - lVar2) >> 1;
  puVar18 = (undefined8 *)((long)pvVar3 + uVar4 * 8);
  puVar15 = puVar18 + lVar2;
  for (puVar16 = puVar18; puVar16 < puVar15; puVar16 = puVar16 + 1) {
    pvVar5 = operator_new(0x200);
    *puVar16 = pvVar5;
  }
  param_1[5] = puVar18;
  puVar6 = *(undefined8 **)((long)pvVar3 + uVar4 * 8);
  param_1[3] = puVar6;
  puVar16 = puVar6 + 0x40;
  param_1[4] = puVar16;
  param_1[9] = puVar15 + -1;
  lVar2 = puVar15[-1];
  param_1[7] = lVar2;
  param_1[8] = lVar2 + 0x200;
  param_1[2] = puVar6;
  param_1[6] = lVar2 + (uVar1 & 0x3f) * 8;
  lVar2 = *(long *)(param_2 + 0x28);
  puVar15 = *(undefined8 **)(param_2 + 0x20);
  lVar8 = (*(long *)(param_2 + 0x30) - *(long *)(param_2 + 0x38) >> 3) +
          ((*(long *)(param_2 + 0x48) - lVar2 >> 3) + -1) * 0x40 +
          ((long)puVar15 - (long)*(undefined8 **)(param_2 + 0x10) >> 3);
  puVar13 = *(undefined8 **)(param_2 + 0x10);
  if (0 < lVar8) {
    do {
      puVar14 = puVar13 + 1;
      puVar7 = puVar6 + 1;
      *puVar6 = *puVar13;
      if (puVar14 == puVar15) {
        puVar14 = *(undefined8 **)(lVar2 + 8);
        lVar2 = lVar2 + 8;
        puVar15 = puVar14 + 0x40;
      }
      if (puVar7 == puVar16) {
        puVar7 = (undefined8 *)puVar18[1];
        puVar18 = puVar18 + 1;
        puVar16 = puVar7 + 0x40;
      }
      lVar8 = lVar8 + -1;
      puVar6 = puVar7;
      puVar13 = puVar14;
    } while (lVar8 != 0);
  }
  return;
}

