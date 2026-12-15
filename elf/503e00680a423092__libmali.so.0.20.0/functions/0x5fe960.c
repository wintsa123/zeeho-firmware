// 功能：功能未能确认；可见将 0 写入 lVar6 偏移 0x968 处的操作。
// rea decompile_all
// name: FUN_005fe960
// address: 0x5fe960
// body: available
// range: 0x5fe960-0x5fecb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005fe960(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4,
                 undefined8 param_5)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 *puVar13;
  undefined8 *puVar12;
  ulong local_28;
  
  puVar10 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  lVar6 = (long)puVar9 - (long)puVar10;
  lVar3 = lVar6 >> 5;
  if (lVar3 * 0x3e88cb3c9484e2b == 0) {
    local_28 = 0x1060;
  }
  else {
    uVar2 = lVar3 * 0x7d1196792909c56;
    local_28 = 0xfffffffffffff500;
    if (((ulong)(lVar3 * 0x3e88cb3c9484e2b) <= uVar2) && (uVar2 < 0xfa232cf252139)) {
      puVar4 = (undefined8 *)0x0;
      puVar5 = (undefined8 *)0x1060;
      local_28 = lVar3 * 0x40;
      if (uVar2 == 0) goto LAB_005fe9f8;
    }
  }
  puVar4 = operator_new(local_28);
  puVar10 = (undefined8 *)*param_1;
  puVar9 = (undefined8 *)param_1[1];
  puVar5 = puVar4 + 0x20c;
  lVar6 = (long)puVar9 - (long)puVar10;
LAB_005fe9f8:
  lVar6 = (long)puVar4 + lVar6;
  if (lVar6 != 0) {
    FUN_005f944c(lVar6,param_2,param_3,*param_4,param_5);
    *(undefined4 *)(lVar6 + 0x968) = 0;
    *(undefined4 *)(lVar6 + 0xfb8) = 0;
    *(long *)(lVar6 + 0x960) = lVar6 + 0x970;
    *(undefined4 *)(lVar6 + 0x96c) = 0x28;
    *(undefined4 *)(lVar6 + 0xfbc) = 10;
    *(long *)(lVar6 + 0xfb0) = lVar6 + 0xfc0;
    puVar9 = (undefined8 *)param_1[1];
    puVar10 = (undefined8 *)*param_1;
  }
  if (puVar9 != puVar10) {
    plVar11 = puVar4 + 300;
    puVar7 = puVar4;
    puVar8 = puVar4;
    do {
      puVar5 = puVar7;
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = *puVar10;
        puVar5[1] = puVar10[1];
        FUN_005f5a08(puVar5 + 2,puVar10 + 2);
        FUN_005f5a08(puVar5 + 5,puVar10 + 5);
        FUN_005f5a08(puVar5 + 8,puVar10 + 8);
        FUN_005f5a08(puVar5 + 0xb,puVar10 + 0xb);
        uVar1 = puVar10[0xf];
        puVar5[0xe] = puVar10[0xe];
        puVar5[0xf] = uVar1;
        puVar5[0x10] = puVar10[0x10];
        puVar5[0x11] = puVar10[0x11];
        puVar5[0x12] = puVar5 + 0x14;
        *(undefined4 *)(puVar5 + 0x13) = 0;
        *(undefined4 *)((long)puVar5 + 0x9c) = 0x8c;
        if (*(int *)(puVar10 + 0x13) != 0) {
          FUN_005fd4e4(puVar5 + 0x12,puVar10 + 0x12);
        }
        *plVar11 = (long)(puVar5 + 0x12e);
        *(undefined4 *)(puVar5 + 0x12d) = 0;
        *(undefined4 *)((long)puVar5 + 0x96c) = 0x28;
        if (*(int *)(puVar10 + 0x12d) != 0) {
          FUN_005fe44c(plVar11,puVar10 + 300);
        }
        *(undefined4 *)(puVar8 + 0x1f7) = 0;
        *(undefined4 *)((long)puVar8 + 0xfbc) = 10;
        puVar8[0x1f6] = puVar5 + 0x1f8;
        if (*(int *)(puVar10 + 0x1f7) != 0) {
          FUN_005fe298(puVar5 + 0x1f6,puVar10 + 0x1f6);
        }
      }
      puVar10 = puVar10 + 0x20c;
      plVar11 = plVar11 + 0x20c;
      puVar7 = puVar5 + 0x20c;
      puVar8 = puVar8 + 0x20c;
    } while (puVar10 != puVar9);
    puVar10 = (undefined8 *)*param_1;
    puVar9 = (undefined8 *)param_1[1];
    puVar5 = puVar5 + 0x418;
    if (puVar10 != puVar9) {
      puVar8 = puVar10 + 0x1f8;
      puVar7 = puVar10 + 0x12e;
      do {
        if (puVar8 != (undefined8 *)puVar8[-2]) {
          free((undefined8 *)puVar8[-2]);
        }
        __ptr = (undefined8 *)puVar7[-2];
        puVar12 = __ptr + (ulong)*(uint *)(puVar7 + -1) * 5;
        if (__ptr != __ptr + (ulong)*(uint *)(puVar7 + -1) * 5) {
          do {
            puVar13 = puVar12 + -5;
            if ((undefined8 *)*puVar13 != puVar12 + -3) {
              free((undefined8 *)*puVar13);
            }
            puVar12 = puVar13;
          } while (__ptr != puVar13);
          __ptr = (undefined8 *)puVar7[-2];
        }
        if (puVar7 != __ptr) {
          free(__ptr);
        }
        if ((undefined8 *)puVar10[0x12] != puVar10 + 0x14) {
          free((undefined8 *)puVar10[0x12]);
        }
        puVar8 = puVar8 + 0x20c;
        puVar7 = puVar7 + 0x20c;
        free((void *)puVar10[0xb]);
        free((void *)puVar10[8]);
        free((void *)puVar10[5]);
        puVar12 = puVar10 + 2;
        puVar10 = puVar10 + 0x20c;
        free((void *)*puVar12);
      } while (puVar9 != puVar10);
      puVar9 = (undefined8 *)*param_1;
    }
  }
  if (puVar9 != (undefined8 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar4;
  param_1[1] = puVar5;
  param_1[2] = (long)puVar4 + local_28;
  return;
}

