// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00ed0ec4
// address: 0xed0ec4
// body: available
// range: 0xed0ec4-0xed10c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ed0ec4(undefined8 *param_1,ulong param_2,char param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  size_t __n;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  
  uVar9 = (ulong)*(uint *)((long)param_1 + 0x14);
  bVar2 = *(byte *)((long)param_1 + 0x17) & 0x40;
  if (bVar2 == 0) {
    uVar8 = uVar9 & 0xfffffff;
    uVar4 = param_2 & 0xffffffff;
    puVar6 = param_1 + uVar8 * -3 + uVar4 * 3 + 3;
    puVar11 = param_1 + uVar8 * -3 + uVar4 * 3;
    uVar15 = param_1[uVar8 * -3 + uVar4 * 3];
    puVar14 = param_1;
  }
  else {
    lVar10 = param_1[-1];
    lVar7 = (param_2 & 0xffffffff) * 0x18;
    uVar15 = *(undefined8 *)(lVar10 + lVar7);
    puVar6 = (undefined8 *)(lVar10 + lVar7 + 0x18);
    puVar11 = (undefined8 *)(lVar10 + lVar7);
    puVar14 = (undefined8 *)(lVar10 + (uVar9 & 0xfffffff) * 0x18);
  }
  if (0 < ((long)puVar14 - (long)puVar6 >> 3) * -0x5555555555555555) {
    puVar12 = puVar11;
    puVar13 = puVar6;
    do {
      puVar1 = puVar12 + 3;
      FUN_00780f44(puVar12,*puVar13);
      puVar12 = puVar1;
      puVar13 = puVar13 + 3;
    } while (puVar1 != (undefined8 *)((long)puVar11 + ((long)puVar14 - (long)puVar6)));
    uVar9 = (ulong)*(uint *)((long)param_1 + 0x14);
    bVar2 = *(byte *)((long)param_1 + 0x17) & 0x40;
  }
  uVar9 = uVar9 & 0xfffffff;
  if (bVar2 == 0) {
    puVar6 = param_1 + uVar9 * -3;
  }
  else {
    puVar6 = (undefined8 *)param_1[-1];
  }
  uVar8 = (ulong)*(uint *)(param_1 + 7);
  __n = (long)puVar6 +
        ((uVar9 * 8 + uVar8 * 0x18 + 8) - (long)(puVar6 + uVar8 * 3 + (param_2 & 0xffffffff) + 2));
  if ((long)__n >> 3 != 0) {
    memmove(puVar6 + uVar8 * 3 + (param_2 & 0xffffffff) + 1,
            puVar6 + uVar8 * 3 + (param_2 & 0xffffffff) + 2,__n);
    bVar2 = *(byte *)((long)param_1 + 0x17) & 0x40;
    uVar9 = (ulong)*(uint *)((long)param_1 + 0x14) & 0xfffffff;
  }
  if (bVar2 == 0) {
    puVar6 = param_1 + uVar9 * -3;
  }
  else {
    puVar6 = (undefined8 *)param_1[-1];
  }
  if (puVar6[uVar9 * 3 + -3] != 0) {
    uVar8 = puVar6[uVar9 * 3 + -1];
    *(undefined8 *)(uVar8 & 0xfffffffffffffffc) = puVar6[uVar9 * 3 + -2];
    lVar7 = puVar6[uVar9 * 3 + -2];
    if (lVar7 != 0) {
      *(ulong *)(lVar7 + 0x10) = *(ulong *)(lVar7 + 0x10) & 3 | uVar8 & 0xfffffffffffffffc;
    }
  }
  puVar6[uVar9 * 3 + -3] = 0;
  uVar3 = (*(uint *)((long)param_1 + 0x14) & 0xfffffff) - 1 & 0xfffffff;
  *(uint *)((long)param_1 + 0x14) = *(uint *)((long)param_1 + 0x14) & 0xf0000000 | uVar3;
  if ((uVar3 == 0) && (param_3 != '\0')) {
    uVar5 = FUN_00e939c8(*param_1);
    FUN_00f11284(param_1,uVar5);
    FUN_00ecdbac(param_1);
  }
  return uVar15;
}

