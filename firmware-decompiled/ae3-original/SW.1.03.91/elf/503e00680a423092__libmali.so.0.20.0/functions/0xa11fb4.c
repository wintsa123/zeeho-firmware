// 功能：功能未能确认；可见对 operator_new__、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00a11fb4
// address: 0xa11fb4
// body: available
// range: 0xa11fb4-0xa1222f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a11fb4(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  ulong *puVar4;
  ulong *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  code *pcVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  uVar6 = 0;
  pcVar8 = *(code **)(**(long **)(param_2 + 0x10) + 0x70);
  if (pcVar8 != (code *)&LAB_005bb30c) {
    uVar6 = (*pcVar8)(*(long **)(param_2 + 0x10));
  }
  puVar2 = *(undefined8 **)(param_1 + 8);
  *(undefined8 *)(param_1 + 0x70) = uVar6;
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar2[1];
    if (puVar9 == (undefined8 *)puVar2[2]) goto LAB_00a1204c;
    if ((undefined *)*puVar9 != &DAT_013e9919) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar2[2] == puVar9) goto LAB_00a1204c;
      } while ((undefined *)*puVar9 != &DAT_013e9919);
    }
    plVar3 = (long *)puVar9[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013e9919);
  }
  uVar6 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013e9919);
  *(undefined8 *)(param_1 + 0x78) = uVar6;
  puVar2 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar2 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar2[1];
    if (puVar9 == (undefined8 *)puVar2[2]) {
LAB_00a1204c:
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1000,0xa12058);
      (*pcVar8)();
    }
    if ((undefined *)*puVar9 != &DAT_013f10e0) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar2[2] == puVar9) goto LAB_00a1204c;
      } while ((undefined *)*puVar9 != &DAT_013f10e0);
    }
    plVar3 = (long *)puVar9[1];
  }
  else {
    plVar3 = (long *)(**(code **)*puVar2)(puVar2,&DAT_013f10e0);
  }
  uVar6 = (**(code **)(*plVar3 + 0x60))(plVar3,&DAT_013f10e0);
  *(undefined8 *)(param_1 + 0x80) = uVar6;
  uVar1 = *(uint *)(*(long *)(param_1 + 0x70) + 0x2c);
  if (uVar1 != *(uint *)(param_1 + 0x100)) {
    uVar10 = (ulong)uVar1;
    puVar4 = operator_new__((ulong)uVar1 * 0xb0 + 8);
    *puVar4 = uVar10;
    uVar7 = 0;
    puVar5 = puVar4 + 7;
    if (uVar10 != 0) {
      do {
        uVar7 = uVar7 + 1;
        puVar5[-6] = 0;
        puVar5[-5] = 0;
        puVar5[-3] = 0;
        puVar5[-2] = (ulong)puVar5;
        *(undefined4 *)(puVar5 + -1) = 0;
        *(undefined4 *)((long)puVar5 + -4) = 4;
        puVar5[8] = (ulong)(puVar5 + 10);
        *(undefined4 *)(puVar5 + 9) = 0;
        *(undefined4 *)((long)puVar5 + 0x4c) = 4;
        *(undefined1 *)(puVar5 + 0xe) = 0;
        *(undefined1 *)((long)puVar5 + 0x71) = 0;
        *(undefined4 *)((long)puVar5 + 0x74) = 0;
        *(undefined4 *)(puVar5 + 0xf) = 0;
        puVar5 = puVar5 + 0x16;
      } while (uVar10 != uVar7);
    }
    lVar13 = *(long *)(param_1 + 0x110);
    *(ulong **)(param_1 + 0x110) = puVar4 + 1;
    if (lVar13 != 0) {
      lVar11 = lVar13 + *(long *)(lVar13 + -8) * 0xb0;
      while (lVar12 = lVar11, lVar13 != lVar11) {
        while( true ) {
          lVar11 = lVar12 + -0xb0;
          if (*(void **)(lVar12 + -0x40) != (void *)(lVar12 + -0x30)) {
            free(*(void **)(lVar12 + -0x40));
          }
          if (*(void **)(lVar12 + -0x90) == (void *)(lVar12 + -0x80)) break;
          free(*(void **)(lVar12 + -0x90));
          lVar12 = lVar11;
          if (lVar13 == lVar11) goto LAB_00a121c4;
        }
      }
LAB_00a121c4:
      operator_delete__((void *)(lVar13 + -8));
    }
  }
  FUN_00b66618(param_1 + 0x100,param_1 + 0x90,uVar1);
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
  return 0;
}

