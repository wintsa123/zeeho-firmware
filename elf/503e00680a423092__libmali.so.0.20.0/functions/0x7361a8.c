// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007361a8
// address: 0x7361a8
// body: available
// range: 0x7361a8-0x73643f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_007361a8(long param_1,long param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  
  uVar4 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
  puVar5 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar5 == (code *)&LAB_005ce910) {
    puVar11 = (undefined8 *)puVar5[1];
    if (puVar11 == (undefined8 *)puVar5[2]) {
LAB_00736238:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0x736244);
      (*pcVar1)();
    }
    if ((undefined *)*puVar11 != &DAT_013f6040) {
      do {
        puVar11 = puVar11 + 2;
        if ((undefined8 *)puVar5[2] == puVar11) goto LAB_00736238;
      } while ((undefined *)*puVar11 != &DAT_013f6040);
    }
    plVar6 = (long *)puVar11[1];
  }
  else {
    plVar6 = (long *)(**(code **)*puVar5)(puVar5,&DAT_013f6040);
  }
  lVar7 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013f6040);
  lVar13 = *(long *)(param_2 + 0x50);
  uVar12 = *(undefined8 *)(lVar7 + 0x28);
  while( true ) {
    if (param_2 + 0x48 == lVar13) {
      return 0;
    }
    if (lVar13 == 0) break;
    for (lVar7 = *(long *)(lVar13 + 0x18); lVar13 + 0x10 != lVar7; lVar7 = *(long *)(lVar7 + 8)) {
      if (lVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x7362f0);
        (*pcVar1)();
      }
      if (*(char *)(lVar7 + -8) == '7') {
        plVar6 = *(long **)(lVar7 + -0x30);
        lVar10 = *plVar6;
        if (*(char *)(lVar10 + 8) == '\x10') {
          lVar9 = **(long **)(lVar10 + 0x10);
        }
        else {
          lVar9 = lVar10;
        }
        if (*(uint *)(lVar9 + 8) >> 8 == 0) {
          uVar3 = (1 << ((ulong)(*(ushort *)(lVar7 + -6) >> 1) & 0x1f)) >> 1;
          if (uVar3 == 0) {
            uVar3 = FUN_00ea1a00(uVar4,**(undefined8 **)(lVar10 + 0x10));
          }
          uVar8 = FUN_00dff4d4(uVar12,plVar6,0);
          uVar2 = FUN_00def394(uVar12,uVar8);
          uVar2 = 1 << (ulong)(uVar2 & 0x1f);
          if (0x20000000 < uVar2) {
            uVar2 = 0x20000000;
          }
          if (uVar3 < uVar2) {
            FUN_00ed2b20(lVar7 + -0x18);
          }
        }
      }
      else if (*(char *)(lVar7 + -8) == '8') {
        plVar6 = *(long **)(lVar7 + -0x30);
        lVar10 = *plVar6;
        if (*(char *)(lVar10 + 8) == '\x10') {
          lVar9 = **(long **)(lVar10 + 0x10);
        }
        else {
          lVar9 = lVar10;
        }
        if (*(uint *)(lVar9 + 8) >> 8 == 0) {
          uVar3 = (1 << ((ulong)(*(ushort *)(lVar7 + -6) >> 1) & 0x1f)) >> 1;
          if (uVar3 == 0) {
            uVar3 = FUN_00ea1a00(uVar4,**(undefined8 **)(lVar10 + 0x10));
          }
          uVar8 = FUN_00dff4d4(uVar12,plVar6,0);
          uVar2 = FUN_00def394(uVar12,uVar8);
          uVar2 = 1 << (ulong)(uVar2 & 0x1f);
          if (0x20000000 < uVar2) {
            uVar2 = 0x20000000;
          }
          if (uVar3 < uVar2) {
            FUN_00ed2c88(lVar7 + -0x18);
          }
        }
      }
    }
    lVar13 = *(long *)(lVar13 + 8);
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1000,0x736390);
  (*pcVar1)();
}

