// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00bb4170
// address: 0xbb4170
// body: available
// range: 0xbb4170-0xbb43db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb4170(long *param_1,ulong *param_2)

{
  code *pcVar1;
  ulong *puVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  
  uVar3 = *(uint *)(param_1 + 2);
  lVar7 = *param_1;
  if (uVar3 == 0) {
LAB_00bb424c:
    FUN_00bb3f78(param_1,uVar3 * 2);
    lVar7 = *param_1;
    if ((int)param_1[2] == 0) {
LAB_00bb4334:
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xbb434c);
      (*pcVar1)();
    }
    uVar5 = *param_2;
    uVar4 = (int)param_1[2] - 1;
    uVar3 = ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar4;
    puVar2 = (ulong *)(lVar7 + (ulong)uVar3 * 0xb0);
    uVar8 = *(ulong *)(lVar7 + (ulong)uVar3 * 0xb0);
    if ((uVar5 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
      iVar6 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar9 = puVar2;
        }
        uVar3 = uVar3 + iVar6;
        iVar6 = iVar6 + 1;
        uVar3 = uVar3 & uVar4;
        puVar2 = (ulong *)(lVar7 + (ulong)uVar3 * 0xb0);
        uVar8 = *(ulong *)(lVar7 + (ulong)uVar3 * 0xb0);
        if (uVar5 == uVar8) goto LAB_00bb4290;
      } while (uVar8 != 0xfffffffffffffff8);
LAB_00bb4320:
      if (puVar9 != (ulong *)0x0) {
        iVar6 = (int)param_1[1] + 1;
        puVar2 = puVar9;
        goto LAB_00bb41fc;
      }
    }
  }
  else {
    uVar5 = *param_2;
    uVar4 = ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar3 - 1;
    puVar2 = (ulong *)(lVar7 + (ulong)uVar4 * 0xb0);
    uVar8 = *(ulong *)(lVar7 + (ulong)uVar4 * 0xb0);
    if (uVar5 == uVar8) {
      return;
    }
    if (uVar8 != 0xfffffffffffffff8) {
      iVar6 = 1;
      puVar10 = (ulong *)0x0;
      puVar9 = puVar2;
      do {
        if ((puVar10 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar10 = puVar9;
        }
        uVar4 = uVar4 + iVar6;
        iVar6 = iVar6 + 1;
        uVar4 = uVar4 & uVar3 - 1;
        puVar9 = (ulong *)(lVar7 + (ulong)uVar4 * 0xb0);
        uVar8 = *(ulong *)(lVar7 + (ulong)uVar4 * 0xb0);
        if (uVar5 == uVar8) {
          return;
        }
      } while (uVar8 != 0xfffffffffffffff8);
      puVar2 = puVar10;
      if (puVar10 == (ulong *)0x0) {
        puVar2 = puVar9;
      }
    }
    iVar6 = (int)param_1[1] + 1;
    if (uVar3 * 3 <= (uint)(iVar6 * 4)) goto LAB_00bb424c;
    if (uVar3 >> 3 < (uVar3 - *(int *)((long)param_1 + 0xc)) - iVar6) goto LAB_00bb41fc;
    FUN_00bb3f78(param_1);
    lVar7 = *param_1;
    if ((int)param_1[2] == 0) goto LAB_00bb4334;
    uVar5 = *param_2;
    uVar4 = (int)param_1[2] - 1;
    uVar3 = ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9) & uVar4;
    puVar2 = (ulong *)(lVar7 + (ulong)uVar3 * 0xb0);
    uVar8 = *(ulong *)(lVar7 + (ulong)uVar3 * 0xb0);
    if ((uVar5 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
      iVar6 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar8 == 0xfffffffffffffff0)) {
          puVar9 = puVar2;
        }
        uVar3 = uVar3 + iVar6;
        iVar6 = iVar6 + 1;
        uVar3 = uVar3 & uVar4;
        puVar2 = (ulong *)(lVar7 + (ulong)uVar3 * 0xb0);
        uVar8 = *(ulong *)(lVar7 + (ulong)uVar3 * 0xb0);
        if (uVar5 == uVar8) goto LAB_00bb4290;
      } while (uVar8 != 0xfffffffffffffff8);
      goto LAB_00bb4320;
    }
  }
LAB_00bb4290:
  iVar6 = (int)param_1[1] + 1;
LAB_00bb41fc:
  *(int *)(param_1 + 1) = iVar6;
  if (*puVar2 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar2 = *param_2;
  puVar2[1] = (ulong)(puVar2 + 5);
  puVar2[2] = (ulong)(puVar2 + 5);
  *(undefined4 *)(puVar2 + 3) = 0x10;
  *(undefined4 *)((long)puVar2 + 0x1c) = 0;
  *(undefined4 *)(puVar2 + 4) = 0;
  puVar2[0x15] = 0;
  return;
}

