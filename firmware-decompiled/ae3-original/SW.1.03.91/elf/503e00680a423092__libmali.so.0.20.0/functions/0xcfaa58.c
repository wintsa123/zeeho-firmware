// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00cfaa58
// address: 0xcfaa58
// body: available
// range: 0xcfaa58-0xcfac9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cfaa58(undefined8 *param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  long *plVar11;
  uint uVar12;
  
  plVar11 = (long *)*param_1;
  uVar3 = *(uint *)(plVar11 + 2);
  lVar5 = *plVar11;
  uVar12 = (uint)param_2;
  if (uVar3 == 0) {
LAB_00cfab14:
    FUN_00b53c68(plVar11,uVar3 * 2);
    lVar5 = *plVar11;
    if ((int)plVar11[2] == 0) {
LAB_00cfabf4:
      *(int *)(plVar11 + 1) = (int)plVar11[1] + 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xcfac0c);
      (*pcVar4)();
    }
    uVar3 = (int)plVar11[2] - 1;
    uVar6 = (ulong)((uVar12 >> 4 ^ uVar12 >> 9) & uVar3);
    puVar10 = (ulong *)(lVar5 + uVar6 * 0x10);
    uVar8 = *(ulong *)(lVar5 + uVar6 * 0x10);
    if ((uVar8 != param_2) && (uVar8 != 0xfffffffffffffff8)) {
      iVar7 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar9 = puVar10;
        }
        uVar12 = (int)uVar6 + iVar7;
        iVar7 = iVar7 + 1;
        uVar6 = (ulong)(uVar12 & uVar3);
        puVar10 = (ulong *)(lVar5 + uVar6 * 0x10);
        uVar8 = *(ulong *)(lVar5 + uVar6 * 0x10);
        if (uVar8 == param_2) goto LAB_00cfab58;
      } while (uVar8 != 0xfffffffffffffff8);
LAB_00cfabe0:
      if (puVar9 != (ulong *)0x0) {
        iVar7 = (int)plVar11[1] + 1;
        puVar10 = puVar9;
        goto LAB_00cfaae0;
      }
    }
  }
  else {
    uVar2 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar12 >> 9;
    uVar8 = (ulong)(uVar2 & uVar3 - 1);
    puVar10 = (ulong *)(lVar5 + uVar8 * 0x10);
    uVar6 = *(ulong *)(lVar5 + uVar8 * 0x10);
    puVar9 = puVar10;
    if (uVar6 == param_2) {
LAB_00cfaa98:
      puVar9[1] = param_3;
      return;
    }
    if (uVar6 != 0xfffffffffffffff8) {
      iVar7 = 1;
      puVar10 = (ulong *)0x0;
      do {
        if ((puVar10 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar10 = puVar9;
        }
        uVar1 = (int)uVar8 + iVar7;
        iVar7 = iVar7 + 1;
        uVar8 = (ulong)(uVar1 & uVar3 - 1);
        puVar9 = (ulong *)(lVar5 + uVar8 * 0x10);
        uVar6 = *(ulong *)(lVar5 + uVar8 * 0x10);
        if (uVar6 == param_2) goto LAB_00cfaa98;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar10 == (ulong *)0x0) {
        puVar10 = puVar9;
      }
    }
    iVar7 = (int)plVar11[1] + 1;
    if (uVar3 * 3 <= (uint)(iVar7 * 4)) goto LAB_00cfab14;
    if (uVar3 >> 3 < (uVar3 - *(int *)((long)plVar11 + 0xc)) - iVar7) goto LAB_00cfaae0;
    FUN_00b53c68(plVar11);
    lVar5 = *plVar11;
    if ((int)plVar11[2] == 0) goto LAB_00cfabf4;
    uVar3 = (int)plVar11[2] - 1;
    uVar8 = (ulong)(uVar2 & uVar3);
    puVar10 = (ulong *)(lVar5 + uVar8 * 0x10);
    uVar6 = *(ulong *)(lVar5 + uVar8 * 0x10);
    if ((uVar6 != param_2) && (uVar6 != 0xfffffffffffffff8)) {
      iVar7 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar9 = puVar10;
        }
        uVar12 = (int)uVar8 + iVar7;
        iVar7 = iVar7 + 1;
        uVar8 = (ulong)(uVar12 & uVar3);
        puVar10 = (ulong *)(lVar5 + uVar8 * 0x10);
        uVar6 = *(ulong *)(lVar5 + uVar8 * 0x10);
        if (uVar6 == param_2) goto LAB_00cfab58;
      } while (uVar6 != 0xfffffffffffffff8);
      goto LAB_00cfabe0;
    }
  }
LAB_00cfab58:
  iVar7 = (int)plVar11[1] + 1;
LAB_00cfaae0:
  *(int *)(plVar11 + 1) = iVar7;
  if (*puVar10 != 0xfffffffffffffff8) {
    *(int *)((long)plVar11 + 0xc) = *(int *)((long)plVar11 + 0xc) + -1;
  }
  puVar10[1] = 0;
  *puVar10 = param_2;
  puVar10[1] = param_3;
  return;
}

