// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x70 处的操作。
// rea decompile_all
// name: FUN_00a07274
// address: 0xa07274
// body: available
// range: 0xa07274-0xa0764f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a07274(long param_1,long param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  void *__s;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  code *pcVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  
  *(long *)(param_1 + 0x70) = param_2;
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x28);
  pcVar10 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar10 == (code *)&LAB_005bb30c) {
    uVar2 = 0;
  }
  else {
    uVar2 = (*pcVar10)();
    param_2 = *(long *)(param_1 + 0x70);
  }
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  uVar2 = 0;
  pcVar10 = *(code **)(**(long **)(param_2 + 0x10) + 0x28);
  if (pcVar10 != (code *)&LAB_005bb2fc) {
    uVar2 = (*pcVar10)();
  }
  puVar3 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x88) = uVar2;
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar7 = (undefined8 *)puVar3[1];
    if (puVar7 == (undefined8 *)puVar3[2]) goto LAB_00a07334;
    if ((undefined *)*puVar7 != &DAT_013f4188) {
      do {
        puVar7 = puVar7 + 2;
        if ((undefined8 *)puVar3[2] == puVar7) goto LAB_00a07334;
      } while ((undefined *)*puVar7 != &DAT_013f4188);
    }
    plVar4 = (long *)puVar7[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013f4188);
  }
  lVar5 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013f4188);
  puVar3 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(lVar5 + 0x28);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar7 = (undefined8 *)puVar3[1];
    if (puVar7 == (undefined8 *)puVar3[2]) goto LAB_00a07334;
    if ((undefined *)*puVar7 != &DAT_013edba9) {
      do {
        puVar7 = puVar7 + 2;
        if ((undefined8 *)puVar3[2] == puVar7) goto LAB_00a07334;
      } while ((undefined *)*puVar7 != &DAT_013edba9);
    }
    plVar4 = (long *)puVar7[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013edba9);
  }
  uVar2 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013edba9);
  *(undefined8 *)(param_1 + 0x98) = uVar2;
  puVar3 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar3 == (code *)&LAB_005ce910) {
    puVar7 = (undefined8 *)puVar3[1];
    if (puVar7 == (undefined8 *)puVar3[2]) {
LAB_00a07334:
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1000,0xa07340);
      (*pcVar10)();
    }
    if ((undefined *)*puVar7 != &DAT_013eac10) {
      do {
        puVar7 = puVar7 + 2;
        if ((undefined8 *)puVar3[2] == puVar7) goto LAB_00a07334;
      } while ((undefined *)*puVar7 != &DAT_013eac10);
    }
    plVar4 = (long *)puVar7[1];
  }
  else {
    plVar4 = (long *)(**(code **)*puVar3)(puVar3,&DAT_013eac10);
  }
  uVar2 = (**(code **)(*plVar4 + 0x60))(plVar4,&DAT_013eac10);
  *(undefined8 *)(param_1 + 0xa0) = uVar2;
  if (*(long *)(param_1 + 0xa8) == 0) {
    __s = operator_new(0x290);
    memset(__s,0,0x290);
    *(long *)((long)__s + 0x80) = (long)__s + 0x90;
    *(long *)((long)__s + 0x58) = (long)__s + 0x68;
    *(undefined4 *)((long)__s + 0x8c) = 0x10;
    *(void **)(param_1 + 0xa8) = __s;
  }
  uVar8 = (ulong)*(uint *)(param_1 + 0x120);
  uVar1 = *(uint *)(*(long *)(param_1 + 0x78) + 0x20);
  uVar13 = (ulong)uVar1;
  if (uVar8 <= uVar13) {
    if (uVar13 <= uVar8) goto LAB_00a07470;
    if (*(uint *)(param_1 + 0x124) < uVar13) {
      FUN_00ffe354(param_1 + 0x118,param_1 + 0x128,uVar13,8);
      uVar8 = (ulong)*(uint *)(param_1 + 0x120);
    }
    lVar5 = *(long *)(param_1 + 0x118);
    uVar2 = *(undefined8 *)(param_1 + 0x128);
    puVar3 = (undefined8 *)(lVar5 + uVar13 * 8);
    puVar7 = (undefined8 *)(lVar5 + uVar8 * 8);
    if (puVar7 == puVar3) goto LAB_00a075a8;
    puVar9 = puVar7 + 1;
    uVar11 = (ulong)puVar7 >> 3 & 1;
    uVar6 = (ulong)((long)puVar3 - (long)puVar9) >> 3;
    uVar13 = uVar6 + 1;
    uVar12 = uVar13;
    if (uVar11 < uVar13) {
      uVar12 = uVar11;
    }
    if (uVar13 < 7) {
      uVar12 = uVar13;
LAB_00a07500:
      *(undefined8 *)(lVar5 + uVar8 * 8) = uVar2;
      if (uVar12 != 1) {
        puVar7[1] = uVar2;
        puVar9 = puVar7 + 2;
        if (uVar12 != 2) {
          puVar7[2] = uVar2;
          puVar9 = puVar7 + 3;
          if (uVar12 != 3) {
            puVar7[3] = uVar2;
            puVar9 = puVar7 + 4;
            if (uVar12 != 4) {
              puVar7[4] = uVar2;
              puVar9 = puVar7 + 5;
              if (uVar12 == 6) {
                puVar7[5] = uVar2;
                puVar9 = puVar7 + 6;
              }
            }
          }
        }
      }
      puVar7 = puVar9;
      if (uVar13 == uVar12) goto LAB_00a075a8;
    }
    else if (uVar12 != 0) goto LAB_00a07500;
    uVar11 = ((uVar13 - uVar12) - 2 >> 1) + 1;
    if (uVar12 != uVar6) {
      uVar6 = 0;
      puVar3 = (undefined8 *)(lVar5 + (uVar12 + uVar8) * 8);
      do {
        puVar3[1] = uVar2;
        *puVar3 = uVar2;
        uVar6 = uVar6 + 1;
        puVar3 = puVar3 + 2;
      } while (uVar6 < uVar11);
      puVar7 = puVar7 + uVar11 * 2;
      if (uVar11 * 2 == uVar13 - uVar12) goto LAB_00a075a8;
    }
    *puVar7 = uVar2;
  }
LAB_00a075a8:
  *(uint *)(param_1 + 0x120) = uVar1;
LAB_00a07470:
  FUN_00a02948(param_1);
  FUN_00a06da0(param_1);
  FUN_00a01934(param_1);
  return 1;
}

