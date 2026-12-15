// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ccbc10
// address: 0xccbc10
// body: available
// range: 0xccbc10-0xccbf4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00ccbc10(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  long lVar5;
  ulong *puVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar15;
  
  uVar2 = *(uint *)(param_1 + 0x28);
  lVar8 = *(long *)(param_1 + 0x18);
  if (uVar2 != 0) {
    uVar12 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar11 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar3 = uVar2 - 1;
    uVar10 = (ulong)(uVar3 & (uVar12 ^ uVar11));
    puVar15 = (ulong *)(lVar8 + uVar10 * 0x10);
    uVar9 = *(ulong *)(lVar8 + uVar10 * 0x10);
    if (uVar9 == param_2) {
      puVar6 = puVar15;
      if (puVar15 != (ulong *)(lVar8 + (ulong)uVar2 * 0x10)) goto LAB_00ccbc6c;
      goto LAB_00ccbd08;
    }
    iVar7 = 1;
    uVar13 = uVar10;
    uVar14 = uVar9;
    do {
      if (uVar14 == 0xfffffffffffffff8) {
        uVar10 = (ulong)(uVar3 & (uVar12 ^ uVar11));
        puVar6 = (ulong *)(lVar8 + uVar10 * 0x10);
        uVar9 = *(ulong *)(lVar8 + uVar10 * 0x10);
        puVar15 = puVar6;
        if (uVar9 == param_2) goto LAB_00ccbd08;
        if (uVar9 == 0xfffffffffffffff8) goto LAB_00ccbcb4;
        goto LAB_00ccbf04;
      }
      uVar1 = (int)uVar13 + iVar7;
      iVar7 = iVar7 + 1;
      uVar13 = (ulong)(uVar1 & uVar3);
      puVar6 = (ulong *)(lVar8 + uVar13 * 0x10);
      uVar14 = *(ulong *)(lVar8 + uVar13 * 0x10);
    } while (uVar14 != param_2);
    if (puVar6 != (ulong *)(lVar8 + (ulong)uVar2 * 0x10)) {
LAB_00ccbc6c:
      return (int)puVar6[1];
    }
LAB_00ccbf04:
    iVar7 = 1;
    puVar6 = (ulong *)0x0;
    do {
      if ((puVar6 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
        puVar6 = puVar15;
      }
      uVar1 = (int)uVar10 + iVar7;
      iVar7 = iVar7 + 1;
      uVar10 = (ulong)(uVar1 & uVar3);
      puVar15 = (ulong *)(lVar8 + uVar10 * 0x10);
      uVar9 = *(ulong *)(lVar8 + uVar10 * 0x10);
      if (uVar9 == param_2) goto LAB_00ccbd08;
    } while (uVar9 != 0xfffffffffffffff8);
    if (puVar6 == (ulong *)0x0) {
      puVar6 = puVar15;
    }
LAB_00ccbcb4:
    iVar7 = *(int *)(param_1 + 0x20) + 1;
    if (uVar2 * 3 <= (uint)(iVar7 * 4)) goto LAB_00ccbdc4;
    if (uVar2 >> 3 < (uVar2 - *(int *)(param_1 + 0x24)) - iVar7) goto LAB_00ccbce4;
    FUN_00b5447c(param_1 + 0x18);
    lVar8 = *(long *)(param_1 + 0x18);
    if (*(int *)(param_1 + 0x28) == 0) goto LAB_00ccbe54;
    uVar2 = *(int *)(param_1 + 0x28) - 1;
    uVar10 = (ulong)((uVar12 ^ uVar11) & uVar2);
    puVar15 = (ulong *)(lVar8 + uVar10 * 0x10);
    uVar9 = *(ulong *)(lVar8 + uVar10 * 0x10);
    if ((uVar9 != param_2) && (uVar9 != 0xfffffffffffffff8)) {
      iVar7 = 1;
      puVar6 = (ulong *)0x0;
      do {
        if ((puVar6 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar6 = puVar15;
        }
        uVar3 = (int)uVar10 + iVar7;
        iVar7 = iVar7 + 1;
        uVar10 = (ulong)(uVar3 & uVar2);
        puVar15 = (ulong *)(lVar8 + uVar10 * 0x10);
        uVar9 = *(ulong *)(lVar8 + uVar10 * 0x10);
        if (uVar9 == param_2) goto LAB_00ccbdb8;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar6 != (ulong *)0x0) {
        iVar7 = *(int *)(param_1 + 0x20) + 1;
        goto LAB_00ccbce4;
      }
    }
    goto LAB_00ccbdb8;
  }
LAB_00ccbdc4:
  FUN_00b5447c(param_1 + 0x18,uVar2 * 2);
  lVar8 = *(long *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x28) == 0) {
LAB_00ccbe54:
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1000,0xccbe6c);
    (*pcVar4)();
  }
  uVar2 = *(int *)(param_1 + 0x28) - 1;
  uVar9 = (ulong)(uVar2 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
  puVar15 = (ulong *)(lVar8 + uVar9 * 0x10);
  uVar10 = *(ulong *)(lVar8 + uVar9 * 0x10);
  if ((uVar10 == param_2) || (uVar10 == 0xfffffffffffffff8)) {
LAB_00ccbdb8:
    puVar6 = puVar15;
    iVar7 = *(int *)(param_1 + 0x20) + 1;
  }
  else {
    iVar7 = 1;
    puVar6 = (ulong *)0x0;
    do {
      if ((puVar6 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
        puVar6 = puVar15;
      }
      uVar3 = (int)uVar9 + iVar7;
      iVar7 = iVar7 + 1;
      uVar9 = (ulong)(uVar3 & uVar2);
      puVar15 = (ulong *)(lVar8 + uVar9 * 0x10);
      uVar10 = *(ulong *)(lVar8 + uVar9 * 0x10);
      if (uVar10 == param_2) goto LAB_00ccbdb8;
    } while (uVar10 != 0xfffffffffffffff8);
    if (puVar6 == (ulong *)0x0) goto LAB_00ccbdb8;
    iVar7 = *(int *)(param_1 + 0x20) + 1;
  }
LAB_00ccbce4:
  *(int *)(param_1 + 0x20) = iVar7;
  if (*puVar6 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  *puVar6 = param_2;
  *(undefined4 *)(puVar6 + 1) = 0;
  puVar15 = puVar6;
LAB_00ccbd08:
  lVar8 = *(long *)(param_2 + 8);
  while( true ) {
    if (lVar8 == 0) {
      *(undefined4 *)(puVar15 + 1) = 0;
      return 0;
    }
    lVar5 = FUN_00f0b6b8(lVar8);
    if ((byte)(*(char *)(lVar5 + 0x10) - 0x19U) < 10) break;
    lVar8 = *(long *)(lVar8 + 8);
  }
  iVar7 = 0;
  while (lVar8 = *(long *)(lVar8 + 8), lVar8 != 0) {
    while (lVar5 = FUN_00f0b6b8(lVar8), (byte)(*(char *)(lVar5 + 0x10) - 0x19U) < 10) {
      lVar8 = *(long *)(lVar8 + 8);
      iVar7 = iVar7 + 1;
      if (lVar8 == 0) goto LAB_00ccbd60;
    }
  }
LAB_00ccbd60:
  *(int *)(puVar15 + 1) = iVar7 + 1;
  return iVar7 + 1;
}

