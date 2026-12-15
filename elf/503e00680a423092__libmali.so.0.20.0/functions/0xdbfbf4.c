// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00dbfbf4
// address: 0xdbfbf4
// body: available
// range: 0xdbfbf4-0xdbfdab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dbfbf4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  
  puVar7 = (undefined8 *)param_1[1];
  if (puVar7 != (undefined8 *)param_1[2]) {
    if (puVar7 == (undefined8 *)0x0) {
      lVar9 = 0;
    }
    else {
      *puVar7 = puVar7[-2];
      puVar7[1] = puVar7[-1];
      lVar9 = param_1[1];
    }
    puVar8 = (undefined8 *)(lVar9 + -0x10);
    param_1[1] = lVar9 + 0x10;
    puVar7 = puVar8;
    puVar4 = puVar8;
    if (0xf < (long)puVar8 - (long)param_2) {
      do {
        puVar5 = puVar7 + -2;
        uVar1 = puVar7[-1];
        *puVar4 = *puVar5;
        puVar4[1] = uVar1;
        puVar7 = puVar5;
        puVar4 = puVar4 + -2;
      } while (puVar5 != (undefined8 *)((long)puVar8 - ((long)puVar8 - (long)param_2)));
    }
    uVar1 = param_3[1];
    *param_2 = *param_3;
    param_2[1] = uVar1;
    return;
  }
  lVar9 = *param_1;
  uVar3 = (long)puVar7 - lVar9 >> 4;
  if (uVar3 == 0) {
    lVar9 = (long)param_2 - lVar9;
    uVar3 = 0x10;
  }
  else {
    uVar2 = uVar3 * 2;
    if ((uVar2 < uVar3) || (0xfffffffffffffff < uVar2)) {
      lVar9 = (long)param_2 - lVar9;
      uVar3 = 0xfffffffffffffff0;
    }
    else {
      uVar3 = uVar3 << 5;
      lVar9 = (long)param_2 - lVar9;
      puVar7 = (undefined8 *)&DAT_00000010;
      puVar4 = (undefined8 *)0x0;
      if (uVar2 == 0) goto LAB_00dbfcb0;
    }
  }
  puVar4 = operator_new(uVar3);
  puVar7 = puVar4 + 2;
LAB_00dbfcb0:
  puVar8 = (undefined8 *)((long)puVar4 + lVar9);
  if (puVar8 != (undefined8 *)0x0) {
    uVar1 = param_3[1];
    *puVar8 = *param_3;
    puVar8[1] = uVar1;
  }
  puVar8 = (undefined8 *)*param_1;
  if (param_2 != puVar8) {
    puVar5 = puVar4;
    puVar7 = puVar8;
    do {
      if (puVar5 != (undefined8 *)0x0) {
        uVar1 = puVar7[1];
        *puVar5 = *puVar7;
        puVar5[1] = uVar1;
      }
      puVar7 = puVar7 + 2;
      puVar5 = puVar5 + 2;
    } while (param_2 != puVar7);
    puVar7 = (undefined8 *)
             ((long)puVar4 + ((long)param_2 - (long)(puVar8 + 2) & 0xfffffffffffffff0U) + 0x20);
  }
  puVar8 = (undefined8 *)param_1[1];
  if (param_2 != puVar8) {
    puVar6 = puVar7;
    puVar5 = param_2;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        uVar1 = puVar5[1];
        *puVar6 = *puVar5;
        puVar6[1] = uVar1;
      }
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 2;
    } while (puVar8 != puVar5);
    puVar7 = (undefined8 *)
             ((long)puVar7 + ((long)puVar8 - (long)(param_2 + 2) & 0xfffffffffffffff0U) + 0x10);
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar7;
  param_1[2] = (long)puVar4 + uVar3;
  return;
}

