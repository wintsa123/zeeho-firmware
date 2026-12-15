// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0072d628
// address: 0x72d628
// body: available
// range: 0x72d628-0x72d83b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0072d628(long param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  code *pcVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  lVar12 = *(long *)(param_2 + 0x20);
  if (param_2 + 0x18 == lVar12) {
    return 0;
  }
  uVar3 = 0;
LAB_0072d664:
  if (lVar12 == 0) {
    lVar13 = 0;
  }
  else {
    lVar13 = lVar12 + -0x38;
  }
  cVar5 = FUN_00ec8d54(lVar13);
  if (((cVar5 != '\0') &&
      (((iVar1 = *(int *)(lVar13 + 0x24), iVar1 == 0x90 || (iVar1 == 0x92)) || (iVar1 == 0x8e)))) &&
     (lVar11 = *(long *)(lVar13 + 8), lVar11 != 0)) {
    bVar2 = false;
    if (iVar1 == 0x90) {
      do {
        bVar2 = true;
        uVar7 = FUN_00f0b6b8(lVar11);
        lVar11 = *(long *)(lVar11 + 8);
        FUN_00cedb20();
        FUN_00ecdbac(uVar7);
      } while (lVar11 != 0);
    }
    else if (iVar1 == 0x92) {
      do {
        bVar2 = true;
        uVar7 = FUN_00f0b6b8(lVar11);
        lVar11 = *(long *)(lVar11 + 8);
        FUN_00cedb8c();
        FUN_00ecdbac(uVar7);
      } while (lVar11 != 0);
    }
    else {
      do {
        uVar7 = FUN_00f0b6b8(lVar11);
        lVar11 = *(long *)(lVar11 + 8);
        if (iVar1 == 0x8e) goto LAB_0072d708;
      } while (lVar11 != 0);
    }
    if (bVar2) {
      uVar3 = 1;
    }
  }
  goto LAB_0072d698;
LAB_0072d708:
  puVar6 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar6 == (code *)&LAB_005ce910) {
    puVar10 = (undefined8 *)puVar6[1];
    if (puVar10 == (undefined8 *)puVar6[2]) {
LAB_0072d764:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x72d770);
      (*pcVar4)();
    }
    if ((undefined *)*puVar10 != &DAT_013f8538) {
      do {
        puVar10 = puVar10 + 2;
        if ((undefined8 *)puVar6[2] == puVar10) goto LAB_0072d764;
      } while ((undefined *)*puVar10 != &DAT_013f8538);
    }
    plVar8 = (long *)puVar10[1];
  }
  else {
    plVar8 = (long *)(**(code **)*puVar6)(puVar6,&DAT_013f8538);
  }
  uVar9 = (**(code **)(*plVar8 + 0x60))(plVar8,&DAT_013f8538);
  uVar9 = FUN_00e3bbdc(uVar9,lVar13);
  FUN_00cf065c(uVar7,uVar9);
  FUN_00ecdbac(uVar7);
  if (lVar11 == 0) goto LAB_0072d828;
  uVar7 = FUN_00f0b6b8(lVar11);
  lVar11 = *(long *)(lVar11 + 8);
  goto LAB_0072d708;
LAB_0072d828:
  uVar3 = 1;
LAB_0072d698:
  lVar12 = *(long *)(lVar12 + 8);
  if (param_2 + 0x18 == lVar12) {
    return uVar3;
  }
  goto LAB_0072d664;
}

