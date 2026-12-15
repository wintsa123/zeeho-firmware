// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b3c524
// address: 0xb3c524
// body: available
// range: 0xb3c524-0xb3c7c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b3c524(long *param_1,long *param_2,ulong *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  
  uVar2 = *(uint *)(param_2 + 2);
  lVar5 = *param_2;
  if (uVar2 == 0) {
LAB_00b3c61c:
    FUN_008c189c(param_2,uVar2 * 2);
    lVar5 = *param_2;
    if ((int)param_2[2] == 0) {
LAB_00b3c71c:
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xb3c734);
      (*pcVar3)();
    }
    uVar7 = *param_3;
    uVar2 = (int)param_2[2] - 1;
    uVar4 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2);
    puVar10 = (ulong *)(lVar5 + uVar4 * 0x10);
    uVar8 = *(ulong *)(lVar5 + uVar4 * 0x10);
    if ((uVar7 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
      iVar6 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar9 = puVar10;
        }
        uVar1 = (int)uVar4 + iVar6;
        iVar6 = iVar6 + 1;
        uVar4 = (ulong)(uVar1 & uVar2);
        puVar10 = (ulong *)(lVar5 + uVar4 * 0x10);
        uVar8 = *(ulong *)(lVar5 + uVar4 * 0x10);
        if (uVar7 == uVar8) goto LAB_00b3c66c;
      } while (uVar8 != 0xfffffffffffffff8);
LAB_00b3c708:
      if (puVar9 != (ulong *)0x0) {
        iVar6 = (int)param_2[1] + 1;
        puVar10 = puVar9;
        goto LAB_00b3c5c4;
      }
    }
  }
  else {
    uVar7 = *param_3;
    uVar4 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2 - 1);
    puVar10 = (ulong *)(lVar5 + uVar4 * 0x10);
    uVar8 = *(ulong *)(lVar5 + uVar4 * 0x10);
    puVar9 = puVar10;
    if (uVar7 == uVar8) {
LAB_00b3c568:
      *param_1 = (long)puVar9;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[1] = lVar5 + (ulong)uVar2 * 0x10;
      return param_1;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar6 = 1;
      puVar10 = (ulong *)0x0;
      do {
        if ((puVar10 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar10 = puVar9;
        }
        uVar1 = (int)uVar4 + iVar6;
        iVar6 = iVar6 + 1;
        uVar4 = (ulong)(uVar1 & uVar2 - 1);
        puVar9 = (ulong *)(lVar5 + uVar4 * 0x10);
        uVar8 = *(ulong *)(lVar5 + uVar4 * 0x10);
        if (uVar7 == uVar8) goto LAB_00b3c568;
      } while (uVar8 != 0xfffffffffffffff8);
      if (puVar10 == (ulong *)0x0) {
        puVar10 = puVar9;
      }
    }
    iVar6 = (int)param_2[1] + 1;
    if (uVar2 * 3 <= (uint)(iVar6 * 4)) goto LAB_00b3c61c;
    if (uVar2 >> 3 < (uVar2 - *(int *)((long)param_2 + 0xc)) - iVar6) goto LAB_00b3c5c4;
    FUN_008c189c(param_2);
    lVar5 = *param_2;
    if ((int)param_2[2] == 0) goto LAB_00b3c71c;
    uVar7 = *param_3;
    uVar2 = (int)param_2[2] - 1;
    uVar4 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2);
    puVar10 = (ulong *)(lVar5 + uVar4 * 0x10);
    uVar8 = *(ulong *)(lVar5 + uVar4 * 0x10);
    if ((uVar7 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
      iVar6 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar9 = puVar10;
        }
        uVar1 = (int)uVar4 + iVar6;
        iVar6 = iVar6 + 1;
        uVar4 = (ulong)(uVar1 & uVar2);
        puVar10 = (ulong *)(lVar5 + uVar4 * 0x10);
        uVar8 = *(ulong *)(lVar5 + uVar4 * 0x10);
        if (uVar7 == uVar8) goto LAB_00b3c66c;
      } while (uVar8 != 0xfffffffffffffff8);
      goto LAB_00b3c708;
    }
  }
LAB_00b3c66c:
  iVar6 = (int)param_2[1] + 1;
LAB_00b3c5c4:
  *(int *)(param_2 + 1) = iVar6;
  if (*puVar10 != 0xfffffffffffffff8) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *puVar10 = *param_3;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined4 *)(puVar10 + 1) = *param_4;
  *param_1 = (long)puVar10;
  param_1[1] = *param_2 + (ulong)*(uint *)(param_2 + 2) * 0x10;
  return param_1;
}

