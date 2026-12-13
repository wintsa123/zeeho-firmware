// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00950b5c
// address: 0x950b5c
// body: available
// range: 0x950b5c-0x950e03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00950b5c(long *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  code *pcVar7;
  undefined8 *puVar8;
  uint uVar9;
  long lVar10;
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  pcVar7 = *(code **)(*(long *)param_1[0xe] + 0x18);
  if (pcVar7 == (code *)&LAB_0094c914) {
                    /* WARNING: Does not return */
    pcVar7 = (code *)SoftwareBreakpoint(1000,0x950b90);
    (*pcVar7)();
  }
  lVar3 = (*pcVar7)((long *)param_1[0xe]);
  if (*(char *)(lVar3 + 0x2f0) == '\0') {
    return;
  }
  lVar3 = param_1[0x1c];
  lVar10 = param_1[0x1d];
  local_48 = 0;
  local_44 = 8;
  local_50 = local_40;
  for (; lVar3 != lVar10; lVar3 = lVar3 + 0x18) {
    while (uVar5 = *(undefined8 *)(lVar3 + 8), *(int *)(lVar3 + 0x10) == 0) {
      lVar3 = lVar3 + 0x18;
      if (lVar10 == lVar3) goto LAB_00950c24;
    }
    if (local_44 <= local_48) {
      FUN_00ffe354(&local_50,local_40,0,8);
    }
    local_50[local_48] = uVar5;
    local_48 = local_48 + 1;
  }
LAB_00950c24:
  iVar1 = (int)param_1[0x1a];
  if (iVar1 == 0) {
    if (*(int *)((long)param_1 + 0xd4) == 0) goto LAB_00950c60;
    uVar2 = *(uint *)(param_1 + 0x1b);
    uVar6 = (ulong)uVar2;
    if ((uVar2 != 0) && (0x40 < uVar2)) {
      operator_delete((void *)param_1[0x19]);
      *(undefined4 *)(param_1 + 0x1b) = 0;
      param_1[0x19] = 0;
      *(undefined4 *)(param_1 + 0x1a) = 0;
      *(undefined4 *)((long)param_1 + 0xd4) = 0;
      goto LAB_00950c60;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x1b);
    uVar6 = (ulong)uVar2;
    if (((uint)(iVar1 * 4) < uVar2) && (0x40 < uVar2)) {
      if ((iVar1 + -1 == 0) ||
         (uVar9 = 1 << (ulong)(0x21U - (int)LZCOUNT(iVar1 + -1) & 0x1f), (int)uVar9 < 0x41)) {
        uVar9 = 0x40;
      }
      else if (uVar2 == uVar9) {
        puVar8 = (undefined8 *)param_1[0x19];
        *(undefined4 *)(param_1 + 0x1a) = 0;
        puVar4 = puVar8 + uVar6 * 2;
        *(undefined4 *)((long)param_1 + 0xd4) = 0;
        for (; puVar8 != puVar4; puVar8 = puVar8 + 2) {
          if (puVar8 != (undefined8 *)0x0) {
            *puVar8 = 0xfffffffffffffff8;
          }
        }
        goto LAB_00950c60;
      }
      operator_delete((void *)param_1[0x19]);
      uVar2 = (uVar9 << 2) / 3 + 1;
      uVar2 = uVar2 | uVar2 >> 1;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      lVar3 = (ulong)(uVar2 | uVar2 >> 0x10) + 1;
      *(int *)(param_1 + 0x1b) = (int)lVar3;
      puVar8 = operator_new(lVar3 * 0x10);
      *(undefined4 *)(param_1 + 0x1a) = 0;
      param_1[0x19] = (long)puVar8;
      *(undefined4 *)((long)param_1 + 0xd4) = 0;
      puVar4 = puVar8 + (ulong)*(uint *)(param_1 + 0x1b) * 2;
      for (; puVar8 != puVar4; puVar8 = puVar8 + 2) {
        if (puVar8 != (undefined8 *)0x0) {
          *puVar8 = 0xfffffffffffffff8;
        }
      }
      goto LAB_00950c60;
    }
  }
  puVar4 = (undefined8 *)param_1[0x19];
  puVar8 = puVar4 + uVar6 * 2;
  for (; puVar4 != puVar8; puVar4 = puVar4 + 2) {
    *puVar4 = 0xfffffffffffffff8;
  }
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)((long)param_1 + 0xd4) = 0;
LAB_00950c60:
  puVar8 = local_50 + local_48;
  param_1[0x1d] = param_1[0x1c];
  for (puVar4 = local_50; puVar4 != puVar8; puVar4 = puVar4 + 1) {
    (**(code **)(*param_1 + 0xd0))(param_1,*puVar4);
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  return;
}

