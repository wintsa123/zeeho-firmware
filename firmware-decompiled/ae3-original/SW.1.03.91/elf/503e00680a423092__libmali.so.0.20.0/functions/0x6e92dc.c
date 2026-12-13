// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_006e92dc
// address: 0x6e92dc
// body: available
// range: 0x6e92dc-0x6e958f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006e92dc(long *param_1,ulong param_2,ulong *param_3)

{
  ulong uVar1;
  code *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  int iVar12;
  ulong local_20;
  ulong uStack_18;
  code *local_10;
  ulong local_8;
  
  uVar10 = *param_3;
  uVar1 = param_3[1];
  local_10 = (code *)param_3[2];
  uVar4 = param_3[3];
  param_3[2] = 0;
  param_3[3] = local_8;
  *param_3 = local_20;
  param_3[1] = uStack_18;
  uVar6 = *(uint *)(param_1 + 2);
  lVar9 = *param_1;
  uVar5 = (uint)param_2;
  local_20 = uVar10;
  uStack_18 = uVar1;
  local_8 = uVar4;
  if (uVar6 != 0) {
    uVar3 = uVar6 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar5 >> 9);
    puVar7 = (ulong *)(lVar9 + (ulong)uVar3 * 0x28);
    uVar10 = *(ulong *)(lVar9 + (ulong)uVar3 * 0x28);
    if (param_2 == uVar10) goto LAB_006e9348;
    if (uVar10 != 0xfffffffffffffff8) {
      iVar12 = 1;
      puVar8 = (ulong *)0x0;
      puVar11 = puVar7;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar8 = puVar11;
        }
        uVar3 = uVar3 + iVar12;
        iVar12 = iVar12 + 1;
        uVar3 = uVar3 & uVar6 - 1;
        puVar11 = (ulong *)(lVar9 + (ulong)uVar3 * 0x28);
        uVar10 = *(ulong *)(lVar9 + (ulong)uVar3 * 0x28);
        if (param_2 == uVar10) goto LAB_006e9348;
      } while (uVar10 != 0xfffffffffffffff8);
      puVar7 = puVar8;
      if (puVar8 == (ulong *)0x0) {
        puVar7 = puVar11;
      }
    }
    iVar12 = (int)param_1[1] + 1;
    if (uVar6 * 3 <= (uint)(iVar12 * 4)) goto LAB_006e93f8;
    if (uVar6 >> 3 < (uVar6 - *(int *)((long)param_1 + 0xc)) - iVar12) goto LAB_006e939c;
    FUN_006e90bc(param_1,uVar6);
    lVar9 = *param_1;
    if ((int)param_1[2] == 0) goto LAB_006e94e4;
    uVar3 = (int)param_1[2] - 1;
    uVar6 = uVar3 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar5 >> 9);
    puVar7 = (ulong *)(lVar9 + (ulong)uVar6 * 0x28);
    uVar10 = *(ulong *)(lVar9 + (ulong)uVar6 * 0x28);
    if ((param_2 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
      iVar12 = 1;
      puVar11 = (ulong *)0x0;
      do {
        if ((puVar11 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar11 = puVar7;
        }
        uVar6 = uVar6 + iVar12;
        iVar12 = iVar12 + 1;
        uVar6 = uVar6 & uVar3;
        puVar7 = (ulong *)(lVar9 + (ulong)uVar6 * 0x28);
        uVar10 = *(ulong *)(lVar9 + (ulong)uVar6 * 0x28);
        if (param_2 == uVar10) goto LAB_006e943c;
      } while (uVar10 != 0xfffffffffffffff8);
      goto LAB_006e94d0;
    }
    goto LAB_006e943c;
  }
LAB_006e93f8:
  FUN_006e90bc(param_1,uVar6 * 2);
  lVar9 = *param_1;
  if ((int)param_1[2] == 0) {
LAB_006e94e4:
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0x6e94fc);
    (*pcVar2)();
  }
  uVar3 = (int)param_1[2] - 1;
  uVar6 = uVar3 & ((uint)(param_2 >> 4) & 0xfffffff ^ uVar5 >> 9);
  puVar7 = (ulong *)(lVar9 + (ulong)uVar6 * 0x28);
  uVar10 = *(ulong *)(lVar9 + (ulong)uVar6 * 0x28);
  if ((param_2 == uVar10) || (uVar10 == 0xfffffffffffffff8)) {
LAB_006e943c:
    iVar12 = (int)param_1[1] + 1;
  }
  else {
    iVar12 = 1;
    puVar11 = (ulong *)0x0;
    do {
      if ((puVar11 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
        puVar11 = puVar7;
      }
      uVar6 = uVar6 + iVar12;
      iVar12 = iVar12 + 1;
      uVar6 = uVar6 & uVar3;
      puVar7 = (ulong *)(lVar9 + (ulong)uVar6 * 0x28);
      uVar10 = *(ulong *)(lVar9 + (ulong)uVar6 * 0x28);
      if (param_2 == uVar10) goto LAB_006e943c;
    } while (uVar10 != 0xfffffffffffffff8);
LAB_006e94d0:
    if (puVar11 == (ulong *)0x0) goto LAB_006e943c;
    iVar12 = (int)param_1[1] + 1;
    puVar7 = puVar11;
  }
LAB_006e939c:
  pcVar2 = local_10;
  *(int *)(param_1 + 1) = iVar12;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar7 = param_2;
  puVar7[3] = 0;
  uVar10 = puVar7[1];
  uVar1 = puVar7[2];
  puVar7[1] = local_20;
  puVar7[2] = uStack_18;
  local_10 = (code *)0x0;
  puVar7[3] = (ulong)pcVar2;
  uVar4 = puVar7[4];
  puVar7[4] = local_8;
  local_20 = uVar10;
  uStack_18 = uVar1;
  local_8 = uVar4;
LAB_006e9348:
  if (local_10 != (code *)0x0) {
    (*local_10)(&local_20,&local_20,3);
  }
  return;
}

