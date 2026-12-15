// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00801be0
// address: 0x801be0
// body: available
// range: 0x801be0-0x801e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00801be0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  
  puVar8 = (undefined8 *)*param_1;
  puVar10 = (undefined8 *)param_1[1];
  lVar7 = (long)puVar10 - (long)puVar8;
  lVar5 = lVar7 >> 4;
  if (lVar5 * -0x3333333333333333 == 0) {
    uVar11 = 0x50;
  }
  else {
    uVar3 = lVar5 * -0x6666666666666666;
    uVar11 = 0xfffffffffffffff0;
    if (((ulong)(lVar5 * -0x3333333333333333) <= uVar3) && (uVar3 < 0x333333333333334)) {
      puVar6 = (undefined8 *)0x0;
      puVar9 = (undefined8 *)&DAT_00000050;
      uVar11 = lVar5 * 0x20;
      if (uVar3 == 0) goto LAB_00801c4c;
    }
  }
  puVar6 = operator_new(uVar11);
  puVar8 = (undefined8 *)*param_1;
  puVar10 = (undefined8 *)param_1[1];
  puVar9 = puVar6 + 10;
  lVar7 = (long)puVar10 - (long)puVar8;
LAB_00801c4c:
  lVar5 = (long)puVar6 + lVar7;
  if (lVar5 != 0) {
    *(undefined4 *)(lVar5 + 8) = *(undefined4 *)(param_2 + 1);
    *(undefined8 *)((long)puVar6 + lVar7) = *param_2;
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined4 *)(lVar5 + 0x18) = *(undefined4 *)(param_2 + 3);
    *(undefined8 *)(lVar5 + 0x10) = param_2[2];
    *(undefined4 *)(param_2 + 3) = 0;
    *(undefined8 *)(lVar5 + 0x20) = param_2[4];
    *(undefined8 *)(lVar5 + 0x28) = param_2[5];
    *(undefined1 *)(lVar5 + 0x30) = *(undefined1 *)(param_2 + 6);
    uVar1 = param_3[1];
    *(undefined8 *)(lVar5 + 0x38) = *param_3;
    *(undefined8 *)(lVar5 + 0x40) = uVar1;
    *(undefined8 *)(lVar5 + 0x48) = param_3[2];
    puVar10 = (undefined8 *)param_1[1];
    puVar8 = (undefined8 *)*param_1;
  }
  if (puVar10 != puVar8) {
    puVar4 = puVar6;
    do {
      puVar9 = puVar4;
      if (puVar9 != (undefined8 *)0x0) {
        uVar2 = *(uint *)(puVar8 + 1);
        *(uint *)(puVar9 + 1) = uVar2;
        if (uVar2 < 0x41) {
          *puVar9 = *puVar8;
        }
        else {
          FUN_00fd8bd8(puVar9,puVar8);
        }
        uVar2 = *(uint *)(puVar8 + 3);
        *(uint *)(puVar9 + 3) = uVar2;
        if (uVar2 < 0x41) {
          puVar9[2] = puVar8[2];
        }
        else {
          FUN_00fd8bd8(puVar9 + 2,puVar8 + 2);
        }
        puVar9[4] = puVar8[4];
        puVar9[5] = puVar8[5];
        *(undefined1 *)(puVar9 + 6) = *(undefined1 *)(puVar8 + 6);
        uVar1 = puVar8[8];
        puVar9[7] = puVar8[7];
        puVar9[8] = uVar1;
        puVar9[9] = puVar8[9];
      }
      puVar8 = puVar8 + 10;
      puVar4 = puVar9 + 10;
    } while (puVar8 != puVar10);
    puVar8 = (undefined8 *)*param_1;
    puVar9 = puVar9 + 0x14;
    puVar10 = (undefined8 *)param_1[1];
    if (puVar8 != puVar10) {
      do {
        if ((0x40 < *(uint *)(puVar8 + 3)) && ((void *)puVar8[2] != (void *)0x0)) {
          operator_delete__((void *)puVar8[2]);
        }
        if ((0x40 < *(uint *)(puVar8 + 1)) && ((void *)*puVar8 != (void *)0x0)) {
          operator_delete__((void *)*puVar8);
        }
        puVar8 = puVar8 + 10;
      } while (puVar10 != puVar8);
      puVar10 = (undefined8 *)*param_1;
    }
  }
  if (puVar10 != (undefined8 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = puVar6;
  param_1[1] = puVar9;
  param_1[2] = (long)puVar6 + uVar11;
  return;
}

