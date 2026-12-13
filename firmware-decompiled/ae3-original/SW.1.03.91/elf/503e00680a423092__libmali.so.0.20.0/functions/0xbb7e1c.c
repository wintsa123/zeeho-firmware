// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00bb7e1c
// address: 0xbb7e1c
// body: available
// range: 0xbb7e1c-0xbb7fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb7e1c(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  puVar8 = (undefined8 *)*param_1;
  puVar10 = (undefined8 *)param_1[1];
  lVar6 = (long)puVar10 - (long)puVar8;
  lVar4 = lVar6 >> 3;
  if (lVar4 * -0x30c30c30c30c30c3 == 0) {
    uVar9 = 0xa8;
  }
  else {
    uVar2 = lVar4 * -0x6186186186186186;
    uVar9 = 0xfffffffffffffff0;
    if (((ulong)(lVar4 * -0x30c30c30c30c30c3) <= uVar2) && (uVar2 < 0x186186186186187)) {
      plVar5 = (long *)0x0;
      plVar7 = (long *)&DAT_000000a8;
      uVar9 = lVar4 * 0x10;
      if (uVar2 == 0) goto LAB_00bb7e8c;
    }
  }
  plVar5 = operator_new(uVar9);
  puVar8 = (undefined8 *)*param_1;
  puVar10 = (undefined8 *)param_1[1];
  plVar7 = plVar5 + 0x15;
  lVar6 = (long)puVar10 - (long)puVar8;
LAB_00bb7e8c:
  lVar4 = (long)plVar5 + lVar6;
  if (lVar4 != 0) {
    *(long *)((long)plVar5 + lVar6) = lVar4 + 0x10;
    *(undefined4 *)(lVar4 + 8) = 0;
    *(undefined4 *)(lVar4 + 0xc) = 8;
    if (*(int *)(param_2 + 8) != 0) {
      FUN_00bb30d0(lVar4,param_2);
    }
    *(undefined8 *)(lVar4 + 0x90) = *(undefined8 *)(param_2 + 0x90);
    *(undefined8 *)(lVar4 + 0x98) = *(undefined8 *)(param_2 + 0x98);
    *(undefined4 *)(lVar4 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
    puVar10 = (undefined8 *)param_1[1];
    puVar8 = (undefined8 *)*param_1;
  }
  if (puVar10 != puVar8) {
    plVar3 = plVar5;
    do {
      plVar7 = plVar3;
      if (plVar7 != (long *)0x0) {
        *plVar7 = (long)(plVar7 + 2);
        *(undefined4 *)(plVar7 + 1) = 0;
        *(undefined4 *)((long)plVar7 + 0xc) = 8;
        if (*(int *)(puVar8 + 1) != 0) {
          FUN_00bb7d10(plVar7,puVar8);
        }
        plVar7[0x12] = puVar8[0x12];
        plVar7[0x13] = puVar8[0x13];
        *(undefined4 *)(plVar7 + 0x14) = *(undefined4 *)(puVar8 + 0x14);
      }
      puVar8 = puVar8 + 0x15;
      plVar3 = plVar7 + 0x15;
    } while (puVar10 != puVar8);
    plVar7 = plVar7 + 0x2a;
    puVar10 = (undefined8 *)param_1[1];
    puVar8 = (undefined8 *)*param_1;
    if ((undefined8 *)*param_1 != puVar10) {
      do {
        puVar1 = puVar8 + 0x15;
        if ((undefined8 *)*puVar8 != puVar8 + 2) {
          free((undefined8 *)*puVar8);
        }
        puVar8 = puVar1;
      } while (puVar10 != puVar1);
      puVar10 = (undefined8 *)*param_1;
    }
  }
  if (puVar10 != (undefined8 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = plVar5;
  param_1[1] = plVar7;
  param_1[2] = (long)plVar5 + uVar9;
  return;
}

