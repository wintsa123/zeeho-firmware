// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008cdf14
// address: 0x8cdf14
// body: available
// range: 0x8cdf14-0x8ce163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008cdf14(long param_1,ulong param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  ulong *puVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  int iVar9;
  ulong uVar10;
  uint uVar11;
  
  uVar3 = *(uint *)(param_1 + 0x138);
  lVar6 = *(long *)(param_1 + 0x128);
  uVar11 = (uint)param_2;
  if (uVar3 == 0) {
LAB_008cdfd4:
    FUN_008cdd78(param_1 + 0x128,uVar3 * 2);
    lVar6 = *(long *)(param_1 + 0x128);
    if (*(int *)(param_1 + 0x138) == 0) {
LAB_008ce0ac:
      *(int *)(param_1 + 0x130) = *(int *)(param_1 + 0x130) + 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x8ce0c4);
      (*pcVar4)();
    }
    uVar3 = *(int *)(param_1 + 0x138) - 1;
    uVar7 = (ulong)(uVar3 & (uVar11 >> 4 ^ uVar11 >> 9));
    puVar5 = (ulong *)(lVar6 + uVar7 * 0x10);
    uVar10 = *(ulong *)(lVar6 + uVar7 * 0x10);
    if ((uVar10 != param_2) && (uVar10 != 0xfffffffffffffff8)) {
      iVar9 = 1;
      puVar8 = (ulong *)0x0;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar8 = puVar5;
        }
        uVar11 = (int)uVar7 + iVar9;
        iVar9 = iVar9 + 1;
        uVar7 = (ulong)(uVar11 & uVar3);
        puVar5 = (ulong *)(lVar6 + uVar7 * 0x10);
        uVar10 = *(ulong *)(lVar6 + uVar7 * 0x10);
        if (uVar10 == param_2) goto LAB_008ce014;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar8 != (ulong *)0x0) {
        iVar9 = *(int *)(param_1 + 0x130) + 1;
        goto LAB_008cdfa0;
      }
    }
  }
  else {
    uVar2 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar11 >> 9;
    uVar10 = (ulong)(uVar3 - 1 & uVar2);
    puVar8 = (ulong *)(lVar6 + uVar10 * 0x10);
    uVar7 = *(ulong *)(lVar6 + uVar10 * 0x10);
    puVar5 = puVar8;
    if (uVar7 == param_2) {
LAB_008cdf58:
      *(undefined4 *)(puVar5 + 1) = param_3;
      return;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar8 = (ulong *)0x0;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar8 = puVar5;
        }
        uVar1 = (int)uVar10 + iVar9;
        iVar9 = iVar9 + 1;
        uVar10 = (ulong)(uVar1 & uVar3 - 1);
        puVar5 = (ulong *)(lVar6 + uVar10 * 0x10);
        uVar7 = *(ulong *)(lVar6 + uVar10 * 0x10);
        if (uVar7 == param_2) goto LAB_008cdf58;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar8 == (ulong *)0x0) {
        puVar8 = puVar5;
      }
    }
    iVar9 = *(int *)(param_1 + 0x130) + 1;
    if (uVar3 * 3 <= (uint)(iVar9 * 4)) goto LAB_008cdfd4;
    if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0x134)) - iVar9) goto LAB_008cdfa0;
    FUN_008cdd78(param_1 + 0x128);
    lVar6 = *(long *)(param_1 + 0x128);
    if (*(int *)(param_1 + 0x138) == 0) goto LAB_008ce0ac;
    uVar3 = *(int *)(param_1 + 0x138) - 1;
    uVar10 = (ulong)(uVar3 & uVar2);
    puVar5 = (ulong *)(lVar6 + uVar10 * 0x10);
    uVar7 = *(ulong *)(lVar6 + uVar10 * 0x10);
    if ((uVar7 != param_2) && (uVar7 != 0xfffffffffffffff8)) {
      iVar9 = 1;
      puVar8 = (ulong *)0x0;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar8 = puVar5;
        }
        uVar11 = (int)uVar10 + iVar9;
        iVar9 = iVar9 + 1;
        uVar10 = (ulong)(uVar11 & uVar3);
        puVar5 = (ulong *)(lVar6 + uVar10 * 0x10);
        uVar7 = *(ulong *)(lVar6 + uVar10 * 0x10);
        if (uVar7 == param_2) goto LAB_008ce014;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar8 != (ulong *)0x0) {
        iVar9 = *(int *)(param_1 + 0x130) + 1;
        goto LAB_008cdfa0;
      }
    }
  }
LAB_008ce014:
  puVar8 = puVar5;
  iVar9 = *(int *)(param_1 + 0x130) + 1;
LAB_008cdfa0:
  *(int *)(param_1 + 0x130) = iVar9;
  if (*puVar8 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
  }
  *(undefined4 *)(puVar8 + 1) = 0;
  *puVar8 = param_2;
  *(undefined4 *)(puVar8 + 1) = param_3;
  return;
}

