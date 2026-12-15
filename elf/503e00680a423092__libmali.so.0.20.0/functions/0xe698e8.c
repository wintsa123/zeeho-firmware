// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e698e8
// address: 0xe698e8
// body: available
// range: 0xe698e8-0xe69c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e698e8(ulong param_1,undefined8 param_2,long *param_3,undefined8 param_4)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong *puVar12;
  long *plVar13;
  
  uVar4 = *(uint *)(param_3 + 2);
  lVar8 = *param_3;
  uVar6 = (uint)param_1;
  if (uVar4 != 0) {
    uVar3 = (uint)(param_1 >> 4) & 0xfffffff ^ uVar6 >> 9;
    uVar11 = (ulong)(uVar3 & uVar4 - 1);
    puVar12 = (ulong *)(lVar8 + uVar11 * 0x10);
    uVar9 = *(ulong *)(lVar8 + uVar11 * 0x10);
    puVar7 = puVar12;
    if (param_1 == uVar9) {
LAB_00e69934:
      if (*(char *)((long)puVar7 + 0xc) != '\0') {
        return;
      }
      goto LAB_00e699ac;
    }
    if (uVar9 != 0xfffffffffffffff8) {
      iVar10 = 1;
      puVar12 = (ulong *)0x0;
      do {
        if ((puVar12 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar12 = puVar7;
        }
        uVar1 = (int)uVar11 + iVar10;
        iVar10 = iVar10 + 1;
        uVar11 = (ulong)(uVar1 & uVar4 - 1);
        puVar7 = (ulong *)(lVar8 + uVar11 * 0x10);
        uVar9 = *(ulong *)(lVar8 + uVar11 * 0x10);
        if (param_1 == uVar9) goto LAB_00e69934;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar12 == (ulong *)0x0) {
        puVar12 = puVar7;
      }
    }
    iVar10 = (int)param_3[1] + 1;
    if (uVar4 * 3 <= (uint)(iVar10 * 4)) goto LAB_00e699fc;
    puVar7 = puVar12;
    if (uVar4 >> 3 < (uVar4 - *(int *)((long)param_3 + 0xc)) - iVar10) goto LAB_00e69984;
    FUN_00e694d4(param_3);
    lVar8 = *param_3;
    if ((int)param_3[2] == 0) goto LAB_00e69acc;
    uVar4 = (int)param_3[2] - 1;
    uVar11 = (ulong)(uVar3 & uVar4);
    puVar7 = (ulong *)(lVar8 + uVar11 * 0x10);
    uVar9 = *(ulong *)(lVar8 + uVar11 * 0x10);
    if ((param_1 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
      iVar10 = 1;
      puVar12 = (ulong *)0x0;
      do {
        if ((puVar12 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar12 = puVar7;
        }
        uVar6 = (int)uVar11 + iVar10;
        iVar10 = iVar10 + 1;
        uVar11 = (ulong)(uVar6 & uVar4);
        puVar7 = (ulong *)(lVar8 + uVar11 * 0x10);
        uVar9 = *(ulong *)(lVar8 + uVar11 * 0x10);
        if (param_1 == uVar9) goto LAB_00e69a38;
      } while (uVar9 != 0xfffffffffffffff8);
      goto LAB_00e69ab8;
    }
    goto LAB_00e69a38;
  }
LAB_00e699fc:
  FUN_00e694d4(param_3,uVar4 * 2);
  lVar8 = *param_3;
  if ((int)param_3[2] == 0) {
LAB_00e69acc:
    *(int *)(param_3 + 1) = (int)param_3[1] + 1;
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xe69ae4);
    (*pcVar5)();
  }
  uVar4 = (int)param_3[2] - 1;
  uVar9 = (ulong)((uVar6 >> 4 ^ uVar6 >> 9) & uVar4);
  puVar7 = (ulong *)(lVar8 + uVar9 * 0x10);
  uVar11 = *(ulong *)(lVar8 + uVar9 * 0x10);
  if ((param_1 == uVar11) || (uVar11 == 0xfffffffffffffff8)) {
LAB_00e69a38:
    iVar10 = (int)param_3[1] + 1;
  }
  else {
    iVar10 = 1;
    puVar12 = (ulong *)0x0;
    do {
      if ((puVar12 == (ulong *)0x0) && (uVar11 == 0xfffffffffffffff0)) {
        puVar12 = puVar7;
      }
      uVar6 = (int)uVar9 + iVar10;
      iVar10 = iVar10 + 1;
      uVar9 = (ulong)(uVar6 & uVar4);
      puVar7 = (ulong *)(lVar8 + uVar9 * 0x10);
      uVar11 = *(ulong *)(lVar8 + uVar9 * 0x10);
      if (param_1 == uVar11) goto LAB_00e69a38;
    } while (uVar11 != 0xfffffffffffffff8);
LAB_00e69ab8:
    if (puVar12 == (ulong *)0x0) goto LAB_00e69a38;
    iVar10 = (int)param_3[1] + 1;
    puVar7 = puVar12;
  }
LAB_00e69984:
  *(int *)(param_3 + 1) = iVar10;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)((long)param_3 + 0xc) = *(int *)((long)param_3 + 0xc) + -1;
  }
  *puVar7 = param_1;
  *(undefined4 *)(puVar7 + 1) = 0;
  *(undefined1 *)((long)puVar7 + 0xc) = 0;
LAB_00e699ac:
  *(undefined1 *)((long)puVar7 + 0xc) = 1;
  if ((*(long *)(param_1 + 8) != 0) && (*(long *)(*(long *)(param_1 + 8) + 8) != 0)) {
    FUN_00e68adc(param_1,param_2,(int)puVar7[1],param_3,param_4);
  }
  if ((*(byte *)(param_1 + 0x10) < 0x11) &&
     (uVar9 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff, (int)uVar9 != 0)) {
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      plVar13 = (long *)(param_1 + uVar9 * -0x18);
    }
    else {
      plVar13 = *(long **)(param_1 - 8);
    }
    plVar2 = plVar13 + uVar9 * 3;
    while (plVar13 != plVar2) {
      lVar8 = *plVar13;
      plVar13 = plVar13 + 3;
      if (*(byte *)(lVar8 + 0x10) < 0x11) {
        FUN_00e698e8(lVar8,param_2,param_3,param_4);
      }
    }
  }
  return;
}

