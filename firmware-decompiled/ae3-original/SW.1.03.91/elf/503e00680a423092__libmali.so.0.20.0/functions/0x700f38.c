// 功能：功能未能确认；可见将 1 写入 lVar5 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_00700f38
// address: 0x700f38
// body: available
// range: 0x700f38-0x70112b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00700f38(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  
  puVar9 = (undefined8 *)*param_1;
  puVar10 = (undefined8 *)param_1[1];
  lVar7 = (long)puVar10 - (long)puVar9;
  lVar5 = lVar7 >> 4;
  if (lVar5 * 0x6db6db6db6db6db7 == 0) {
    uVar11 = 0x70;
  }
  else {
    uVar3 = lVar5 * -0x2492492492492492;
    uVar11 = 0xfffffffffffffff0;
    if (((ulong)(lVar5 * 0x6db6db6db6db6db7) <= uVar3) && (uVar3 < 0x24924924924924a)) {
      plVar8 = (long *)&DAT_00000070;
      plVar6 = (long *)0x0;
      uVar11 = lVar5 << 5;
      if (uVar3 == 0) goto LAB_00700fa8;
    }
  }
  plVar6 = operator_new(uVar11);
  puVar9 = (undefined8 *)*param_1;
  puVar10 = (undefined8 *)param_1[1];
  plVar8 = plVar6 + 0xe;
  lVar7 = (long)puVar10 - (long)puVar9;
LAB_00700fa8:
  lVar5 = (long)plVar6 + lVar7;
  uVar2 = *param_2;
  if (lVar5 != 0) {
    *(long *)((long)plVar6 + lVar7) = lVar5 + 0x10;
    *(undefined4 *)(lVar5 + 0x58) = 1;
    *(undefined1 *)(lVar5 + 0x68) = 1;
    *(undefined4 *)(lVar5 + 8) = 0;
    *(long *)(lVar5 + 0x50) = lVar5 + 0x60;
    *(undefined4 *)(lVar5 + 0x60) = uVar2;
    *(undefined4 *)(lVar5 + 0xc) = 8;
    *(undefined4 *)(lVar5 + 0x5c) = 2;
    puVar10 = (undefined8 *)param_1[1];
    puVar9 = (undefined8 *)*param_1;
  }
  if (puVar9 != puVar10) {
    plVar4 = plVar6;
    do {
      plVar8 = plVar4;
      if (plVar8 != (long *)0x0) {
        *plVar8 = (long)(plVar8 + 2);
        *(undefined4 *)(plVar8 + 1) = 0;
        *(undefined4 *)((long)plVar8 + 0xc) = 8;
        if (*(int *)(puVar9 + 1) != 0) {
          FUN_00700b9c(plVar8,puVar9);
        }
        *(undefined4 *)(plVar8 + 0xb) = 0;
        *(undefined4 *)((long)plVar8 + 0x5c) = 2;
        plVar8[10] = (long)(plVar8 + 0xc);
        if (*(int *)(puVar9 + 0xb) != 0) {
          FUN_0050d3e0(plVar8 + 10,puVar9 + 10);
        }
        *(undefined1 *)(plVar8 + 0xd) = *(undefined1 *)(puVar9 + 0xd);
      }
      puVar9 = puVar9 + 0xe;
      plVar4 = plVar8 + 0xe;
    } while (puVar9 != puVar10);
    plVar8 = plVar8 + 0x1c;
    puVar10 = (undefined8 *)param_1[1];
    puVar9 = (undefined8 *)*param_1;
    if ((undefined8 *)*param_1 != puVar10) {
      do {
        if ((undefined8 *)puVar9[10] != puVar9 + 0xc) {
          free((undefined8 *)puVar9[10]);
        }
        puVar1 = puVar9 + 0xe;
        if ((undefined8 *)*puVar9 != puVar9 + 2) {
          free((undefined8 *)*puVar9);
        }
        puVar9 = puVar1;
      } while (puVar10 != puVar1);
      puVar10 = (undefined8 *)*param_1;
    }
  }
  if (puVar10 != (undefined8 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = plVar6;
  param_1[1] = plVar8;
  param_1[2] = (long)plVar6 + uVar11;
  return;
}

