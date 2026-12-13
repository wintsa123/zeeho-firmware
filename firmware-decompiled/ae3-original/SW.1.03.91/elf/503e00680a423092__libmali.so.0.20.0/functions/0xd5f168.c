// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d5f168
// address: 0xd5f168
// body: available
// range: 0xd5f168-0xd5f447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5f168(int *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  ulong *puVar4;
  int iVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  undefined4 local_10;
  uint uStack_c;
  int local_8;
  undefined4 uStack_4;
  
  iVar5 = *param_1 + 1;
  *param_1 = iVar5;
  uVar2 = param_1[6];
  lVar8 = *(long *)(param_1 + 2);
  local_28 = param_2;
  if (uVar2 != 0) {
    uVar6 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar4 = (ulong *)(lVar8 + uVar6 * 0x10);
    uVar9 = *(ulong *)(lVar8 + uVar6 * 0x10);
    puVar7 = puVar4;
    if (param_2 == uVar9) goto LAB_00d5f1b4;
    if (uVar9 != 0xfffffffffffffff8) {
      iVar10 = 1;
      puVar4 = (ulong *)0x0;
      do {
        if ((puVar4 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar4 = puVar7;
        }
        uVar1 = (int)uVar6 + iVar10;
        iVar10 = iVar10 + 1;
        uVar6 = (ulong)(uVar1 & uVar2 - 1);
        puVar7 = (ulong *)(lVar8 + uVar6 * 0x10);
        uVar9 = *(ulong *)(lVar8 + uVar6 * 0x10);
        if (param_2 == uVar9) goto LAB_00d5f1b4;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar4 == (ulong *)0x0) {
        puVar4 = puVar7;
      }
    }
    iVar5 = param_1[4] + 1;
    if (uVar2 * 3 <= (uint)(iVar5 * 4)) goto LAB_00d5f2c4;
    puVar7 = puVar4;
    if (uVar2 >> 3 < (uVar2 - param_1[5]) - iVar5) goto LAB_00d5f298;
    FUN_00809138(param_1 + 2,uVar2);
    lVar8 = *(long *)(param_1 + 2);
    if (param_1[6] == 0) goto LAB_00d5f3a0;
    uVar2 = param_1[6] - 1;
    uVar6 = (ulong)(uVar2 & ((uint)(local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9));
    puVar7 = (ulong *)(lVar8 + uVar6 * 0x10);
    uVar9 = *(ulong *)(lVar8 + uVar6 * 0x10);
    if ((local_28 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
      iVar5 = 1;
      puVar4 = (ulong *)0x0;
      do {
        if ((puVar4 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar4 = puVar7;
        }
        uVar1 = (int)uVar6 + iVar5;
        iVar5 = iVar5 + 1;
        uVar6 = (ulong)(uVar1 & uVar2);
        puVar7 = (ulong *)(lVar8 + uVar6 * 0x10);
        uVar9 = *(ulong *)(lVar8 + uVar6 * 0x10);
        if (local_28 == uVar9) goto LAB_00d5f300;
      } while (uVar9 != 0xfffffffffffffff8);
      goto LAB_00d5f38c;
    }
    goto LAB_00d5f300;
  }
LAB_00d5f2c4:
  FUN_00809138(param_1 + 2,uVar2 * 2);
  lVar8 = *(long *)(param_1 + 2);
  if (param_1[6] == 0) {
LAB_00d5f3a0:
    param_1[4] = param_1[4] + 1;
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0xd5f3b8);
    (*pcVar3)();
  }
  uVar2 = param_1[6] - 1;
  uVar6 = (ulong)(uVar2 & ((uint)(local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9));
  puVar7 = (ulong *)(lVar8 + uVar6 * 0x10);
  uVar9 = *(ulong *)(lVar8 + uVar6 * 0x10);
  if ((local_28 == uVar9) || (uVar9 == 0xfffffffffffffff8)) {
LAB_00d5f300:
    iVar5 = param_1[4] + 1;
  }
  else {
    iVar5 = 1;
    puVar4 = (ulong *)0x0;
    do {
      if ((puVar4 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
        puVar4 = puVar7;
      }
      uVar1 = (int)uVar6 + iVar5;
      iVar5 = iVar5 + 1;
      uVar6 = (ulong)(uVar1 & uVar2);
      puVar7 = (ulong *)(lVar8 + uVar6 * 0x10);
      uVar9 = *(ulong *)(lVar8 + uVar6 * 0x10);
      if (local_28 == uVar9) goto LAB_00d5f300;
    } while (uVar9 != 0xfffffffffffffff8);
LAB_00d5f38c:
    if (puVar4 == (ulong *)0x0) goto LAB_00d5f300;
    iVar5 = param_1[4] + 1;
    puVar7 = puVar4;
  }
LAB_00d5f298:
  param_1[4] = iVar5;
  if (*puVar7 != 0xfffffffffffffff8) {
    param_1[5] = param_1[5] + -1;
  }
  *puVar7 = local_28;
  *(undefined4 *)(puVar7 + 1) = 0;
  iVar5 = *param_1;
LAB_00d5f1b4:
  *(int *)(puVar7 + 1) = iVar5;
  puVar4 = *(ulong **)(param_1 + 10);
  if (puVar4 == *(ulong **)(param_1 + 0xc)) {
    FUN_00839694(param_1 + 8,&local_28);
  }
  else {
    lVar8 = 0;
    if (puVar4 != (ulong *)0x0) {
      *puVar4 = local_28;
      lVar8 = *(long *)(param_1 + 10);
    }
    *(long *)(param_1 + 10) = lVar8 + 8;
  }
  uVar6 = local_28;
  local_18 = FUN_00e7d0bc(local_28);
  local_8 = *param_1;
  puVar4 = *(ulong **)(param_1 + 0x16);
  local_10 = 0;
  if (puVar4 == *(ulong **)(param_1 + 0x18)) {
    local_20 = uVar6;
    FUN_00d5f058(param_1 + 0x14,&local_20);
  }
  else {
    lVar8 = 0;
    if (puVar4 != (ulong *)0x0) {
      *puVar4 = uVar6;
      puVar4[1] = local_18;
      puVar4[2] = (ulong)uStack_c << 0x20;
      puVar4[3] = CONCAT44(uStack_4,local_8);
      lVar8 = *(long *)(param_1 + 0x16);
    }
    *(long *)(param_1 + 0x16) = lVar8 + 0x20;
  }
  return;
}

