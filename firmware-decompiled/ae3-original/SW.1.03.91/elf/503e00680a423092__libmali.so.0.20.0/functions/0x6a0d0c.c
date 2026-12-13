// 功能：功能未能确认；可见将 0 写入 plVar6 偏移 1 处的操作。
// rea decompile_all
// name: FUN_006a0d0c
// address: 0x6a0d0c
// body: available
// range: 0x6a0d0c-0x6a108b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006a0d0c(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *__ptr;
  undefined8 *__ptr_00;
  undefined8 *puVar9;
  undefined8 *puVar8;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  undefined4 local_1c;
  
  if (0xffffffff < param_2) {
    FUN_00fec3b8("SmallVector capacity overflow during allocation",1);
  }
  uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
  uVar4 = uVar1 | uVar1 >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar1 = (uVar4 | uVar4 >> 0x10 | uVar1 >> 0x20) + 1;
  if (uVar1 < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < 0x100000000) {
    local_1c = (undefined4)uVar1;
    plVar5 = malloc(uVar1 * 0x298);
    if (plVar5 != (long *)0x0) goto LAB_006a0d90;
LAB_006a103c:
    FUN_00fec3b8("Allocation failed",1);
    __ptr = (undefined8 *)*param_1;
    puVar8 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x53;
    if (__ptr == puVar8) goto LAB_006a0f74;
  }
  else {
    local_1c = 0xffffffff;
    plVar5 = malloc(0x297fffffd68);
    if (plVar5 == (long *)0x0) goto LAB_006a103c;
LAB_006a0d90:
    __ptr = (undefined8 *)*param_1;
    puVar8 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x53;
    if (__ptr == puVar8) goto LAB_006a0f74;
  }
  plVar11 = plVar5 + 0x32;
  plVar12 = plVar5 + 0x22;
  plVar6 = plVar5;
  plVar3 = plVar5;
  puVar10 = __ptr;
  do {
    if (plVar6 != (long *)0x0) {
      *(undefined4 *)(plVar6 + 1) = 0;
      *plVar6 = (long)(plVar6 + 2);
      *(undefined4 *)((long)plVar6 + 0xc) = 0x1c;
      if (*(int *)(__ptr + 1) != 0) {
        FUN_0060d0cc(plVar6,__ptr);
      }
      *(undefined4 *)(plVar6 + 0x11) = 0;
      plVar6[0x10] = (long)(plVar6 + 0x12);
      *(undefined4 *)((long)plVar6 + 0x8c) = 0;
      if (*(int *)(__ptr + 0x11) != 0) {
        FUN_006a0a0c(plVar6 + 0x10,__ptr + 0x10);
      }
      *(undefined4 *)(plVar6 + 0x13) = 0;
      plVar6[0x12] = (long)(plVar6 + 0x14);
      *(undefined4 *)((long)plVar6 + 0x9c) = 0x1c;
      if (*(int *)(__ptr + 0x13) != 0) {
        FUN_0060d0cc(plVar6 + 0x12,__ptr + 0x12);
      }
      *plVar12 = (long)(plVar6 + 0x24);
      *(undefined4 *)(plVar6 + 0x23) = 0;
      *(undefined4 *)((long)plVar6 + 0x11c) = 0x1c;
      if (*(int *)(__ptr + 0x23) == 0) {
        *plVar11 = (long)(plVar6 + 0x34);
        *(undefined4 *)(plVar3 + 0x33) = 0;
        *(undefined4 *)((long)plVar3 + 0x19c) = 0x1c;
        iVar2 = *(int *)(puVar10 + 0x33);
      }
      else {
        FUN_0060d0cc(plVar12,__ptr + 0x22);
        *plVar11 = (long)(plVar6 + 0x34);
        *(undefined4 *)(plVar3 + 0x33) = 0;
        *(undefined4 *)((long)plVar3 + 0x19c) = 0x1c;
        iVar2 = *(int *)(puVar10 + 0x33);
      }
      if (iVar2 != 0) {
        FUN_0060d0cc(plVar11,__ptr + 0x32);
      }
      *(undefined4 *)(plVar3 + 0x43) = 0;
      plVar3[0x42] = (long)(plVar6 + 0x44);
      *(undefined4 *)((long)plVar3 + 0x21c) = 0x1c;
      if (*(int *)(puVar10 + 0x43) != 0) {
        FUN_0060d0cc(plVar6 + 0x42,__ptr + 0x42);
      }
      *(undefined1 *)(plVar6 + 0x52) = *(undefined1 *)(__ptr + 0x52);
      *(undefined1 *)((long)plVar6 + 0x291) = *(undefined1 *)((long)__ptr + 0x291);
      *(undefined1 *)((long)plVar6 + 0x292) = *(undefined1 *)((long)__ptr + 0x292);
    }
    __ptr = __ptr + 0x53;
    plVar6 = plVar6 + 0x53;
    plVar11 = plVar11 + 0x53;
    plVar12 = plVar12 + 0x53;
    plVar3 = plVar3 + 0x53;
    puVar10 = puVar10 + 0x53;
  } while (puVar8 != __ptr);
  __ptr = (undefined8 *)*param_1;
  puVar8 = __ptr + (ulong)*(uint *)(param_1 + 1) * 0x53;
  if (__ptr != puVar8) {
    puVar10 = puVar8 + -0x2f;
    do {
      puVar9 = puVar8 + -0x53;
      if ((undefined8 *)puVar10[0x1e] != puVar8 + -0xf) {
        free((undefined8 *)puVar10[0x1e]);
      }
      if ((undefined8 *)puVar10[0xe] != puVar8 + -0x1f) {
        free((undefined8 *)puVar10[0xe]);
      }
      if (puVar10 != (undefined8 *)puVar10[-2]) {
        free((undefined8 *)puVar10[-2]);
      }
      if ((undefined8 *)puVar8[-0x41] != puVar8 + -0x3f) {
        free((undefined8 *)puVar8[-0x41]);
      }
      __ptr_00 = (undefined8 *)puVar8[-0x43];
      puVar7 = __ptr_00 + (ulong)*(uint *)(puVar8 + -0x42) * 3;
      if (__ptr_00 != puVar7) {
        do {
          puVar7 = puVar7 + -3;
          operator_delete((void *)*puVar7);
        } while (__ptr_00 != puVar7);
        __ptr_00 = (undefined8 *)puVar8[-0x43];
      }
      if (__ptr_00 != puVar8 + -0x41) {
        free(__ptr_00);
      }
      if ((undefined8 *)*puVar9 != puVar8 + -0x51) {
        free((undefined8 *)*puVar9);
      }
      puVar10 = puVar10 + -0x53;
      puVar8 = puVar9;
    } while (puVar9 != __ptr);
    __ptr = (undefined8 *)*param_1;
  }
LAB_006a0f74:
  if (__ptr != param_1 + 2) {
    free(__ptr);
  }
  *param_1 = plVar5;
  *(undefined4 *)((long)param_1 + 0xc) = local_1c;
  return;
}

