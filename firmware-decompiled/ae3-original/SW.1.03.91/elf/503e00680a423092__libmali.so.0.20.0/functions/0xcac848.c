// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00cac848
// address: 0xcac848
// body: available
// range: 0xcac848-0xcacadb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cac848(long *param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  code *pcVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *puVar13;
  long lVar14;
  int iVar15;
  long *plVar16;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 auStack_40 [64];
  
  plVar6 = (long *)*param_1;
  plVar2 = plVar6 + *(uint *)(param_1 + 1);
  local_48 = 0;
  local_44 = 4;
  local_50 = auStack_40;
  do {
    if (plVar6 == plVar2) {
      if (param_2 == 0) {
        puVar13 = (undefined8 *)*param_1;
        puVar3 = puVar13 + *(uint *)(param_1 + 1);
        for (; puVar13 != puVar3; puVar13 = puVar13 + 1) {
          FUN_00e7e2e0(*puVar13);
        }
      }
      else {
        FUN_00eb478c(param_2,local_50,local_48,1);
        puVar13 = (undefined8 *)*param_1;
        puVar3 = puVar13 + *(uint *)(param_1 + 1);
        for (; puVar13 != puVar3; puVar13 = puVar13 + 1) {
          FUN_00eb5838(param_2,*puVar13);
        }
      }
      if (local_50 != auStack_40) {
        free(local_50);
      }
      return;
    }
    lVar14 = *plVar6;
    lVar7 = FUN_00e7d0bc(lVar14);
    if ((lVar7 == 0) || (iVar5 = FUN_00ecef9c(), iVar5 == 0)) {
LAB_00cac92c:
      plVar12 = *(long **)(lVar14 + 0x28);
      if ((long *)(lVar14 + 0x28) != plVar12) {
LAB_00cac93c:
        do {
          if (plVar12 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xcaca4c);
            (*pcVar4)();
          }
          if (plVar12[-2] != 0) {
            uVar9 = FUN_00e939c8(plVar12[-3]);
            FUN_00f11284(plVar12 + -3,uVar9);
            plVar12 = *(long **)(lVar14 + 0x28);
          }
          plVar16 = plVar12 + -3;
          FUN_00e7cf38((long *)(lVar14 + 0x28),plVar16);
          if (plVar16 == (long *)0x0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(1000,0xcaca54);
            (*pcVar4)();
          }
          plVar11 = (long *)plVar12[1];
          lVar7 = *plVar12;
          *plVar11 = lVar7;
          *(long **)(lVar7 + 8) = plVar11;
          *plVar12 = 0;
          plVar12[1] = 0;
          FUN_00f100ec(plVar16);
          plVar12 = *(long **)(lVar14 + 0x28);
        } while (plVar12 != (long *)(lVar14 + 0x28));
      }
    }
    else {
      if (param_2 != 0) {
        iVar15 = 0;
        do {
          uVar8 = FUN_00ecf01c(lVar7,iVar15);
          FUN_00e7d96c(uVar8,lVar14,0);
          if (local_44 <= local_48) {
            FUN_00ffe354(&local_50,auStack_40,0,0x10);
          }
          iVar15 = iVar15 + 1;
          *(long *)(local_50 + (ulong)local_48 * 0x10) = lVar14;
          *(ulong *)((long)(local_50 + (ulong)local_48 * 0x10) + 8) = uVar8 | 4;
          local_48 = local_48 + 1;
        } while (iVar15 != iVar5);
        goto LAB_00cac92c;
      }
      iVar15 = 0;
      do {
        iVar1 = iVar15 + 1;
        uVar9 = FUN_00ecf01c(lVar7,iVar15);
        FUN_00e7d96c(uVar9,lVar14,0);
        iVar15 = iVar1;
      } while (iVar1 != iVar5);
      plVar12 = *(long **)(lVar14 + 0x28);
      if ((long *)(lVar14 + 0x28) != plVar12) goto LAB_00cac93c;
    }
    plVar6 = plVar6 + 1;
    uVar9 = FUN_00e7ced4(lVar14);
    uVar10 = FUN_00f0bbf8(0x38,0);
    FUN_00ed258c(uVar10,uVar9,lVar14);
  } while( true );
}

