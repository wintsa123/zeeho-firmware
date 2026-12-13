// 功能：功能未能确认；检查 *param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00bc4a50
// address: 0xbc4a50
// body: available
// range: 0xbc4a50-0xbc4d13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00bc4a50(uint *param_1,ulong *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  size_t __size;
  uint *__ptr;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  uint *puVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  uint uVar13;
  ulong *local_18;
  ulong local_10;
  uint local_8;
  
  local_8 = 0;
  puVar9 = param_1 + 2;
  local_10 = *param_2;
  if ((*param_1 & 1) == 0) {
    puVar9 = *(uint **)(param_1 + 2);
    if (param_1[4] != 0) {
      uVar6 = param_1[4] - 1;
      goto LAB_00bc4a8c;
    }
    uVar5 = (ulong)*param_1;
    uVar6 = 0;
    puVar11 = (ulong *)0x0;
    iVar8 = (*param_1 >> 1) + 1;
LAB_00bc4af4:
    uVar13 = uVar6 * 3;
  }
  else {
    uVar6 = 3;
LAB_00bc4a8c:
    uVar5 = (ulong)(uVar6 & ((uint)(local_10 >> 4) & 0xfffffff ^ (uint)local_10 >> 9));
    puVar11 = (ulong *)(puVar9 + uVar5 * 4);
    uVar10 = *(ulong *)(puVar9 + uVar5 * 4);
    puVar12 = puVar11;
    if (local_10 == uVar10) {
LAB_00bc4aac:
      uVar6 = (uint)puVar12[1];
      goto LAB_00bc4ab0;
    }
    if (uVar10 != 0xfffffffffffffff8) {
      iVar8 = 1;
      puVar11 = (ulong *)0x0;
      do {
        uVar5 = (ulong)((int)uVar5 + iVar8 & uVar6);
        if ((puVar11 == (ulong *)0x0) && (uVar10 == 0xfffffffffffffff0)) {
          puVar11 = puVar12;
        }
        iVar8 = iVar8 + 1;
        puVar12 = (ulong *)(puVar9 + uVar5 * 4);
        uVar10 = *(ulong *)(puVar9 + uVar5 * 4);
        if (local_10 == uVar10) goto LAB_00bc4aac;
      } while (uVar10 != 0xfffffffffffffff8);
      if (puVar11 == (ulong *)0x0) {
        puVar11 = puVar12;
      }
    }
    uVar5 = (ulong)*param_1;
    iVar8 = (*param_1 >> 1) + 1;
    if ((*param_1 & 1) == 0) {
      uVar6 = param_1[4];
      goto LAB_00bc4af4;
    }
    uVar13 = 0xc;
    uVar6 = 4;
  }
  if ((uint)(iVar8 * 4) < uVar13) {
    if ((uVar6 - param_1[1]) - iVar8 <= uVar6 >> 3) goto LAB_00bc4bc8;
  }
  else {
    uVar6 = uVar6 * 2;
LAB_00bc4bc8:
    FUN_00bc47bc(param_1,uVar6);
    FUN_00bc00a4(param_1,&local_10,&local_18);
    uVar5 = (ulong)*param_1;
    puVar11 = local_18;
  }
  *param_1 = (uint)uVar5 & 1 | ((int)(uVar5 >> 1) + 1) * 2;
  if (*puVar11 != 0xfffffffffffffff8) {
    param_1[1] = param_1[1] - 1;
  }
  *puVar11 = local_10;
  *(uint *)(puVar11 + 1) = local_8;
  uVar6 = param_1[0x14];
  uVar5 = *param_2;
  if (uVar6 < param_1[0x15]) {
    puVar3 = *(undefined8 **)(param_1 + 0x12);
    lVar7 = (ulong)uVar6 << 4;
  }
  else {
    local_18 = (ulong *)0xffffffff;
    uVar10 = (ulong)param_1[0x15] + 2;
    uVar4 = uVar10 | uVar10 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    puVar12 = (ulong *)((uVar4 | uVar4 >> 0x10 | uVar10 >> 0x20) + 1);
    if (puVar12 < (ulong *)0x100000000) {
      __size = (long)puVar12 * 0x10;
      uVar13 = (uint)puVar12;
      local_18 = puVar12;
    }
    else {
      uVar13 = 0xffffffff;
      __size = 0xffffffff0;
    }
    puVar3 = malloc(__size);
    if (puVar3 == (undefined8 *)0x0) {
      FUN_00fec3b8("Allocation failed",1);
      uVar6 = param_1[0x14];
    }
    __ptr = *(uint **)(param_1 + 0x12);
    lVar7 = (ulong)uVar6 * 0x10;
    puVar2 = puVar3;
    for (puVar9 = __ptr; puVar9 != __ptr + (ulong)uVar6 * 4; puVar9 = puVar9 + 4) {
      if (puVar2 != (undefined8 *)0x0) {
        uVar1 = *(undefined8 *)(puVar9 + 2);
        *puVar2 = *(undefined8 *)puVar9;
        puVar2[1] = uVar1;
      }
      puVar2 = puVar2 + 2;
    }
    if (__ptr != param_1 + 0x16) {
      free(__ptr);
      uVar6 = param_1[0x14];
      lVar7 = (ulong)uVar6 << 4;
    }
    *(undefined8 **)(param_1 + 0x12) = puVar3;
    param_1[0x15] = uVar13;
  }
  if ((long)puVar3 + lVar7 != 0) {
    *(ulong *)((long)puVar3 + lVar7) = uVar5;
    *(undefined8 *)((long)puVar3 + lVar7 + 8) = 0;
    uVar6 = param_1[0x14];
  }
  param_1[0x14] = uVar6 + 1;
  *(uint *)(puVar11 + 1) = uVar6;
LAB_00bc4ab0:
  return *(long *)(param_1 + 0x12) + (ulong)uVar6 * 0x10 + 8;
}

