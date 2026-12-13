// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x14c 处的操作。
// rea decompile_all
// name: FUN_00eb5458
// address: 0xeb5458
// body: available
// range: 0xeb5458-0xeb568b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00eb5458(long param_1)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  void *pvVar8;
  long *plVar9;
  undefined8 *puVar10;
  
  plVar2 = *(long **)(param_1 + 0x140);
  if (plVar2 == *(long **)(param_1 + 0x138)) {
    plVar6 = plVar2 + *(uint *)(param_1 + 0x14c);
    plVar5 = plVar6;
    plVar9 = plVar6;
    if (plVar2 != plVar6) {
      plVar5 = plVar2;
      if (*plVar2 + 2U < 2) goto LAB_00eb5654;
LAB_00eb5644:
      plVar9 = plVar2 + *(uint *)(param_1 + 0x14c);
    }
  }
  else {
    plVar6 = plVar2 + *(uint *)(param_1 + 0x148);
    plVar5 = plVar6;
    plVar9 = plVar6;
    if (plVar2 != plVar6) {
      plVar5 = plVar2;
      if (*plVar2 + 2U < 2) {
LAB_00eb5654:
        do {
          plVar5 = plVar5 + 1;
          if (plVar6 == plVar5) break;
        } while (*plVar5 + 2U < 2);
        if (plVar2 == *(long **)(param_1 + 0x138)) goto LAB_00eb5644;
      }
      else {
      }
      plVar9 = plVar2 + *(uint *)(param_1 + 0x148);
    }
  }
joined_r0x00eb54b0:
  if (plVar9 != plVar5) {
    pvVar8 = (void *)*plVar5;
    FUN_00e7e274(pvVar8);
    FUN_00eb4de8(param_1,pvVar8);
    if (pvVar8 != (void *)0x0) {
      FUN_00e7d3e8(pvVar8);
      operator_delete(pvVar8);
    }
    do {
      plVar5 = plVar5 + 1;
      if (plVar6 == plVar5) break;
    } while (*plVar5 + 2U < 2);
    goto joined_r0x00eb54b0;
  }
  if (*(void **)(param_1 + 0x138) != *(void **)(param_1 + 0x140)) {
    uVar1 = *(uint *)(param_1 + 0x148);
    if (((uint)((*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x150)) * 4) < uVar1) &&
       (0x20 < uVar1)) {
      FUN_00ffdc60(param_1 + 0x138);
      puVar10 = *(undefined8 **)(param_1 + 0x198);
      puVar7 = *(undefined8 **)(param_1 + 0x1a0);
      if (puVar10 != puVar7) goto LAB_00eb5594;
      goto LAB_00eb5554;
    }
    memset(*(void **)(param_1 + 0x140),-1,(ulong)uVar1 << 3);
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  puVar10 = *(undefined8 **)(param_1 + 0x198);
  puVar7 = *(undefined8 **)(param_1 + 0x1a0);
  if (puVar10 != puVar7) {
LAB_00eb5594:
    puVar4 = puVar10;
    do {
      *puVar4 = &PTR_LAB_013aa890;
      if ((code *)puVar4[7] != (code *)0x0) {
        (*(code *)puVar4[7])(puVar4 + 5,puVar4 + 5,3);
      }
      lVar3 = puVar4[3];
      *puVar4 = &PTR_LAB_01395280;
      if ((lVar3 != 0 && lVar3 != -8) && (lVar3 != -0x10)) {
        FUN_00f0f6e0(puVar4 + 1);
      }
      puVar4 = puVar4 + 9;
    } while (puVar7 != puVar4);
    *(undefined8 **)(param_1 + 0x1a0) = puVar10;
    return 1;
  }
LAB_00eb5554:
  *(undefined8 **)(param_1 + 0x1a0) = puVar10;
  return 1;
}

