// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00a06a68
// address: 0xa06a68
// body: available
// range: 0xa06a68-0xa06c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a06a68(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  
  if (param_1 == param_2) {
    return;
  }
  plVar13 = (long *)*param_1;
  if ((plVar13 != param_1 + 2) && ((long *)*param_2 != param_2 + 2)) {
    *param_1 = *param_2;
    *param_2 = (long)plVar13;
    lVar14 = param_1[1];
    *(int *)(param_1 + 1) = (int)param_2[1];
    *(int *)(param_2 + 1) = (int)lVar14;
    uVar8 = *(undefined4 *)((long)param_1 + 0xc);
    *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)((long)param_2 + 0xc) = uVar8;
    return;
  }
  if (*(uint *)((long)param_1 + 0xc) < *(uint *)(param_2 + 1)) {
    FUN_00ffe354(param_1,param_1 + 2,*(uint *)(param_2 + 1),0x18);
    uVar11 = *(uint *)(param_1 + 1);
    if (uVar11 <= *(uint *)((long)param_2 + 0xc)) goto LAB_00a06afc;
  }
  else {
    uVar11 = *(uint *)(param_1 + 1);
    if (uVar11 <= *(uint *)((long)param_2 + 0xc)) goto LAB_00a06afc;
  }
  FUN_00ffe354(param_2,param_2 + 2,uVar11,0x18);
  uVar11 = *(uint *)(param_1 + 1);
LAB_00a06afc:
  uVar12 = *(uint *)(param_2 + 1);
  uVar5 = (ulong)uVar11;
  if ((ulong)uVar12 < (ulong)uVar11) {
    uVar5 = (ulong)uVar12;
  }
  if (uVar5 != 0) {
    lVar14 = 0;
    do {
      puVar1 = (undefined8 *)(*param_2 + lVar14);
      puVar2 = (undefined8 *)(*param_1 + lVar14);
      lVar14 = lVar14 + 0x18;
      uVar15 = puVar1[1];
      uVar6 = *puVar2;
      uVar7 = puVar2[1];
      *puVar2 = *puVar1;
      puVar2[1] = uVar15;
      uVar15 = puVar2[2];
      puVar2[2] = puVar1[2];
      puVar1[2] = uVar15;
      *puVar1 = uVar6;
      puVar1[1] = uVar7;
    } while (lVar14 != uVar5 * 0x18);
    uVar11 = *(uint *)(param_1 + 1);
    uVar12 = *(uint *)(param_2 + 1);
  }
  if (uVar12 < uVar11) {
    pvVar3 = (void *)(*param_1 + uVar5 * 0x18);
    pvVar4 = (void *)(*param_1 + (ulong)uVar11 * 0x18);
    iVar9 = uVar11 - uVar12;
    if (pvVar3 != pvVar4) {
      memcpy((void *)(*param_2 + (ulong)uVar12 * 0x18),pvVar3,(long)pvVar4 - (long)pvVar3);
      uVar12 = *(uint *)(param_2 + 1);
    }
    *(uint *)(param_2 + 1) = iVar9 + uVar12;
    *(int *)(param_1 + 1) = (int)uVar5;
    return;
  }
  if (uVar12 == uVar11) {
    return;
  }
  pvVar3 = (void *)(*param_2 + uVar5 * 0x18);
  pvVar4 = (void *)(*param_2 + (ulong)uVar12 * 0x18);
  if (pvVar3 == pvVar4) {
    uVar10 = uVar11;
  }
  else {
    memcpy((void *)(*param_1 + (ulong)uVar11 * 0x18),pvVar3,(long)pvVar4 - (long)pvVar3);
    uVar10 = *(uint *)(param_1 + 1);
  }
  *(uint *)(param_1 + 1) = (uVar12 - uVar11) + uVar10;
  *(int *)(param_2 + 1) = (int)uVar5;
  return;
}

