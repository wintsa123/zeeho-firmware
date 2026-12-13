// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00bced9c
// address: 0xbced9c
// body: available
// range: 0xbced9c-0xbcef33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbceeb0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bced9c(long *param_1,int param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  long *plVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  int iVar15;
  long *plVar16;
  
  uVar6 = param_2 - 1U | param_2 - 1U >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar3 = *(uint *)(param_1 + 2);
  uVar6 = uVar6 | uVar6 >> 4;
  plVar16 = (long *)*param_1;
  uVar6 = uVar6 | uVar6 >> 8;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  puVar7 = operator_new((ulong)uVar6 << 4);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)puVar7;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if (plVar16 == (long *)0x0) {
    puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
    for (; puVar7 != puVar2; puVar7 = puVar7 + 2) {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xffffffffffffffff;
      }
    }
    return;
  }
  puVar2 = puVar7 + (ulong)*(uint *)(param_1 + 2) * 2;
  for (; plVar4 = plVar16, puVar7 != puVar2; puVar7 = puVar7 + 2) {
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = 0xffffffffffffffff;
    }
  }
  do {
    if (plVar4 == plVar16 + (ulong)uVar3 * 2) {
      operator_delete(plVar16);
      return;
    }
    lVar8 = *plVar4;
    if (1 < lVar8 + 2U) {
      lVar10 = *param_1;
      if ((int)param_1[2] == 0) {
        uRam0000000000000000 = 0;
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xbceea4);
        (*pcVar5)();
      }
      uVar6 = (int)param_1[2] - 1;
      uVar9 = (ulong)((int)lVar8 * 0x25 & uVar6);
      plVar12 = (long *)(lVar10 + uVar9 * 0x10);
      lVar13 = *(long *)(lVar10 + uVar9 * 0x10);
      plVar11 = plVar12;
      if ((lVar8 != lVar13) && (lVar13 != -1)) {
        iVar15 = 1;
        plVar14 = (long *)0x0;
        do {
          if ((plVar14 == (long *)0x0) && (lVar13 == -2)) {
            plVar14 = plVar12;
          }
          uVar1 = (int)uVar9 + iVar15;
          iVar15 = iVar15 + 1;
          uVar9 = (ulong)(uVar1 & uVar6);
          plVar12 = (long *)(lVar10 + uVar9 * 0x10);
          lVar13 = *(long *)(lVar10 + uVar9 * 0x10);
          plVar11 = plVar12;
          if (lVar8 == lVar13) goto LAB_00bcee58;
        } while (lVar13 != -1);
        plVar11 = plVar14;
        if (plVar14 == (long *)0x0) {
          plVar11 = plVar12;
        }
      }
LAB_00bcee58:
      *plVar11 = lVar8;
      *(int *)(plVar11 + 1) = (int)plVar4[1];
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    plVar4 = plVar4 + 2;
  } while( true );
}

