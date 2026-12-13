// 功能：功能未能确认；可见将 0xffffffff 写入 puVar7 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d4e69c
// address: 0xd4e69c
// body: available
// range: 0xd4e69c-0xd4e90f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4e69c(long param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong local_18;
  int local_10 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uVar2 = *(uint *)(param_1 + 0xa0);
  lVar8 = *(long *)(param_1 + 0x90);
  local_18 = param_2;
  if (uVar2 == 0) {
    local_10[0] = (int)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * -0x55555555;
LAB_00d4e72c:
    uVar2 = uVar2 * 2;
LAB_00d4e730:
    FUN_00d4e500(param_1 + 0x90,uVar2);
    FUN_00d4c87c(param_1 + 0x90,&local_18,&local_8);
    puVar7 = (ulong *)CONCAT44(uStack_4,local_8);
    iVar9 = *(int *)(param_1 + 0x98) + 1;
  }
  else {
    uVar12 = (uint)(param_2 >> 9) & 0x7fffff;
    uVar10 = (uint)(param_2 >> 4) & 0xfffffff;
    uVar3 = uVar2 - 1;
    uVar6 = (ulong)(uVar3 & (uVar12 ^ uVar10));
    lVar4 = uVar6 * 0x10;
    if (param_2 == *(ulong *)(lVar8 + lVar4)) {
LAB_00d4e6e4:
      local_8 = *(undefined4 *)(lVar8 + lVar4 + 8);
      goto LAB_00d4e6e8;
    }
    if (*(ulong *)(lVar8 + lVar4) != 0xfffffffffffffff8) {
      iVar9 = 1;
      uVar11 = uVar6;
      do {
        uVar1 = (int)uVar11 + iVar9;
        iVar9 = iVar9 + 1;
        uVar11 = (ulong)(uVar1 & uVar3);
        uVar14 = *(ulong *)(lVar8 + uVar11 * 0x10);
        if (param_2 == uVar14) {
          iVar9 = 1;
          goto LAB_00d4e88c;
        }
      } while (uVar14 != 0xfffffffffffffff8);
    }
    uVar11 = (ulong)(uVar3 & (uVar12 ^ uVar10));
    puVar13 = (ulong *)(lVar8 + uVar11 * 0x10);
    local_10[0] = (int)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * -0x55555555;
    uVar6 = *(ulong *)(lVar8 + uVar11 * 0x10);
    puVar7 = puVar13;
    if (param_2 == uVar6) goto LAB_00d4e780;
    if (uVar6 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar13 = (ulong *)0x0;
      do {
        uVar11 = (ulong)((int)uVar11 + iVar9 & uVar3);
        if ((puVar13 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar13 = puVar7;
        }
        iVar9 = iVar9 + 1;
        puVar7 = (ulong *)(lVar8 + uVar11 * 0x10);
        uVar6 = *(ulong *)(lVar8 + uVar11 * 0x10);
        if (param_2 == uVar6) goto LAB_00d4e780;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar13 == (ulong *)0x0) {
        puVar13 = puVar7;
      }
    }
    iVar9 = *(int *)(param_1 + 0x98) + 1;
    if (uVar2 * 3 <= (uint)(iVar9 * 4)) goto LAB_00d4e72c;
    puVar7 = puVar13;
    if ((uVar2 - *(int *)(param_1 + 0x9c)) - iVar9 <= uVar2 >> 3) goto LAB_00d4e730;
  }
  *(int *)(param_1 + 0x98) = iVar9;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
  }
  *puVar7 = local_18;
  *(undefined4 *)(puVar7 + 1) = 0xffffffff;
LAB_00d4e780:
  *(int *)(puVar7 + 1) = local_10[0];
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  if (puVar5 == *(undefined8 **)(param_1 + 0x18)) {
    FUN_00d4c928();
  }
  else {
    lVar8 = 0;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = 0;
      *(undefined2 *)(puVar5 + 1) = 0;
      puVar5[2] = 0;
      lVar8 = *(long *)(param_1 + 0x10);
    }
    *(long *)(param_1 + 0x10) = lVar8 + 0x18;
  }
  FUN_00d53324(param_1,local_10,param_3);
  return;
  while (*(ulong *)(lVar8 + lVar4) != 0xfffffffffffffff8) {
LAB_00d4e88c:
    uVar2 = (int)uVar6 + iVar9;
    iVar9 = iVar9 + 1;
    uVar6 = (ulong)(uVar2 & uVar3);
    lVar4 = uVar6 * 0x10;
    if (param_2 == *(ulong *)(lVar8 + lVar4)) goto LAB_00d4e6e4;
  }
  local_8 = 0xffffffff;
LAB_00d4e6e8:
  FUN_00d53324(param_1,&local_8,param_3);
  return;
}

