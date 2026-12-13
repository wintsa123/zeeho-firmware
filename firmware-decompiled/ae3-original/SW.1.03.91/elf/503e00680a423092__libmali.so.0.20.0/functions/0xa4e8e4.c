// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_00a4e8e4
// address: 0xa4e8e4
// body: available
// range: 0xa4e8e4-0xa4eb6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4e8e4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined3 uStack_b;
  undefined5 local_8;
  
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 != (undefined8 *)param_1[2]) {
    if (puVar8 == (undefined8 *)0x0) {
      lVar10 = 0;
    }
    else {
      *puVar8 = puVar8[-5];
      puVar8[1] = puVar8[-4];
      puVar8[2] = puVar8[-3];
      puVar8[3] = puVar8[-2];
      puVar8[4] = puVar8[-1];
      lVar10 = param_1[1];
    }
    puVar9 = (undefined8 *)(lVar10 + -0x28);
    param_1[1] = lVar10 + 0x28;
    puVar8 = puVar9;
    puVar5 = puVar9;
    if (0 < ((long)puVar9 - (long)param_2 >> 3) * -0x3333333333333333) {
      do {
        puVar6 = puVar8 + -5;
        uVar1 = puVar8[-4];
        *puVar5 = *puVar6;
        puVar5[1] = uVar1;
        uVar1 = puVar8[-2];
        puVar5[2] = puVar8[-3];
        puVar5[3] = uVar1;
        *(undefined8 *)((long)puVar5 + 0x1d) = *(undefined8 *)((long)puVar8 + -0xb);
        puVar8 = puVar6;
        puVar5 = puVar5 + -5;
      } while (puVar6 != (undefined8 *)((long)puVar9 - ((long)puVar9 - (long)param_2)));
    }
    local_8 = (undefined5)param_3[4];
    uVar2 = param_3[3];
    uVar1 = *param_3;
    uVar3 = param_3[1];
    uStack_b = (undefined3)((ulong)uVar2 >> 0x28);
    param_2[2] = param_3[2];
    param_2[3] = uVar2;
    *param_2 = uVar1;
    param_2[1] = uVar3;
    *(ulong *)((long)param_2 + 0x1d) = CONCAT53(local_8,uStack_b);
    return;
  }
  lVar12 = *param_1;
  lVar10 = (long)puVar8 - lVar12 >> 3;
  if (lVar10 * -0x3333333333333333 == 0) {
    lVar12 = (long)param_2 - lVar12;
    uVar11 = 0x28;
  }
  else {
    uVar4 = lVar10 * -0x6666666666666666;
    if ((uVar4 < (ulong)(lVar10 * -0x3333333333333333)) || (0x666666666666666 < uVar4)) {
      lVar12 = (long)param_2 - lVar12;
      uVar11 = 0xfffffffffffffff0;
    }
    else {
      lVar12 = (long)param_2 - lVar12;
      puVar8 = (undefined8 *)&DAT_00000028;
      puVar5 = (undefined8 *)0x0;
      uVar11 = lVar10 * 0x10;
      if (uVar4 == 0) goto LAB_00a4ea04;
    }
  }
  puVar5 = operator_new(uVar11);
  puVar8 = puVar5 + 5;
LAB_00a4ea04:
  puVar9 = (undefined8 *)((long)puVar5 + lVar12);
  if (puVar9 != (undefined8 *)0x0) {
    uVar1 = param_3[1];
    *puVar9 = *param_3;
    puVar9[1] = uVar1;
    uVar1 = param_3[3];
    puVar9[2] = param_3[2];
    puVar9[3] = uVar1;
    puVar9[4] = param_3[4];
  }
  puVar9 = (undefined8 *)*param_1;
  if (param_2 != puVar9) {
    puVar6 = puVar5;
    puVar8 = puVar9;
    do {
      if (puVar6 != (undefined8 *)0x0) {
        uVar1 = puVar8[1];
        *puVar6 = *puVar8;
        puVar6[1] = uVar1;
        uVar1 = puVar8[3];
        puVar6[2] = puVar8[2];
        puVar6[3] = uVar1;
        puVar6[4] = puVar8[4];
      }
      puVar8 = puVar8 + 5;
      puVar6 = puVar6 + 5;
    } while (param_2 != puVar8);
    puVar8 = puVar5 + (((ulong)((long)param_2 - (long)(puVar9 + 5)) >> 3) * 0xccccccccccccccd &
                      0x1fffffffffffffff) * 5 + 10;
  }
  puVar9 = (undefined8 *)param_1[1];
  if (param_2 != puVar9) {
    puVar7 = puVar8;
    puVar6 = param_2;
    do {
      if (puVar7 != (undefined8 *)0x0) {
        uVar1 = puVar6[1];
        *puVar7 = *puVar6;
        puVar7[1] = uVar1;
        uVar1 = puVar6[3];
        puVar7[2] = puVar6[2];
        puVar7[3] = uVar1;
        puVar7[4] = puVar6[4];
      }
      puVar6 = puVar6 + 5;
      puVar7 = puVar7 + 5;
    } while (puVar9 != puVar6);
    puVar8 = puVar8 + (((ulong)((long)puVar9 - (long)(param_2 + 5)) >> 3) * 0xccccccccccccccd &
                      0x1fffffffffffffff) * 5 + 5;
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar8;
  param_1[2] = (long)puVar5 + uVar11;
  return;
}

