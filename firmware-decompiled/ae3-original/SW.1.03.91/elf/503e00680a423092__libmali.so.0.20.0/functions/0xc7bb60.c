// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c7bb60
// address: 0xc7bb60
// body: available
// range: 0xc7bb60-0xc7bdf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c7bb60(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  code *pcVar4;
  char cVar5;
  char cVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long *plVar16;
  long *plVar17;
  int local_c;
  
  puVar14 = *(undefined8 **)(param_2 + -0x18);
  if (*(char *)(puVar14 + 2) != 'P') {
    return 0;
  }
  cVar5 = FUN_00c77c50(puVar14[-6]);
  if (cVar5 == '\0') {
    cVar5 = FUN_00c77c50(puVar14[-3]);
    if (cVar5 == '\0') {
      return 0;
    }
    lVar12 = -0x30;
    local_c = 1;
    FUN_00780f44(param_2 + -0x18,puVar14[-6]);
    puVar15 = (undefined8 *)puVar14[-9];
    lVar7 = puVar14[1];
  }
  else {
    lVar12 = -0x18;
    local_c = 2;
    FUN_00780f44(param_2 + -0x18,puVar14[-3]);
    puVar15 = (undefined8 *)puVar14[-9];
    lVar7 = puVar14[1];
  }
  if (((lVar7 != 0) || (puVar15[1] == 0)) || (*(long *)(puVar15[1] + 8) != 0)) {
    plVar16 = (long *)(param_2 + 0x18);
    uVar9 = *puVar15;
    plVar8 = *(long **)(*(long *)(param_2 + 0x28) + 0x30);
    if (plVar16 != plVar8) {
      while (plVar16 = (long *)*plVar16, plVar16 != (long *)0x0) {
        puVar13 = plVar16 + -3;
        cVar5 = FUN_00e44740(puVar13);
        if (cVar5 == '\0') {
          return 1;
        }
        if ((*(byte *)((long)plVar16 + -1) >> 6 & 1) == 0) {
          uVar3 = (ulong)*(uint *)((long)plVar16 + -4) & 0xfffffff;
          plVar11 = puVar13 + uVar3 * -3;
          plVar17 = puVar13 + uVar3 * -3;
        }
        else {
          plVar11 = (long *)plVar16[-4];
          uVar3 = (ulong)*(uint *)((long)plVar16 + -4) & 0xfffffff;
          plVar17 = plVar11;
        }
        plVar17 = plVar17 + uVar3 * 3;
        if (plVar11 != plVar17) {
          puVar2 = puVar13;
          if (plVar16 == (long *)0x0) {
            puVar2 = (undefined8 *)0x0;
          }
          if (local_c == 1) {
            do {
              if (puVar14 == (undefined8 *)*plVar11) {
                uVar10 = *(undefined8 *)((long)puVar14 + lVar12);
LAB_00c7bd20:
                FUN_00780f44(plVar11,uVar10);
                FUN_00c16ffc(*(undefined8 *)(param_1 + 8),puVar2);
              }
              else if (puVar15 == (undefined8 *)*plVar11) {
                uVar10 = FUN_00e98500(uVar9);
                goto LAB_00c7bd20;
              }
              plVar11 = plVar11 + 3;
            } while (plVar11 != plVar17);
          }
          else {
LAB_00c7bc78:
            do {
              if (puVar14 == (undefined8 *)*plVar11) {
                uVar10 = *(undefined8 *)((long)puVar14 + lVar12);
              }
              else {
                if (puVar15 != (undefined8 *)*plVar11) {
                  plVar11 = plVar11 + 3;
                  if (plVar11 == plVar17) break;
                  goto LAB_00c7bc78;
                }
                uVar10 = FUN_00e98564(uVar9);
              }
              plVar1 = plVar11 + 3;
              FUN_00780f44(plVar11,uVar10);
              FUN_00c16ffc(*(undefined8 *)(param_1 + 8),puVar2);
              plVar11 = plVar1;
            } while (plVar1 != plVar17);
          }
        }
        if (puVar13 == puVar14) {
          puVar14 = (undefined8 *)0x0;
          cVar6 = cVar5;
          if (puVar13 != puVar15) goto LAB_00c7bcc0;
LAB_00c7bd94:
          puVar15 = (undefined8 *)0x0;
        }
        else {
          cVar6 = puVar14 == (undefined8 *)0x0;
          if (puVar13 == puVar15) goto LAB_00c7bd94;
LAB_00c7bcc0:
          cVar5 = puVar15 == (undefined8 *)0x0;
        }
        if ((cVar6 != '\0') && (cVar5 != '\0')) {
          return 1;
        }
        if (plVar8 == plVar16) {
          return 1;
        }
      }
      cVar5 = FUN_00e44740(0);
      if (cVar5 != '\0') {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xc7bd84);
        (*pcVar4)();
      }
    }
  }
  return 1;
}

