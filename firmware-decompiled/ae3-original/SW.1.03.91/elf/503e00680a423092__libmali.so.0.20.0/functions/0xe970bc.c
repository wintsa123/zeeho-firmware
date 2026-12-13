// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00e970bc
// address: 0xe970bc
// body: available
// range: 0xe970bc-0xe97257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe971d0 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e970bc(long *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  long *plVar14;
  
  uVar6 = param_2 - 1U | param_2 - 1U >> 1;
  uVar6 = uVar6 | uVar6 >> 2;
  uVar6 = uVar6 | uVar6 >> 4;
  uVar2 = *(uint *)(param_1 + 2);
  uVar6 = uVar6 | uVar6 >> 8;
  plVar14 = (long *)*param_1;
  uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
  if (uVar6 < 0x40) {
    uVar6 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar6;
  puVar7 = operator_new((ulong)uVar6 << 3);
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = (long)puVar7;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  if (plVar14 == (long *)0x0) {
    puVar1 = puVar7 + *(uint *)(param_1 + 2);
    for (; puVar7 != puVar1; puVar7 = puVar7 + 1) {
      if (puVar7 != (undefined8 *)0x0) {
        *puVar7 = 0xfffffffffffffff8;
      }
    }
    return;
  }
  puVar1 = puVar7 + *(uint *)(param_1 + 2);
  for (; puVar7 != puVar1; puVar7 = puVar7 + 1) {
    if (puVar7 != (undefined8 *)0x0) {
      *puVar7 = 0xfffffffffffffff8;
    }
  }
  plVar4 = plVar14;
  do {
    if (plVar4 == plVar14 + uVar2) {
      operator_delete(plVar14);
      return;
    }
    lVar8 = *plVar4;
    if ((lVar8 != -8) && (lVar8 != -0x10)) {
      lVar13 = *param_1;
      if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1000,0xe97180);
        lRam0000000000000000 = lVar8;
        (*pcVar5)();
      }
      uVar3 = (int)param_1[2] - 1;
      uVar6 = FUN_00e96014();
      uVar6 = uVar6 & uVar3;
      lVar8 = *plVar4;
      plVar9 = (long *)(lVar13 + (ulong)uVar6 * 8);
      lVar10 = *(long *)(lVar13 + (ulong)uVar6 * 8);
      if ((lVar8 != lVar10) && (lVar10 != -8)) {
        iVar12 = 1;
        plVar11 = (long *)0x0;
        do {
          if ((plVar11 == (long *)0x0) && (lVar10 == -0x10)) {
            plVar11 = plVar9;
          }
          uVar6 = uVar6 + iVar12;
          iVar12 = iVar12 + 1;
          uVar6 = uVar6 & uVar3;
          plVar9 = (long *)(lVar13 + (ulong)uVar6 * 8);
          lVar10 = *(long *)(lVar13 + (ulong)uVar6 * 8);
          if (lVar10 == lVar8) goto LAB_00e971a0;
        } while (lVar10 != -8);
        if (plVar11 != (long *)0x0) {
          plVar9 = plVar11;
        }
      }
LAB_00e971a0:
      *plVar9 = lVar8;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    plVar4 = plVar4 + 1;
  } while( true );
}

