// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00be9db8
// address: 0xbe9db8
// body: available
// range: 0xbe9db8-0xbea0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00be9db8(long *param_1,long *param_2,ulong *param_3,long param_4)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  
  uVar3 = *(uint *)(param_2 + 2);
  lVar4 = *param_2;
  if (uVar3 == 0) {
LAB_00be9f0c:
    FUN_00be9b94(param_2,uVar3 * 2);
    lVar4 = *param_2;
    if ((int)param_2[2] == 0) {
LAB_00bea014:
      *(int *)(param_2 + 1) = (int)param_2[1] + 1;
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1000,0xbea02c);
      (*pcVar1)();
    }
    uVar6 = *param_3;
    uVar2 = (int)param_2[2] - 1;
    uVar3 = ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2;
    puVar9 = (ulong *)(lVar4 + (ulong)uVar3 * 0x38);
    uVar7 = *(ulong *)(lVar4 + (ulong)uVar3 * 0x38);
    if ((uVar6 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
      iVar5 = 1;
      puVar8 = (ulong *)0x0;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar8 = puVar9;
        }
        uVar3 = uVar3 + iVar5;
        iVar5 = iVar5 + 1;
        uVar3 = uVar3 & uVar2;
        puVar9 = (ulong *)(lVar4 + (ulong)uVar3 * 0x38);
        uVar7 = *(ulong *)(lVar4 + (ulong)uVar3 * 0x38);
        if (uVar6 == uVar7) goto LAB_00be9f60;
      } while (uVar7 != 0xfffffffffffffff8);
LAB_00bea000:
      if (puVar8 != (ulong *)0x0) {
        iVar5 = (int)param_2[1] + 1;
        puVar9 = puVar8;
        goto LAB_00be9e60;
      }
    }
  }
  else {
    uVar6 = *param_3;
    uVar2 = ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar3 - 1;
    puVar9 = (ulong *)(lVar4 + (ulong)uVar2 * 0x38);
    uVar7 = *(ulong *)(lVar4 + (ulong)uVar2 * 0x38);
    puVar8 = puVar9;
    if (uVar6 == uVar7) {
LAB_00be9e00:
      *param_1 = (long)puVar8;
      *(undefined1 *)(param_1 + 2) = 0;
      param_1[1] = lVar4 + (ulong)uVar3 * 0x38;
      return param_1;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar5 = 1;
      puVar9 = (ulong *)0x0;
      do {
        if ((puVar9 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar9 = puVar8;
        }
        uVar2 = uVar2 + iVar5;
        iVar5 = iVar5 + 1;
        uVar2 = uVar2 & uVar3 - 1;
        puVar8 = (ulong *)(lVar4 + (ulong)uVar2 * 0x38);
        uVar7 = *(ulong *)(lVar4 + (ulong)uVar2 * 0x38);
        if (uVar6 == uVar7) goto LAB_00be9e00;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar9 == (ulong *)0x0) {
        puVar9 = puVar8;
      }
    }
    iVar5 = (int)param_2[1] + 1;
    if (uVar3 * 3 <= (uint)(iVar5 * 4)) goto LAB_00be9f0c;
    if (uVar3 >> 3 < (uVar3 - *(int *)((long)param_2 + 0xc)) - iVar5) goto LAB_00be9e60;
    FUN_00be9b94(param_2);
    lVar4 = *param_2;
    if ((int)param_2[2] == 0) goto LAB_00bea014;
    uVar6 = *param_3;
    uVar2 = (int)param_2[2] - 1;
    uVar3 = ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2;
    puVar9 = (ulong *)(lVar4 + (ulong)uVar3 * 0x38);
    uVar7 = *(ulong *)(lVar4 + (ulong)uVar3 * 0x38);
    if ((uVar6 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
      iVar5 = 1;
      puVar8 = (ulong *)0x0;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar8 = puVar9;
        }
        uVar3 = uVar3 + iVar5;
        iVar5 = iVar5 + 1;
        uVar3 = uVar3 & uVar2;
        puVar9 = (ulong *)(lVar4 + (ulong)uVar3 * 0x38);
        uVar7 = *(ulong *)(lVar4 + (ulong)uVar3 * 0x38);
        if (uVar6 == uVar7) goto LAB_00be9f60;
      } while (uVar7 != 0xfffffffffffffff8);
      goto LAB_00bea000;
    }
  }
LAB_00be9f60:
  iVar5 = (int)param_2[1] + 1;
LAB_00be9e60:
  *(int *)(param_2 + 1) = iVar5;
  if (*puVar9 != 0xfffffffffffffff8) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  puVar8 = puVar9 + 2;
  *puVar9 = *param_3;
  *(undefined4 *)(puVar9 + 2) = 0;
  puVar9[3] = 0;
  puVar9[6] = 0;
  puVar9[4] = (ulong)puVar8;
  puVar9[5] = (ulong)puVar8;
  uVar6 = *(ulong *)(param_4 + 0x10);
  if (uVar6 != 0) {
    puVar9[3] = uVar6;
    puVar9[4] = *(ulong *)(param_4 + 0x18);
    puVar9[5] = *(ulong *)(param_4 + 0x20);
    *(ulong **)(uVar6 + 8) = puVar8;
    *(undefined8 *)(param_4 + 0x10) = 0;
    *(long *)(param_4 + 0x18) = param_4 + 8;
    *(long *)(param_4 + 0x20) = param_4 + 8;
    puVar9[6] = *(ulong *)(param_4 + 0x28);
    *(undefined8 *)(param_4 + 0x28) = 0;
  }
  uVar3 = *(uint *)(param_2 + 2);
  lVar4 = *param_2;
  *param_1 = (long)puVar9;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[1] = lVar4 + (ulong)uVar3 * 0x38;
  return param_1;
}

