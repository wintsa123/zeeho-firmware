// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b35a88
// address: 0xb35a88
// body: available
// range: 0xb35a88-0xb35d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b35a88(long param_1,ulong param_2,ulong param_3,undefined1 param_4)

{
  uint uVar1;
  code *pcVar2;
  ulong *puVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  long *plVar10;
  uint uVar11;
  uint uVar12;
  
  plVar10 = *(long **)(param_1 + 0x80);
  uVar4 = *(uint *)(plVar10 + 2);
  lVar5 = *plVar10;
  uVar12 = (uint)param_2;
  if (uVar4 == 0) {
LAB_00b35b74:
    FUN_00b358bc(plVar10,uVar4 * 2);
    lVar5 = *plVar10;
    if ((int)plVar10[2] == 0) {
LAB_00b35c6c:
      *(int *)(plVar10 + 1) = (int)plVar10[1] + 1;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xb35c84);
      (*pcVar2)();
    }
    uVar11 = (int)plVar10[2] - 1;
    uVar4 = (uVar12 >> 4 ^ uVar12 >> 9) & uVar11;
    puVar3 = (ulong *)(lVar5 + (ulong)uVar4 * 0x18);
    uVar7 = *(ulong *)(lVar5 + (ulong)uVar4 * 0x18);
    if ((uVar7 != param_2) && (uVar7 != 0xfffffffffffffffc)) {
      iVar6 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff8)) {
          puVar9 = puVar3;
        }
        uVar4 = uVar4 + iVar6;
        iVar6 = iVar6 + 1;
        uVar4 = uVar4 & uVar11;
        puVar3 = (ulong *)(lVar5 + (ulong)uVar4 * 0x18);
        uVar7 = *(ulong *)(lVar5 + (ulong)uVar4 * 0x18);
        if (uVar7 == param_2) goto LAB_00b35bc4;
      } while (uVar7 != 0xfffffffffffffffc);
      if (puVar9 != (ulong *)0x0) {
        iVar6 = (int)plVar10[1] + 1;
        goto LAB_00b35b28;
      }
    }
  }
  else {
    uVar11 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar12 >> 9;
    uVar8 = (ulong)(uVar11 & uVar4 - 1);
    puVar9 = (ulong *)(lVar5 + uVar8 * 0x18);
    uVar7 = *(ulong *)(lVar5 + uVar8 * 0x18);
    puVar3 = puVar9;
    if (uVar7 == param_2) {
LAB_00b35ad0:
      puVar3[1] = param_3;
      *(undefined1 *)(puVar3 + 2) = param_4;
      return;
    }
    if (uVar7 != 0xfffffffffffffffc) {
      iVar6 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff8)) {
          puVar9 = puVar3;
        }
        uVar1 = (int)uVar8 + iVar6;
        iVar6 = iVar6 + 1;
        uVar8 = (ulong)(uVar1 & uVar4 - 1);
        puVar3 = (ulong *)(lVar5 + uVar8 * 0x18);
        uVar7 = *(ulong *)(lVar5 + uVar8 * 0x18);
        if (uVar7 == param_2) goto LAB_00b35ad0;
      } while (uVar7 != 0xfffffffffffffffc);
      if (puVar9 == (ulong *)0x0) {
        puVar9 = puVar3;
      }
    }
    iVar6 = (int)plVar10[1] + 1;
    if (uVar4 * 3 <= (uint)(iVar6 * 4)) goto LAB_00b35b74;
    if (uVar4 >> 3 < (uVar4 - *(int *)((long)plVar10 + 0xc)) - iVar6) goto LAB_00b35b28;
    FUN_00b358bc(plVar10);
    lVar5 = *plVar10;
    if ((int)plVar10[2] == 0) goto LAB_00b35c6c;
    uVar4 = (int)plVar10[2] - 1;
    uVar11 = uVar11 & uVar4;
    puVar3 = (ulong *)(lVar5 + (ulong)uVar11 * 0x18);
    uVar7 = *(ulong *)(lVar5 + (ulong)uVar11 * 0x18);
    if ((uVar7 != param_2) && (uVar7 != 0xfffffffffffffffc)) {
      iVar6 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff8)) {
          puVar9 = puVar3;
        }
        uVar11 = uVar11 + iVar6;
        iVar6 = iVar6 + 1;
        uVar11 = uVar11 & uVar4;
        puVar3 = (ulong *)(lVar5 + (ulong)uVar11 * 0x18);
        uVar7 = *(ulong *)(lVar5 + (ulong)uVar11 * 0x18);
        if (uVar7 == param_2) goto LAB_00b35bc4;
      } while (uVar7 != 0xfffffffffffffffc);
      if (puVar9 != (ulong *)0x0) {
        iVar6 = (int)plVar10[1] + 1;
        goto LAB_00b35b28;
      }
    }
  }
LAB_00b35bc4:
  puVar9 = puVar3;
  iVar6 = (int)plVar10[1] + 1;
LAB_00b35b28:
  *(int *)(plVar10 + 1) = iVar6;
  if (*puVar9 != 0xfffffffffffffffc) {
    *(int *)((long)plVar10 + 0xc) = *(int *)((long)plVar10 + 0xc) + -1;
  }
  puVar9[1] = 0;
  *puVar9 = param_2;
  *(undefined1 *)(puVar9 + 2) = 0;
  puVar9[1] = param_3;
  *(undefined1 *)(puVar9 + 2) = param_4;
  return;
}

