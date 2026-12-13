// 功能：功能未能确认；可见对 operator_new、operator_delete 的调用。
// rea decompile_all
// name: FUN_007fea90
// address: 0x7fea90
// body: available
// range: 0x7fea90-0x7fec9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007fea90(undefined8 *param_1,undefined4 *param_2)

{
  long *plVar1;
  ulong uVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  ulong uVar10;
  
  puVar8 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  lVar6 = (long)puVar9 - (long)puVar8;
  lVar4 = lVar6 >> 4;
  if (lVar4 * -0x3333333333333333 == 0) {
    uVar10 = 0x50;
  }
  else {
    uVar2 = lVar4 * -0x6666666666666666;
    uVar10 = 0xfffffffffffffff0;
    if (((ulong)(lVar4 * -0x3333333333333333) <= uVar2) && (uVar2 < 0x333333333333334)) {
      puVar5 = (undefined4 *)0x0;
      puVar7 = (undefined4 *)&DAT_00000050;
      uVar10 = lVar4 * 0x20;
      if (uVar2 == 0) goto LAB_007feaf8;
    }
  }
  puVar5 = operator_new(uVar10);
  puVar8 = (undefined4 *)*param_1;
  puVar9 = (undefined4 *)param_1[1];
  puVar7 = puVar5 + 0x14;
  lVar6 = (long)puVar9 - (long)puVar8;
LAB_007feaf8:
  lVar4 = (long)puVar5 + lVar6;
  if (lVar4 != 0) {
    *(undefined4 *)((long)puVar5 + lVar6) = *param_2;
    *(undefined8 *)(lVar4 + 8) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(lVar4 + 0x18) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(param_2 + 0xc);
    lVar6 = *(long *)(param_2 + 0xe);
    *(long *)(lVar4 + 0x38) = lVar6;
    if (lVar6 != 0) {
      FUN_00ef4498(lVar4 + 0x38,lVar6,2);
    }
    *(undefined4 *)(lVar4 + 0x40) = param_2[0x10];
    *(undefined4 *)(lVar4 + 0x48) = param_2[0x12];
    *(undefined4 *)(lVar4 + 0x4c) = param_2[0x13];
    puVar9 = (undefined4 *)param_1[1];
    puVar8 = (undefined4 *)*param_1;
  }
  if (puVar8 != puVar9) {
    puVar3 = puVar5;
    do {
      puVar7 = puVar3;
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = *puVar8;
        *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar8 + 2);
        *(undefined8 *)(puVar7 + 4) = *(undefined8 *)(puVar8 + 4);
        *(undefined8 *)(puVar7 + 6) = *(undefined8 *)(puVar8 + 6);
        *(undefined8 *)(puVar7 + 8) = *(undefined8 *)(puVar8 + 8);
        *(undefined8 *)(puVar7 + 10) = *(undefined8 *)(puVar8 + 10);
        *(undefined8 *)(puVar7 + 0xc) = *(undefined8 *)(puVar8 + 0xc);
        lVar4 = *(long *)(puVar8 + 0xe);
        *(long *)(puVar7 + 0xe) = lVar4;
        if (lVar4 != 0) {
          FUN_00ef4498(puVar7 + 0xe,lVar4,2);
        }
        puVar7[0x10] = puVar8[0x10];
        puVar7[0x12] = puVar8[0x12];
        puVar7[0x13] = puVar8[0x13];
      }
      puVar8 = puVar8 + 0x14;
      puVar3 = puVar7 + 0x14;
    } while (puVar8 != puVar9);
    puVar8 = (undefined4 *)*param_1;
    puVar7 = puVar7 + 0x28;
    puVar9 = (undefined4 *)param_1[1];
    if (puVar8 != puVar9) {
      do {
        plVar1 = (long *)(puVar8 + 0xe);
        puVar3 = puVar8 + 0xe;
        puVar8 = puVar8 + 0x14;
        if (*plVar1 != 0) {
          FUN_00ef1b74(puVar3,*plVar1);
        }
      } while (puVar9 != puVar8);
      puVar9 = (undefined4 *)*param_1;
    }
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = puVar5;
  param_1[1] = puVar7;
  param_1[2] = (long)puVar5 + uVar10;
  return;
}

