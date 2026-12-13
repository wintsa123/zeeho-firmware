// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_009bb29c
// address: 0x9bb29c
// body: available
// range: 0x9bb29c-0x9bb59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009bb29c(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  long *plVar3;
  void *pvVar4;
  undefined8 *puVar5;
  long *plVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  *param_1 = &PTR_FUN_013a5af0;
  if (*(uint *)(param_1 + 0x5a) == 0) {
LAB_009bb310:
    plVar6 = (long *)param_1[0x58];
  }
  else {
    plVar3 = (long *)param_1[0x58];
    plVar6 = plVar3 + (ulong)*(uint *)(param_1 + 0x5a) * 0x13;
    if (plVar3 != plVar6) {
      do {
        if (((*plVar3 != -8) && (*plVar3 != -0x10)) && ((long *)plVar3[1] != plVar3 + 3)) {
          free((long *)plVar3[1]);
        }
        plVar3 = plVar3 + 0x13;
      } while (plVar6 != plVar3);
      goto LAB_009bb310;
    }
  }
  operator_delete(plVar6);
  operator_delete((void *)param_1[0x55]);
  FUN_009bb13c(param_1 + 0x4f,param_1[0x51]);
  if ((undefined8 *)param_1[0x4b] != param_1 + 0x4d) {
    free((undefined8 *)param_1[0x4b]);
  }
  pvVar4 = (void *)param_1[0x48];
  pvVar7 = (void *)param_1[0x49];
  if (pvVar4 != pvVar7) {
    do {
      puVar8 = (undefined8 *)((long)pvVar4 + 8);
      pvVar1 = (void *)((long)pvVar4 + 0x18);
      pvVar4 = (void *)((long)pvVar4 + 0x218);
      if ((void *)*puVar8 != pvVar1) {
        free((void *)*puVar8);
      }
    } while (pvVar7 != pvVar4);
    pvVar7 = (void *)param_1[0x48];
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  operator_delete((void *)param_1[0x45]);
  operator_delete((void *)param_1[0x42]);
  if ((void *)param_1[0x2e] != (void *)param_1[0x2f]) {
    free((void *)param_1[0x2f]);
  }
  operator_delete((void *)param_1[0x2b]);
  if ((void *)param_1[0x17] != (void *)param_1[0x18]) {
    free((void *)param_1[0x18]);
  }
  if (*(char *)(param_1 + 0x15) == '\0') goto LAB_009bb3cc;
  if (*(uint *)(param_1 + 0x14) == 0) {
LAB_009bb590:
    plVar6 = (long *)param_1[0x12];
  }
  else {
    plVar3 = (long *)param_1[0x12];
    plVar6 = plVar3 + (ulong)*(uint *)(param_1 + 0x14) * 2;
    if (plVar3 != plVar6) {
      do {
        if (((*plVar3 != -4) && (*plVar3 != -8)) && (plVar3[1] != 0)) {
          FUN_00ef1b74(plVar3 + 1,plVar3[1]);
        }
        plVar3 = plVar3 + 2;
      } while (plVar6 != plVar3);
      goto LAB_009bb590;
    }
  }
  operator_delete(plVar6);
LAB_009bb3cc:
  if (*(int *)(param_1 + 0x11) != 0) {
    FUN_009b6f18(param_1 + 0xf);
  }
  operator_delete((void *)param_1[0xf]);
  puVar8 = (undefined8 *)param_1[0xd];
  if (puVar8 == (undefined8 *)0x0) {
    pvVar4 = (void *)param_1[0xc];
  }
  else {
    if ((void *)puVar8[0x1b] != (void *)puVar8[0x1c]) {
      free((void *)puVar8[0x1c]);
    }
    if ((void *)puVar8[7] != (void *)puVar8[8]) {
      free((void *)puVar8[8]);
    }
    operator_delete((void *)puVar8[3]);
    if (*(int *)(puVar8 + 2) == 0) {
      operator_delete((void *)*puVar8);
      operator_delete(puVar8);
      pvVar4 = (void *)param_1[0xc];
    }
    else {
      local_40 = 0;
      local_30 = 0;
      local_38 = 0xfffffffffffffff8;
      local_18 = 0;
      local_8 = 0;
      local_10 = 0xfffffffffffffff0;
      local_48 = 2;
      local_20 = 2;
      local_28 = &PTR_LAB_013a5a90;
      puVar5 = (undefined8 *)*puVar8;
      puVar2 = puVar5 + (ulong)*(uint *)(puVar8 + 2) * 5;
      for (; puVar5 != puVar2; puVar5 = puVar5 + 5) {
        *puVar5 = &PTR_LAB_01395280;
        FUN_0066f890(puVar5 + 1);
      }
      local_28 = &PTR_LAB_01395280;
      FUN_0066f890(&local_20);
      FUN_0066f890(&local_48);
      operator_delete((void *)*puVar8);
      operator_delete(puVar8);
      pvVar4 = (void *)param_1[0xc];
    }
  }
  if (pvVar4 != (void *)0x0) {
    FUN_00d4bfe0(pvVar4);
    operator_delete(pvVar4);
  }
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  return;
}

