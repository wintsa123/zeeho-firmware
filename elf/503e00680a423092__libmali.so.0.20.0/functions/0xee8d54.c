// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00ee8d54
// address: 0xee8d54
// body: available
// range: 0xee8d54-0xee8faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee8d54(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  ulong *puVar12;
  
  uVar3 = *(uint *)(param_1 + 0x2b0);
  lVar6 = *(long *)(param_1 + 0x2a0);
  uVar11 = (uint)param_2;
  if (uVar3 == 0) {
LAB_00ee8e30:
    FUN_00ee8bb8(param_1 + 0x2a0,uVar3 * 2);
    lVar6 = *(long *)(param_1 + 0x2a0);
    if (*(int *)(param_1 + 0x2b0) == 0) {
LAB_00ee8ef8:
      *(int *)(param_1 + 0x2a8) = *(int *)(param_1 + 0x2a8) + 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xee8f10);
      (*pcVar4)();
    }
    uVar3 = *(int *)(param_1 + 0x2b0) - 1;
    uVar7 = (ulong)(uVar3 & (uVar11 >> 4 ^ uVar11 >> 9));
    puVar12 = (ulong *)(lVar6 + uVar7 * 0x10);
    uVar10 = *(ulong *)(lVar6 + uVar7 * 0x10);
    if ((uVar10 != param_2) && (uVar10 != 0xfffffffffffffffc)) {
      iVar9 = 1;
      puVar8 = (ulong *)0x0;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff8)) {
          puVar8 = puVar12;
        }
        uVar11 = (int)uVar7 + iVar9;
        iVar9 = iVar9 + 1;
        uVar7 = (ulong)(uVar11 & uVar3);
        puVar12 = (ulong *)(lVar6 + uVar7 * 0x10);
        uVar10 = *(ulong *)(lVar6 + uVar7 * 0x10);
        if (uVar10 == param_2) goto LAB_00ee8e68;
      } while (uVar10 != 0xfffffffffffffffc);
      if (puVar8 != (ulong *)0x0) {
        iVar9 = *(int *)(param_1 + 0x2a8) + 1;
        goto LAB_00ee8dec;
      }
    }
LAB_00ee8e68:
    puVar8 = puVar12;
    iVar9 = *(int *)(param_1 + 0x2a8) + 1;
  }
  else {
    uVar2 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar11 >> 9;
    uVar10 = (ulong)(uVar3 - 1 & uVar2);
    puVar8 = (ulong *)(lVar6 + uVar10 * 0x10);
    uVar7 = *(ulong *)(lVar6 + uVar10 * 0x10);
    puVar12 = puVar8;
    if (uVar7 == param_2) {
LAB_00ee8d9c:
      puVar8 = puVar12;
      if (puVar12[1] != 0) {
        return;
      }
      goto LAB_00ee8e10;
    }
    if (uVar7 != 0xfffffffffffffffc) {
      iVar9 = 1;
      puVar8 = (ulong *)0x0;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff8)) {
          puVar8 = puVar12;
        }
        uVar1 = (int)uVar10 + iVar9;
        iVar9 = iVar9 + 1;
        uVar10 = (ulong)(uVar1 & uVar3 - 1);
        puVar12 = (ulong *)(lVar6 + uVar10 * 0x10);
        uVar7 = *(ulong *)(lVar6 + uVar10 * 0x10);
        if (uVar7 == param_2) goto LAB_00ee8d9c;
      } while (uVar7 != 0xfffffffffffffffc);
      if (puVar8 == (ulong *)0x0) {
        puVar8 = puVar12;
      }
    }
    iVar9 = *(int *)(param_1 + 0x2a8) + 1;
    if (uVar3 * 3 <= (uint)(iVar9 * 4)) goto LAB_00ee8e30;
    if ((uVar3 - *(int *)(param_1 + 0x2ac)) - iVar9 <= uVar3 >> 3) {
      FUN_00ee8bb8(param_1 + 0x2a0);
      lVar6 = *(long *)(param_1 + 0x2a0);
      if (*(int *)(param_1 + 0x2b0) == 0) goto LAB_00ee8ef8;
      uVar3 = *(int *)(param_1 + 0x2b0) - 1;
      uVar10 = (ulong)(uVar3 & uVar2);
      puVar12 = (ulong *)(lVar6 + uVar10 * 0x10);
      uVar7 = *(ulong *)(lVar6 + uVar10 * 0x10);
      if ((uVar7 != param_2) && (uVar7 != 0xfffffffffffffffc)) {
        iVar9 = 1;
        puVar8 = (ulong *)0x0;
        do {
          if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff8)) {
            puVar8 = puVar12;
          }
          uVar11 = (int)uVar10 + iVar9;
          iVar9 = iVar9 + 1;
          uVar10 = (ulong)(uVar11 & uVar3);
          puVar12 = (ulong *)(lVar6 + uVar10 * 0x10);
          uVar7 = *(ulong *)(lVar6 + uVar10 * 0x10);
          if (uVar7 == param_2) goto LAB_00ee8e68;
        } while (uVar7 != 0xfffffffffffffffc);
        if (puVar8 != (ulong *)0x0) {
          iVar9 = *(int *)(param_1 + 0x2a8) + 1;
          goto LAB_00ee8dec;
        }
      }
      goto LAB_00ee8e68;
    }
  }
LAB_00ee8dec:
  *(int *)(param_1 + 0x2a8) = iVar9;
  if (*puVar8 != 0xfffffffffffffffc) {
    *(int *)(param_1 + 0x2ac) = *(int *)(param_1 + 0x2ac) + -1;
  }
  *puVar8 = param_2;
  puVar8[1] = 0;
LAB_00ee8e10:
  uVar5 = FUN_00f01c30();
  uVar7 = FUN_00f01d80(uVar5,param_2);
  puVar8[1] = uVar7;
  return;
}

