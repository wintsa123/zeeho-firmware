// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00aa5090
// address: 0xaa5090
// body: available
// range: 0xaa5090-0xaa5297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa5090(long *param_1,int param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  code *pcVar7;
  char cVar8;
  uint uVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  int local_14;
  long local_8;
  
  uVar9 = param_2 - 1U | param_2 - 1U >> 1;
  uVar9 = uVar9 | uVar9 >> 2;
  uVar9 = uVar9 | uVar9 >> 4;
  uVar9 = uVar9 | uVar9 >> 8;
  uVar3 = *(uint *)(param_1 + 2);
  plVar14 = (long *)*param_1;
  uVar9 = (uVar9 | uVar9 >> 0x10) + 1;
  if (uVar9 < 0x40) {
    uVar9 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar9;
  puVar10 = operator_new((ulong)uVar9 << 4);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)puVar10;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if (plVar14 == (long *)0x0) {
    puVar1 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 2;
    if (puVar10 != puVar1) {
      do {
        if (puVar10 != (undefined8 *)0x0) {
          *puVar10 = 0;
        }
        puVar10 = puVar10 + 2;
      } while (puVar1 != puVar10);
      return;
    }
  }
  else {
    puVar1 = puVar10 + (ulong)*(uint *)(param_1 + 2) * 2;
    for (; puVar10 != puVar1; puVar10 = puVar10 + 2) {
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = 0;
      }
    }
    lVar12 = local_8;
    for (plVar5 = plVar14; plVar5 != plVar14 + (ulong)uVar3 * 2; plVar5 = plVar5 + 2) {
      local_8 = *plVar5;
      if (local_8 - 1U < 0xfffffffffffffffd || local_8 == -2) {
        lVar6 = param_1[2];
        lVar16 = *param_1;
        if ((int)lVar6 == 0) {
                    /* WARNING: Does not return */
          pcVar7 = (code *)SoftwareBreakpoint(1000,0xaa515c);
          lRam0000000000000000 = local_8;
          local_8 = lVar12;
          (*pcVar7)();
        }
        local_14 = 1;
        plVar15 = (long *)0x0;
        uVar9 = FUN_00a5f31c(&local_8);
        lVar12 = *plVar5;
        while( true ) {
          uVar9 = uVar9 & (int)lVar6 - 1U;
          lVar4 = (ulong)uVar9 * 0x10;
          plVar2 = (long *)(lVar16 + lVar4);
          lVar11 = *(long *)(lVar16 + lVar4);
          if ((lVar11 - 1U < 0xfffffffffffffffd || lVar11 == -2) &&
             (lVar12 - 1U < 0xfffffffffffffffd || lVar12 == -2)) {
            cVar8 = FUN_00a59df0(lVar12,lVar11,3);
            lVar12 = *plVar5;
          }
          else {
            cVar8 = lVar12 == lVar11;
          }
          plVar13 = plVar2;
          if (cVar8 != '\0') goto LAB_00aa51c4;
          if (*(long *)(lVar16 + lVar4) == 0) break;
          if ((*(long *)(lVar16 + lVar4) == -1) && (plVar15 == (long *)0x0)) {
            plVar15 = plVar2;
          }
          uVar9 = local_14 + uVar9;
          local_14 = local_14 + 1;
        }
        plVar13 = plVar15;
        if (plVar15 == (long *)0x0) {
          plVar13 = plVar2;
        }
LAB_00aa51c4:
        *plVar13 = lVar12;
        *(int *)(plVar13 + 1) = (int)plVar5[1];
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        lVar12 = local_8;
      }
      local_8 = lVar12;
      lVar12 = local_8;
    }
    local_8 = lVar12;
    operator_delete(plVar14);
  }
  return;
}

