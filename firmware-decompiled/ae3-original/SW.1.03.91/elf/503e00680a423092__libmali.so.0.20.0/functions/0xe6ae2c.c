// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00e6ae2c
// address: 0xe6ae2c
// body: available
// range: 0xe6ae2c-0xe6b0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6ae2c(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  
  uVar2 = *(uint *)(param_1 + 0x90);
  lVar7 = *(long *)(param_1 + 0x80);
  if (uVar2 == 0) {
    iVar14 = *(int *)(param_1 + 0x98);
    *(int *)(param_1 + 0x98) = iVar14 + 1;
LAB_00e6aea4:
    FUN_00e6ac8c(param_1 + 0x80,uVar2 * 2);
    lVar7 = *(long *)(param_1 + 0x80);
    if (*(int *)(param_1 + 0x90) == 0) {
LAB_00e6af84:
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0xe6af9c);
      (*pcVar5)();
    }
    uVar2 = *(int *)(param_1 + 0x90) - 1;
    uVar8 = (ulong)(uVar2 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar9 = (ulong *)(lVar7 + uVar8 * 0x10);
    uVar13 = *(ulong *)(lVar7 + uVar8 * 0x10);
    if ((uVar13 != param_2) && (uVar13 != 0xfffffffffffffffc)) {
      iVar10 = 1;
      puVar6 = (ulong *)0x0;
      do {
        if ((puVar6 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff8)) {
          puVar6 = puVar9;
        }
        uVar12 = (int)uVar8 + iVar10;
        iVar10 = iVar10 + 1;
        uVar8 = (ulong)(uVar12 & uVar2);
        puVar9 = (ulong *)(lVar7 + uVar8 * 0x10);
        uVar13 = *(ulong *)(lVar7 + uVar8 * 0x10);
        if (uVar13 == param_2) goto LAB_00e6aedc;
      } while (uVar13 != 0xfffffffffffffffc);
      if (puVar6 != (ulong *)0x0) {
        iVar10 = *(int *)(param_1 + 0x88) + 1;
        goto LAB_00e6af58;
      }
    }
  }
  else {
    uVar12 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar11 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar3 = uVar2 - 1;
    uVar8 = (ulong)(uVar3 & (uVar12 ^ uVar11));
    lVar4 = uVar8 * 0x10;
    if (*(ulong *)(lVar7 + lVar4) == param_2) {
LAB_00e6ae78:
      if (lVar7 + lVar4 != lVar7 + (ulong)uVar2 * 0x10) {
        return;
      }
    }
    else if (*(ulong *)(lVar7 + lVar4) != 0xfffffffffffffffc) {
      iVar14 = 1;
      do {
        uVar1 = (int)uVar8 + iVar14;
        iVar14 = iVar14 + 1;
        uVar8 = (ulong)(uVar1 & uVar3);
        lVar4 = uVar8 * 0x10;
        if (*(ulong *)(lVar7 + lVar4) == param_2) goto LAB_00e6ae78;
      } while (*(ulong *)(lVar7 + lVar4) != 0xfffffffffffffffc);
    }
    uVar12 = uVar12 ^ uVar11;
    iVar14 = *(int *)(param_1 + 0x98);
    uVar13 = (ulong)(uVar3 & uVar12);
    *(int *)(param_1 + 0x98) = iVar14 + 1;
    puVar6 = (ulong *)(lVar7 + uVar13 * 0x10);
    uVar8 = *(ulong *)(lVar7 + uVar13 * 0x10);
    puVar9 = puVar6;
    if (uVar8 == param_2) {
LAB_00e6af18:
      *(int *)(puVar9 + 1) = iVar14;
      return;
    }
    if (uVar8 != 0xfffffffffffffffc) {
      iVar10 = 1;
      puVar6 = (ulong *)0x0;
      do {
        if ((puVar6 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff8)) {
          puVar6 = puVar9;
        }
        uVar11 = (int)uVar13 + iVar10;
        iVar10 = iVar10 + 1;
        uVar13 = (ulong)(uVar11 & uVar3);
        puVar9 = (ulong *)(lVar7 + uVar13 * 0x10);
        uVar8 = *(ulong *)(lVar7 + uVar13 * 0x10);
        if (uVar8 == param_2) goto LAB_00e6af18;
      } while (uVar8 != 0xfffffffffffffffc);
      if (puVar6 == (ulong *)0x0) {
        puVar6 = puVar9;
      }
    }
    iVar10 = *(int *)(param_1 + 0x88) + 1;
    if (uVar2 * 3 <= (uint)(iVar10 * 4)) goto LAB_00e6aea4;
    if (uVar2 >> 3 < (uVar2 - *(int *)(param_1 + 0x8c)) - iVar10) goto LAB_00e6af58;
    FUN_00e6ac8c(param_1 + 0x80);
    lVar7 = *(long *)(param_1 + 0x80);
    if (*(int *)(param_1 + 0x90) == 0) goto LAB_00e6af84;
    uVar2 = *(int *)(param_1 + 0x90) - 1;
    uVar13 = (ulong)(uVar2 & uVar12);
    puVar9 = (ulong *)(lVar7 + uVar13 * 0x10);
    uVar8 = *(ulong *)(lVar7 + uVar13 * 0x10);
    if ((uVar8 != param_2) && (uVar8 != 0xfffffffffffffffc)) {
      iVar10 = 1;
      puVar6 = (ulong *)0x0;
      do {
        if ((puVar6 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff8)) {
          puVar6 = puVar9;
        }
        uVar12 = (int)uVar13 + iVar10;
        iVar10 = iVar10 + 1;
        uVar13 = (ulong)(uVar12 & uVar2);
        puVar9 = (ulong *)(lVar7 + uVar13 * 0x10);
        uVar8 = *(ulong *)(lVar7 + uVar13 * 0x10);
        if (uVar8 == param_2) goto LAB_00e6aedc;
      } while (uVar8 != 0xfffffffffffffffc);
      if (puVar6 != (ulong *)0x0) {
        iVar10 = *(int *)(param_1 + 0x88) + 1;
        goto LAB_00e6af58;
      }
    }
  }
LAB_00e6aedc:
  puVar6 = puVar9;
  iVar10 = *(int *)(param_1 + 0x88) + 1;
LAB_00e6af58:
  *(int *)(param_1 + 0x88) = iVar10;
  if (*puVar6 != 0xfffffffffffffffc) {
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
  }
  *(undefined4 *)(puVar6 + 1) = 0;
  *puVar6 = param_2;
  *(int *)(puVar6 + 1) = iVar14;
  return;
}

