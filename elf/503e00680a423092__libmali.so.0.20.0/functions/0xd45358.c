// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00d45358
// address: 0xd45358
// body: available
// range: 0xd45358-0xd4553b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d45358(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  size_t __size;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  
  uVar7 = (ulong)*(uint *)(param_1 + 1);
  if (*(uint *)(param_1 + 1) < *(uint *)((long)param_1 + 0xc)) {
    puVar10 = (undefined8 *)*param_1;
  }
  else {
    uVar1 = (ulong)*(uint *)((long)param_1 + 0xc) + 2;
    uVar3 = uVar1 | uVar1 >> 1;
    uVar3 = uVar3 | uVar3 >> 2;
    uVar3 = uVar3 | uVar3 >> 4;
    uVar3 = uVar3 | uVar3 >> 8;
    uVar1 = (uVar3 | uVar3 >> 0x10 | uVar1 >> 0x20) + 1;
    if (uVar1 < 0x100000000) {
      __size = uVar1 * 0x20;
      uVar9 = (undefined4)uVar1;
    }
    else {
      uVar9 = 0xffffffff;
      __size = 0x1fffffffe0;
    }
    puVar10 = malloc(__size);
    if (puVar10 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar7 = (ulong)*(uint *)(param_1 + 1);
    }
    puVar4 = (undefined8 *)*param_1;
    puVar8 = puVar4 + uVar7 * 4;
    if (puVar4 != puVar8) {
      puVar5 = puVar10;
      do {
        if (puVar5 != (undefined8 *)0x0) {
          *puVar5 = *puVar4;
          *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar4 + 1);
          *(undefined4 *)((long)puVar5 + 0xc) = *(undefined4 *)((long)puVar4 + 0xc);
          *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(puVar4 + 3);
          puVar5[2] = puVar4[2];
          *(undefined4 *)(puVar4 + 3) = 0;
        }
        puVar4 = puVar4 + 4;
        puVar5 = puVar5 + 4;
      } while (puVar8 != puVar4);
      puVar4 = (undefined8 *)*param_1;
      puVar8 = puVar4 + (ulong)*(uint *)(param_1 + 1) * 4;
      if (puVar4 != puVar4 + (ulong)*(uint *)(param_1 + 1) * 4) {
        do {
          puVar5 = puVar8 + -4;
          if ((0x40 < *(uint *)(puVar8 + -1)) && ((void *)puVar8[-2] != (void *)0x0)) {
            operator_delete__((void *)puVar8[-2]);
          }
          puVar8 = puVar5;
        } while (puVar5 != puVar4);
        puVar4 = (undefined8 *)*param_1;
      }
    }
    if (puVar4 != param_1 + 2) {
      free(puVar4);
    }
    uVar7 = (ulong)*(uint *)(param_1 + 1);
    *param_1 = puVar10;
    *(undefined4 *)((long)param_1 + 0xc) = uVar9;
  }
  iVar6 = (int)uVar7;
  puVar4 = puVar10 + uVar7 * 4;
  if (puVar4 != (undefined8 *)0x0) {
    puVar10[uVar7 * 4] = *param_2;
    *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)((long)puVar4 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
    uVar2 = *(uint *)(param_2 + 3);
    *(uint *)(puVar4 + 3) = uVar2;
    if (0x40 < uVar2) {
      FUN_00fd8bd8();
      *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
      return;
    }
    puVar4[2] = param_2[2];
    iVar6 = *(int *)(param_1 + 1);
  }
  *(int *)(param_1 + 1) = iVar6 + 1;
  return;
}

