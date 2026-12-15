// 功能：功能未能确认；可见将 0 写入 plVar10 偏移 3 处的操作。
// rea decompile_all
// name: FUN_006c3824
// address: 0x6c3824
// body: available
// range: 0x6c3824-0x6c3a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006c3824(undefined8 *param_1)

{
  undefined1 uVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar9 = (long *)*param_1;
  uVar3 = *(uint *)(plVar9 + 4);
  if (uVar3 == 0) {
    return;
  }
  plVar10 = (long *)plVar9[2];
  if (plVar10 == (long *)0x0) {
    if ((int)plVar9[1] == 0) {
      plVar10 = operator_new(0xa20);
      lVar4 = *plVar9;
      *plVar10 = (long)&PTR_FUN_01364660;
      uVar1 = FUN_01010d5c(*(long *)(lVar4 + 0x20) + 0x2a8);
      *(undefined1 *)(plVar10 + 1) = uVar1;
      *(undefined4 *)((long)plVar10 + 0x1c) = 0x10;
      plVar10[2] = (long)(plVar10 + 4);
      *(undefined4 *)((long)plVar10 + 0x77c) = 0x10;
      *(undefined4 *)(plVar10 + 3) = 0;
      plVar10[0x74] = (long)(plVar10 + 0x76);
      *(undefined4 *)(plVar10 + 0x75) = 0;
      *(undefined4 *)((long)plVar10 + 0x3ac) = 8;
      *(undefined4 *)(plVar10 + 0xef) = 0;
      plVar10[0xee] = (long)(plVar10 + 0xf0);
      plVar10[0x130] = (long)(plVar10 + 0x132);
      *(undefined4 *)(plVar10 + 0x131) = 0;
      *(undefined4 *)((long)plVar10 + 0x98c) = 8;
      plVar2 = (long *)plVar9[2];
      plVar9[2] = (long)plVar10;
      if (plVar2 == (long *)0x0) {
        uVar3 = *(uint *)(plVar9 + 4);
      }
      else {
        (**(code **)(*plVar2 + 0x40))();
        plVar10 = (long *)plVar9[2];
        uVar3 = *(uint *)(plVar9 + 4);
      }
    }
    else {
      plVar10 = operator_new(0x198);
      *plVar10 = (long)&PTR_FUN_01364720;
      plVar10[1] = (long)(plVar10 + 3);
      *(undefined4 *)(plVar10 + 2) = 0;
      *(undefined4 *)((long)plVar10 + 0x14) = 8;
      plVar2 = (long *)plVar9[2];
      plVar9[2] = (long)plVar10;
      if (plVar2 == (long *)0x0) {
        uVar3 = *(uint *)(plVar9 + 4);
      }
      else {
        (**(code **)(*plVar2 + 0x40))(plVar2);
        plVar10 = (long *)plVar9[2];
        uVar3 = *(uint *)(plVar9 + 4);
      }
    }
  }
  puVar6 = (undefined8 *)plVar9[3];
  puVar8 = puVar6 + (ulong)uVar3 * 0x1a;
  for (; puVar6 != puVar8; puVar6 = puVar6 + 0x1a) {
    while( true ) {
      puVar5 = (undefined8 *)*puVar6;
      if (*(int *)(puVar6 + 1) != 1) break;
      puVar6 = puVar6 + 0x1a;
      local_20 = puVar5[2];
      uStack_18 = puVar5[3];
      local_10 = puVar5[4];
      uStack_8 = puVar5[5];
      local_30 = *puVar5;
      uStack_28 = puVar5[1];
      (**(code **)(*plVar10 + 8))(plVar10,&local_30);
      if (puVar8 == puVar6) goto LAB_006c3918;
    }
    local_50 = puVar5[2];
    uStack_48 = puVar5[3];
    local_40 = puVar5[4];
    uStack_38 = puVar5[5];
    local_30 = puVar5[6];
    uStack_28 = puVar5[7];
    local_20 = puVar5[8];
    uStack_18 = puVar5[9];
    local_10 = puVar5[10];
    uStack_8 = puVar5[0xb];
    local_60 = *puVar5;
    uStack_58 = puVar5[1];
    (**(code **)(*plVar10 + 0x10))(plVar10,&local_60,&local_30);
  }
LAB_006c3918:
  (**(code **)(*plVar10 + 0x18))(plVar10);
  puVar8 = (undefined8 *)plVar9[3];
  puVar6 = puVar8 + (ulong)*(uint *)(plVar9 + 4) * 0x1a;
  while (puVar8 != puVar6) {
    puVar7 = puVar6 + -0x1a;
    puVar5 = puVar6 + -0x18;
    puVar6 = puVar7;
    if ((undefined8 *)*puVar7 != puVar5) {
      free((undefined8 *)*puVar7);
    }
  }
  *(undefined4 *)(plVar9 + 4) = 0;
  return;
}

