// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_006be5d8
// address: 0x6be5d8
// body: available
// range: 0x6be5d8-0x6be85f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006be5d8(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  undefined8 uVar14;
  
  if (*(int *)(param_1 + 0x10) != 1) {
    return 0;
  }
  if (1 < *(int *)(*(long *)(param_1 + 0x18) + 0x24) - 2U) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x68) == 1) && (*(int *)(*(long *)(param_1 + 0x70) + 0x24) - 2U < 2)) {
    return 0;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  uVar14 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x68) = uVar6;
  *(undefined8 *)(param_1 + 0x70) = uVar14;
  if (param_1 + 0x28 != param_1 + 0x78) {
    lVar13 = *(long *)(param_1 + 0x28);
    if ((lVar13 == param_1 + 0x38) || (*(long *)(param_1 + 0x78) == param_1 + 0x88)) {
      if (*(uint *)(param_1 + 0x34) < *(uint *)(param_1 + 0x80)) {
        FUN_00ffe354(param_1 + 0x28,param_1 + 0x38,*(uint *)(param_1 + 0x80),0x18);
      }
      uVar12 = *(uint *)(param_1 + 0x30);
      if (*(uint *)(param_1 + 0x84) < uVar12) {
        FUN_00ffe354(param_1 + 0x78,param_1 + 0x88,uVar12,0x18);
        uVar12 = *(uint *)(param_1 + 0x30);
      }
      uVar11 = *(uint *)(param_1 + 0x80);
      uVar5 = (ulong)uVar12;
      if ((ulong)uVar11 < (ulong)uVar12) {
        uVar5 = (ulong)uVar11;
      }
      if (uVar5 != 0) {
        lVar13 = 0;
        do {
          puVar1 = (undefined8 *)(*(long *)(param_1 + 0x78) + lVar13);
          puVar2 = (undefined8 *)(*(long *)(param_1 + 0x28) + lVar13);
          lVar13 = lVar13 + 0x18;
          uVar14 = puVar1[1];
          uVar6 = *puVar2;
          uVar7 = puVar2[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar14;
          uVar14 = puVar2[2];
          puVar2[2] = puVar1[2];
          puVar1[2] = uVar14;
          *puVar1 = uVar6;
          puVar1[1] = uVar7;
        } while (lVar13 != uVar5 * 0x18);
        uVar12 = *(uint *)(param_1 + 0x30);
        uVar11 = *(uint *)(param_1 + 0x80);
      }
      if (uVar11 < uVar12) {
        pvVar3 = (void *)(*(long *)(param_1 + 0x28) + (ulong)uVar12 * 0x18);
        pvVar4 = (void *)(*(long *)(param_1 + 0x28) + uVar5 * 0x18);
        if (pvVar4 == pvVar3) {
          uVar10 = uVar11;
        }
        else {
          memcpy((void *)(*(long *)(param_1 + 0x78) + (ulong)uVar11 * 0x18),pvVar4,
                 (long)pvVar3 - (long)pvVar4);
          uVar10 = *(uint *)(param_1 + 0x80);
        }
        *(int *)(param_1 + 0x30) = (int)uVar5;
        *(uint *)(param_1 + 0x80) = (uVar12 - uVar11) + uVar10;
      }
      else {
        if (uVar11 <= uVar12) {
          return 1;
        }
        pvVar3 = (void *)(*(long *)(param_1 + 0x78) + (ulong)uVar11 * 0x18);
        pvVar4 = (void *)(*(long *)(param_1 + 0x78) + uVar5 * 0x18);
        if (pvVar4 == pvVar3) {
          uVar10 = uVar12;
        }
        else {
          memcpy((void *)(*(long *)(param_1 + 0x28) + (ulong)uVar12 * 0x18),pvVar4,
                 (long)pvVar3 - (long)pvVar4);
          uVar10 = *(uint *)(param_1 + 0x30);
        }
        *(int *)(param_1 + 0x80) = (int)uVar5;
        *(uint *)(param_1 + 0x30) = (uVar11 - uVar12) + uVar10;
      }
      return 1;
    }
    uVar8 = *(undefined4 *)(param_1 + 0x30);
    uVar9 = *(undefined4 *)(param_1 + 0x34);
    *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x78);
    *(long *)(param_1 + 0x78) = lVar13;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x80);
    *(undefined4 *)(param_1 + 0x80) = uVar8;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x84) = uVar9;
  }
  return 1;
}

