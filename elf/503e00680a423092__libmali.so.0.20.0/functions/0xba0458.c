// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ba0458
// address: 0xba0458
// body: available
// range: 0xba0458-0xba0687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00ba0458(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  code *pcVar3;
  char cVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
  if (*(code **)*puVar5 == (code *)&LAB_005ce910) {
    puVar9 = (undefined8 *)puVar5[1];
    if (puVar9 == (undefined8 *)puVar5[2]) {
LAB_00ba04dc:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xba04e8);
      (*pcVar3)();
    }
    if ((undefined *)*puVar9 != &DAT_013f8538) {
      do {
        puVar9 = puVar9 + 2;
        if ((undefined8 *)puVar5[2] == puVar9) goto LAB_00ba04dc;
      } while ((undefined *)*puVar9 != &DAT_013f8538);
    }
    plVar6 = (long *)puVar9[1];
  }
  else {
    plVar6 = (long *)(**(code **)*puVar5)(puVar5,&DAT_013f8538);
  }
  uVar10 = 0;
  uVar7 = (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_013f8538);
  uVar7 = FUN_00e3bbdc(uVar7,param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar7;
LAB_00ba051c:
  lVar12 = *(long *)(param_2 + 0x50);
  do {
    if (lVar12 == param_2 + 0x48) {
      return uVar10;
    }
    plVar6 = (long *)(lVar12 + 0x18);
    lVar1 = lVar12 + 0x10;
    lVar12 = *(long *)(lVar12 + 8);
    lVar11 = *plVar6;
    while (lVar2 = lVar11, lVar1 != lVar2) {
      lVar11 = *(long *)(lVar2 + 8);
      if (*(char *)(lVar2 + -8) == 'O') {
        lVar8 = *(long *)(lVar2 + -0x30);
        if (((lVar8 != 0) && (*(char *)(lVar8 + 0x10) == '\0')) &&
           ((*(byte *)(lVar8 + 0x21) >> 5 & 1) != 0)) {
          lVar13 = lVar2 + -0x18;
          switch(*(undefined4 *)(lVar8 + 0x24)) {
          case 0x88:
            cVar4 = FUN_00e3b0e4(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(lVar2 + -0x18));
            if (cVar4 == '\0') {
              uVar10 = 1;
              FUN_00b9f418(lVar13);
              goto LAB_00ba051c;
            }
            break;
          case 0x89:
            cVar4 = FUN_00e3b0bc(*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(lVar2 + -0x18));
            if (cVar4 == '\0') {
              uVar10 = 1;
              FUN_00b9c314(lVar13);
              goto LAB_00ba051c;
            }
            break;
          case 0x8a:
            cVar4 = FUN_00e3b10c(*(undefined8 *)(param_1 + 0x28),
                                 **(undefined8 **)
                                   (lVar13 + ((ulong)*(uint *)(lVar2 + -4) & 0xfffffff) * -0x18));
            if (cVar4 == '\0') {
              uVar10 = 1;
              FUN_00b9d708(lVar13);
              goto LAB_00ba051c;
            }
            break;
          case 0x8b:
            cVar4 = FUN_00e3b094(*(undefined8 *)(param_1 + 0x28),
                                 **(undefined8 **)
                                   (lVar13 + ((ulong)*(uint *)(lVar2 + -4) & 0xfffffff) * -0x18));
            if (cVar4 == '\0') {
              uVar10 = 1;
              FUN_00b9e370(lVar13);
              goto LAB_00ba051c;
            }
          }
        }
      }
    }
  } while( true );
}

