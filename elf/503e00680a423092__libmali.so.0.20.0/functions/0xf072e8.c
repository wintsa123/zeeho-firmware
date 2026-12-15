// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00f072e8
// address: 0xf072e8
// body: available
// range: 0xf072e8-0xf07557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf074c8 to 0x102f974 operator.delete (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f072e8(long *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 local_70;
  long local_8;
  
  uVar5 = param_2 - 1U | param_2 - 1U >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar2 = *(uint *)(param_1 + 2);
  plVar14 = (long *)*param_1;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar5;
  puVar7 = operator_new((ulong)uVar5 << 3);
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
  if (plVar14 != plVar14 + uVar2) {
    plVar13 = plVar14;
    do {
      lVar8 = *plVar13;
      if ((lVar8 != -8) && (lVar8 != -0x10)) {
        lVar11 = param_1[2];
        lVar15 = *param_1;
        if ((int)lVar11 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xf073d4);
          lRam0000000000000000 = lVar8;
          (*pcVar4)();
        }
        uVar5 = *(uint *)(lVar8 + 8);
        puVar7 = *(undefined8 **)(lVar8 + 0x10);
        uVar16 = *puVar7;
        uVar9 = FUN_00f059a4(puVar7 + 1,puVar7 + *(uint *)(lVar8 + 0xc));
        if (((DAT_013e4788 & 1) == 0) && (iVar6 = __cxa_guard_acquire(&DAT_013e4788), iVar6 != 0)) {
          DAT_013e4780 = DAT_013faef0;
          if (DAT_013faef0 == 0) {
            DAT_013e4780 = -0xae502812aa7333;
          }
          __cxa_guard_release(&DAT_013e4788);
        }
        local_8 = DAT_013e4780;
        uVar3 = (int)lVar11 - 1;
        local_80 = uVar16;
        local_78 = uVar9;
        local_70 = uVar5 >> 8 != 0;
        uVar5 = FUN_00bbcdf0(&local_80,0x11);
        uVar5 = uVar3 & uVar5;
        lVar8 = *plVar13;
        plVar10 = (long *)(lVar15 + (ulong)uVar5 * 8);
        lVar11 = *(long *)(lVar15 + (ulong)uVar5 * 8);
        if ((lVar8 != lVar11) && (lVar11 != -8)) {
          iVar6 = 1;
          plVar12 = (long *)0x0;
          do {
            if ((plVar12 == (long *)0x0) && (lVar11 == -0x10)) {
              plVar12 = plVar10;
            }
            uVar5 = uVar5 + iVar6;
            iVar6 = iVar6 + 1;
            uVar5 = uVar5 & uVar3;
            plVar10 = (long *)(lVar15 + (ulong)uVar5 * 8);
            lVar11 = *(long *)(lVar15 + (ulong)uVar5 * 8);
            if (lVar11 == lVar8) goto LAB_00f07490;
          } while (lVar11 != -8);
          if (plVar12 != (long *)0x0) {
            plVar10 = plVar12;
          }
        }
LAB_00f07490:
        *plVar10 = lVar8;
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      plVar13 = plVar13 + 1;
    } while (plVar14 + uVar2 != plVar13);
  }
  operator_delete(plVar14);
  return;
}

