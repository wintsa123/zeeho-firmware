// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_009708d8
// address: 0x9708d8
// body: available
// range: 0x9708d8-0x970b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009708d8(long *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  
  uVar2 = *(uint *)(param_1 + 2);
  lVar8 = *param_1;
  if (uVar2 == 0) {
LAB_0097099c:
    FUN_009706f0(param_1,uVar2 * 2);
    lVar8 = *param_1;
    if ((int)param_1[2] == 0) {
LAB_00970a7c:
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x970a94);
      (*pcVar3)();
    }
    uVar6 = *param_2;
    uVar2 = (int)param_1[2] - 1;
    uVar5 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2);
    puVar4 = (ulong *)(lVar8 + uVar5 * 0x20);
    uVar9 = *(ulong *)(lVar8 + uVar5 * 0x20);
    if ((uVar6 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
      iVar7 = 1;
      puVar10 = (ulong *)0x0;
      do {
        if ((puVar10 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar10 = puVar4;
        }
        uVar1 = (int)uVar5 + iVar7;
        iVar7 = iVar7 + 1;
        uVar5 = (ulong)(uVar1 & uVar2);
        puVar4 = (ulong *)(lVar8 + uVar5 * 0x20);
        uVar9 = *(ulong *)(lVar8 + uVar5 * 0x20);
        if (uVar6 == uVar9) goto LAB_009709dc;
      } while (uVar9 != 0xfffffffffffffff8);
LAB_00970a68:
      if (puVar10 != (ulong *)0x0) {
        iVar7 = (int)param_1[1] + 1;
        puVar4 = puVar10;
        goto LAB_00970960;
      }
    }
  }
  else {
    uVar6 = *param_2;
    uVar5 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2 - 1);
    puVar4 = (ulong *)(lVar8 + uVar5 * 0x20);
    uVar9 = *(ulong *)(lVar8 + uVar5 * 0x20);
    if (uVar6 == uVar9) {
      return;
    }
    if (uVar9 != 0xfffffffffffffff8) {
      iVar7 = 1;
      puVar11 = (ulong *)0x0;
      puVar10 = puVar4;
      do {
        if ((puVar11 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar11 = puVar10;
        }
        uVar1 = (int)uVar5 + iVar7;
        iVar7 = iVar7 + 1;
        uVar5 = (ulong)(uVar1 & uVar2 - 1);
        puVar10 = (ulong *)(lVar8 + uVar5 * 0x20);
        uVar9 = *(ulong *)(lVar8 + uVar5 * 0x20);
        if (uVar6 == uVar9) {
          return;
        }
      } while (uVar9 != 0xfffffffffffffff8);
      puVar4 = puVar11;
      if (puVar11 == (ulong *)0x0) {
        puVar4 = puVar10;
      }
    }
    iVar7 = (int)param_1[1] + 1;
    if (uVar2 * 3 <= (uint)(iVar7 * 4)) goto LAB_0097099c;
    if (uVar2 >> 3 < (uVar2 - *(int *)((long)param_1 + 0xc)) - iVar7) goto LAB_00970960;
    FUN_009706f0(param_1);
    lVar8 = *param_1;
    if ((int)param_1[2] == 0) goto LAB_00970a7c;
    uVar6 = *param_2;
    uVar2 = (int)param_1[2] - 1;
    uVar5 = (ulong)(((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2);
    puVar4 = (ulong *)(lVar8 + uVar5 * 0x20);
    uVar9 = *(ulong *)(lVar8 + uVar5 * 0x20);
    if ((uVar6 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
      iVar7 = 1;
      puVar10 = (ulong *)0x0;
      do {
        if ((puVar10 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar10 = puVar4;
        }
        uVar1 = (int)uVar5 + iVar7;
        iVar7 = iVar7 + 1;
        uVar5 = (ulong)(uVar1 & uVar2);
        puVar4 = (ulong *)(lVar8 + uVar5 * 0x20);
        uVar9 = *(ulong *)(lVar8 + uVar5 * 0x20);
        if (uVar6 == uVar9) goto LAB_009709dc;
      } while (uVar9 != 0xfffffffffffffff8);
      goto LAB_00970a68;
    }
  }
LAB_009709dc:
  iVar7 = (int)param_1[1] + 1;
LAB_00970960:
  *(int *)(param_1 + 1) = iVar7;
  if (*puVar4 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar4 = *param_2;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  return;
}

