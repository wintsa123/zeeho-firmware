// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00d71350
// address: 0xd71350
// body: available
// range: 0xd71350-0xd7151b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d71350(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  
  puVar9 = (ulong *)*param_1;
  puVar11 = (ulong *)param_1[1];
  lVar4 = (long)puVar11 - (long)puVar9;
  uVar7 = lVar4 >> 5;
  if (uVar7 == 0) {
    uVar10 = 0x20;
  }
  else {
    uVar2 = uVar7 * 2;
    uVar10 = 0xffffffffffffffe0;
    if ((uVar7 <= uVar2) && (uVar2 < 0x800000000000000)) {
      uVar10 = uVar7 << 6;
      puVar8 = (undefined8 *)&DAT_00000020;
      puVar5 = (undefined8 *)0x0;
      if (uVar2 == 0) goto LAB_00d713b0;
    }
  }
  puVar5 = operator_new(uVar10);
  puVar9 = (ulong *)*param_1;
  puVar11 = (ulong *)param_1[1];
  puVar8 = puVar5 + 4;
  lVar4 = (long)puVar11 - (long)puVar9;
LAB_00d713b0:
  lVar1 = (long)puVar5 + lVar4;
  if (lVar1 != 0) {
    lVar6 = *param_2;
    *(undefined8 *)((long)puVar5 + lVar4) = 6;
    *(undefined8 *)(lVar1 + 8) = 0;
    *(long *)(lVar1 + 0x10) = lVar6;
    if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
      FUN_00f0ea28(lVar1);
    }
    *(undefined8 *)(lVar1 + 0x18) = *param_3;
    puVar11 = (ulong *)param_1[1];
    puVar9 = (ulong *)*param_1;
  }
  if (puVar9 != puVar11) {
    puVar3 = puVar5;
    do {
      puVar8 = puVar3;
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 6;
        puVar8[1] = 0;
        uVar7 = puVar9[2];
        puVar8[2] = uVar7;
        if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
          FUN_00f0e9ec(puVar8,*puVar9 & 0xfffffffffffffff8);
        }
        puVar8[3] = puVar9[3];
      }
      puVar9 = puVar9 + 4;
      puVar3 = puVar8 + 4;
    } while (puVar9 != puVar11);
    puVar9 = (ulong *)*param_1;
    puVar8 = puVar8 + 8;
    puVar11 = (ulong *)param_1[1];
    if (puVar9 != puVar11) {
      do {
        uVar7 = puVar9[2];
        if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
          FUN_00f0f6e0(puVar9);
        }
        puVar9 = puVar9 + 4;
      } while (puVar11 != puVar9);
      puVar11 = (ulong *)*param_1;
    }
  }
  if (puVar11 != (ulong *)0x0) {
    operator_delete(puVar11);
  }
  *param_1 = puVar5;
  param_1[1] = puVar8;
  param_1[2] = (long)puVar5 + uVar10;
  return;
}

