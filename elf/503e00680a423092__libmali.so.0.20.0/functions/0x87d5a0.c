// 功能：功能未能确认；函数体调用了 FUN_00ffdd34、FUN_0087c148。
// rea decompile_all
// name: FUN_0087d5a0
// address: 0x87d5a0
// body: available
// range: 0x87d5a0-0x87d79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x87d6ec to 0x7db6f4 FUN_007db6f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0087d5a0(undefined8 *param_1,ulong param_2)

{
  uint uVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  undefined8 *puVar11;
  
  puVar5 = (ulong *)param_1[0x49];
  if (puVar5 == (ulong *)param_1[0x4a]) {
    puVar6 = puVar5 + *(uint *)((long)param_1 + 0x25c);
    if (puVar5 == puVar6) {
      puVar6 = puVar5;
    }
    else {
      do {
        if (param_2 == *puVar5) goto LAB_0087d5f8;
        puVar5 = puVar5 + 1;
      } while (puVar6 != puVar5);
      puVar5 = puVar6;
    }
  }
  else {
    puVar5 = (ulong *)FUN_00ffdd34(param_1 + 0x49);
    if (param_2 == *puVar5) {
      if (param_1[0x49] == param_1[0x4a]) {
        puVar6 = (ulong *)(param_1[0x49] + (ulong)*(uint *)((long)param_1 + 0x25c) * 8);
      }
      else {
        puVar6 = (ulong *)(param_1[0x4a] + (ulong)*(uint *)(param_1 + 0x4b) * 8);
      }
    }
    else if (param_1[0x49] == param_1[0x4a]) {
      puVar5 = (ulong *)(param_1[0x49] + (ulong)*(uint *)((long)param_1 + 0x25c) * 8);
      puVar6 = puVar5;
    }
    else {
      puVar5 = (ulong *)(param_1[0x4a] + (ulong)*(uint *)(param_1 + 0x4b) * 8);
      puVar6 = puVar5;
    }
  }
LAB_0087d5f8:
  if (puVar6 != puVar5) {
    *puVar5 = 0xfffffffffffffffe;
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
  }
  uVar3 = *(uint *)(param_1 + 0x48);
  lVar9 = param_1[0x46];
  if (uVar3 != 0) {
    uVar7 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar3 - 1);
    lVar4 = uVar7 * 0x10;
    if (param_2 == *(ulong *)(lVar9 + lVar4)) {
LAB_0087d644:
      puVar11 = (undefined8 *)(lVar9 + lVar4);
      if (puVar11 != (undefined8 *)(lVar9 + (ulong)uVar3 * 0x10)) {
        *(undefined8 *)(param_1[4] + (ulong)*(uint *)(puVar11 + 1) * 8) = 0;
        *puVar11 = 0xfffffffffffffff0;
        *(int *)(param_1 + 0x47) = *(int *)(param_1 + 0x47) + -1;
        *(int *)((long)param_1 + 0x23c) = *(int *)((long)param_1 + 0x23c) + 1;
      }
    }
    else if (*(ulong *)(lVar9 + lVar4) != 0xfffffffffffffff8) {
      iVar10 = 1;
      do {
        uVar1 = (int)uVar7 + iVar10;
        iVar10 = iVar10 + 1;
        uVar7 = (ulong)(uVar1 & uVar3 - 1);
        lVar4 = uVar7 * 0x10;
        if (param_2 == *(ulong *)(lVar9 + lVar4)) goto LAB_0087d644;
      } while (*(ulong *)(lVar9 + lVar4) != 0xfffffffffffffff8);
    }
  }
  plVar8 = *(long **)(param_2 + 0x20);
  plVar2 = plVar8 + (ulong)*(ushort *)(param_2 + 0x38) * 5;
  for (; plVar8 != plVar2; plVar8 = plVar8 + 5) {
    lVar9 = *plVar8;
    if (((*(long *)(lVar9 + 0x30) != 0) && (*(long *)(*(long *)(lVar9 + 0x30) + 0x20) == 0)) ||
       (1 < *(ushort *)(lVar9 + 0x3a))) {
      FUN_0087c148(param_1,lVar9);
    }
  }
  FUN_007db6f4(*param_1,param_2);
  return;
}

